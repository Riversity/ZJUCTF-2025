#!/usr/bin/env python3
# Proof-of-concept client: connects to local prng_plus service, solves PoW,
# parses leak, runs Berlekamp-Massey over a guessed modulus / rationals,
# attempts to predict full output sequence and, if successful, sends guesses.
# Usage: python3 attack.py [host] [port]
import socket
import sys
import re
import itertools
import ast
import hashlib
import time
from fractions import Fraction
from random import randrange
from math import gcd
from functools import reduce

ALNUM = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"

def is_probable_prime(n: int, k: int = 10) -> bool:
    # Handle trivial cases
    if n < 2:
        return False
    # Small primes shortcut
    small_primes = (2, 3, 5, 7, 11, 13, 17, 19, 23, 29)
    if n in small_primes:
        return True
    # Even numbers > 2 are composite
    if n % 2 == 0:
        return False

    # Write n-1 as d * 2^r with d odd
    r = 0
    d = n - 1
    while d % 2 == 0:
        d //= 2
        r += 1

    # Miller-Rabin test
    for _ in range(k):
        a = randrange(2, n - 1)
        x = pow(a, d, n)
        if x == 1 or x == n - 1:
            continue
        for _ in range(r - 1):
            x = pow(x, 2, n)
            if x == n - 1:
                break
        else:
            return False
    return True


def recv_until(sock, endb=b"\n", timeout=10):
  data = b""
  sock.settimeout(timeout)
  try:
    while True:
      chunk = sock.recv(4096)
      if not chunk:
        break
      data += chunk
      if endb in data:
        break
  except socket.timeout:
    pass
  return data


def solve_pow(challenge_suffix, digest):
  # brute-force 4-char alnum prefix
  for pfx in map("".join, itertools.product(ALNUM, repeat=4)):
    if hashlib.sha256((pfx + challenge_suffix).encode()).hexdigest() == digest:
      return pfx
  return None


def berlekamp_massey_mod(seq, p):
  # Returns minimal linear recurrence coefficients c (so that s[n] = -sum_{i} c[i]*s[n-i-1])
  # but we will adapt to forward form later. Implementation returns list C where
  # s_{k+L} = sum_{i=0..L-1} C[i] * s_{k+i} (mod p)
  n = len(seq)
  C = [0] * n
  B = [0] * n
  C[0] = 1
  B[0] = 1
  L = 0
  m = 1
  b = 1
  for i in range(n):
    # compute discrepancy
    d = 0
    for j in range(L + 1):
      d = (d + C[j] * seq[i - j]) % p if i - j >= 0 else d
    if d == 0:
      m += 1
    else:
      T = C.copy()
      coef = d * pow(b, p - 2, p) % p
      for j in range(m, n):
        if j - m < len(B):
          C[j] = (C[j] - coef * B[j - m]) % p
      if 2 * L <= i:
        L2 = i + 1 - L
        B = T
        b = d
        L = L2
        m = 1
      else:
        m += 1
  # C currently encodes polynomial where sum_{j=0..L} C[j]*s[n-j]=0
  # Convert to forward recurrence coefficients: s_{k+L} = -C[1..L] * s_{k..k+L-1} / C[0]
  if L == 0:
    return []
  assert C[0] % p == 1  # usually 1
  coeffs = [(-C[i] % p) for i in range(1, L + 1)]
  return coeffs


def predict_with_mod(seq, coeffs, total, p):
  L = len(coeffs)
  s = list(seq)
  for k in range(len(seq), total):
    nxt = 0
    for i in range(L):
      nxt = (nxt + coeffs[i] * s[k - L + i]) % p
    s.append(nxt)
  return s


def solve_rational_recurrence(seq, L):
  # Solve linear system for coefficients of order L: s_{k+L} = sum c_i * s_{k+i} exactly over rationals
  m = len(seq)
  rows = []
  rhs = []
  for k in range(m - L):
    row = [Fraction(seq[k + i]) for i in range(L)]
    rows.append(row)
    rhs.append(Fraction(seq[k + L]))
  # Solve via Gaussian elimination on rationals
  # Build augmented matrix
  if not rows:
    return None
  A = [r + [rhs[i]] for i, r in enumerate(rows)]
  R = len(A)
  C = L
  rank = 0
  for col in range(C):
    # find pivot
    pivot = None
    for r in range(rank, R):
      if A[r][col] != 0:
        pivot = r
        break
    if pivot is None:
      continue
    A[rank], A[pivot] = A[pivot], A[rank]
    pv = A[rank][col]
    # normalize
    A[rank] = [v / pv for v in A[rank]]
    for r in range(R):
      if r != rank and A[r][col] != 0:
        fac = A[r][col]
        A[r] = [A[r][c] - fac * A[rank][c] for c in range(C + 1)]
    rank += 1
  # read solution if unique
  sol = [Fraction(0) for _ in range(C)]
  # find leading ones
  for r in range(R):
    lead = None
    for c in range(C):
      if A[r][c] != 0:
        lead = c
        break
    if lead is None:
      if A[r][-1] != 0:
        return None
      continue
    sol[lead] = A[r][-1]
  return sol


def integer_nullspace_vector(seq, width):
  """
  Find a non-zero integer vector c of length `width` such that for all k in 0..m-width:
    sum_{i=0..width-1} c[i] * seq[k + i] == 0  (over Q)
  Returns small integer vector or None.
  """
  m = len(seq)
  rows = []
  for k in range(m - width + 1):
    rows.append([Fraction(seq[k + i]) for i in range(width)])
  if not rows:
    return None
  A = [r[:] for r in rows]
  R = len(A)
  C = width
  rank = 0
  pivot_row = []
  for col in range(C):
    pivot = None
    for r in range(rank, R):
      if A[r][col] != 0:
        pivot = r
        break
    if pivot is None:
      continue
    A[rank], A[pivot] = A[pivot], A[rank]
    pv = A[rank][col]
    A[rank] = [v / pv for v in A[rank]]
    for r in range(R):
      if r != rank and A[r][col] != 0:
        fac = A[r][col]
        A[r] = [A[r][c] - fac * A[rank][c] for c in range(C)]
    pivot_row.append((rank, col))
    rank += 1
  if rank == C:
    return None
  pivot_cols = {c for (_, c) in pivot_row}
  free_cols = [c for c in range(C) if c not in pivot_cols]
  fc = free_cols[0]
  sol = [Fraction(0) for _ in range(C)]
  sol[fc] = Fraction(1)
  for r in range(len(pivot_row) - 1, -1, -1):
    pr, pc = pivot_row[r]
    val = Fraction(0)
    for c in range(pc + 1, C):
      val += A[pr][c] * sol[c]
    sol[pc] = -val
  den_lcm = 1
  for x in sol:
    den_lcm = den_lcm * x.denominator // gcd(den_lcm, x.denominator)
  intval = [int((x * den_lcm).numerator) for x in sol]
  g = abs(reduce(gcd, intval)) if any(intval) else 1
  intval = [v // g for v in intval]
  # normalize: make last coefficient positive
  if intval and intval[-1] < 0:
    intval = [-v for v in intval]
  return intval if any(intval) else None


def hankel_mod_candidates(seq, max_L=4):
  """
  Attempt to recover modulus p as gcd of Hankel determinants that should vanish mod p
  for a linear recurrence of order <= max_L over F_p.
  Returns list of candidate moduli (largest first).
  """
  n = len(seq)
  cands = set()
  for L in range(1, max_L + 1):
    size = L + 1  # Hankel matrix dimension
    dets = []
    for start in range(0, n - 2 * L):
      # Build Hankel matrix H[i][j] = seq[start + i + j]
      H = [[Fraction(seq[start + i + j]) for j in range(size)] for i in range(size)]
      # Compute determinant via fraction Gaussian elimination
      M = [row[:] for row in H]
      d = Fraction(1)
      rows = size
      for col in range(size):
        pivot = None
        for r in range(col, rows):
          if M[r][col] != 0:
            pivot = r
            break
        if pivot is None:
          d = Fraction(0)
          break
        if pivot != col:
          M[col], M[pivot] = M[pivot], M[col]
          d = -d
        pv = M[col][col]
        d *= pv
        # Normalize pivot row (not strictly needed for determinant sign beyond pv factor)
        for r in range(col + 1, rows):
          if M[r][col] != 0:
            fac = M[r][col] / pv
            for c in range(col, size):
              M[r][c] -= fac * M[col][c]
      det_val = int(d)
      if det_val != 0:
        dets.append(abs(det_val))
    if not dets:
      continue
    g = reduce(gcd, dets)
    if g > 1:
      # Strip small prime factors to get a large prime candidate if possible
      tmp = g
      for sp in [2,3,5,7,11,13,17,19,23,29,31]:
        while tmp % sp == 0:
          tmp //= sp
      if tmp > 1:
        cands.add(tmp)
      cands.add(g)
  # Filter primes and plausible large moduli
  filtered = []
  for v in cands:
    if v > 1 and is_probable_prime(v):
      filtered.append(v)
  # Fallback: include largest composite if no prime found
  if not filtered and cands:
    filtered = [max(cands)]
  return sorted(filtered, reverse=True)


def diagnose_sequence(leaked):
  """
  Provide diagnostics why prediction fails:
  - Check minimal integer recurrence orders (1..3) ignoring modulus.
  - Compute Hankel determinants for orders 1..4; report gcds.
  - Attempt to derive candidate modulus from residual gcds; usually none with only 6 samples.
  """
  info = {}
  seq = leaked
  n = len(seq)
  # Attempt naive integer recurrence s_{k+L} = sum c_i s_{k+i}
  recurrence_candidates = []
  for L in range(1, 4):
    if n <= L:
      continue
    # build linear system for first n-L equations
    rows = []
    rhs = []
    for k in range(n - L):
      rows.append([Fraction(seq[k + i]) for i in range(L)])
      rhs.append(Fraction(seq[k + L]))
    # solve
    A = [r + [rhs[i]] for i, r in enumerate(rows)]
    R = len(A)
    C = L
    rank = 0
    for col in range(C):
      pivot = None
      for r in range(rank, R):
        if A[r][col] != 0:
          pivot = r
          break
      if pivot is None:
        continue
      A[rank], A[pivot] = A[pivot], A[rank]
      pv = A[rank][col]
      A[rank] = [v / pv for v in A[rank]]
      for r in range(R):
        if r != rank and A[r][col] != 0:
          fac = A[r][col]
          A[r] = [A[r][c] - fac * A[rank][c] for c in range(C + 1)]
      rank += 1
    sol = [None]*C
    inconsistent = False
    for r in range(R):
      lead = None
      for c in range(C):
        if A[r][c] != 0:
            lead = c
            break
      if lead is None:
        if A[r][-1] != 0:
          inconsistent = True
        continue
      if sol[lead] is None:
        sol[lead] = A[r][-1]
      elif sol[lead] != A[r][-1]:
        inconsistent = True
    if inconsistent or any(x is None for x in sol):
      continue
    # verify prediction quality
    ok_exact = True
    for k in range(n - L):
      pred = 0
      for i in range(L):
        pred += sol[i] * seq[k + i]
      if pred != seq[k + L]:
        ok_exact = False
        break
    if ok_exact:
      recurrence_candidates.append((L, [int(s) for s in sol]))
  info["integer_recurrences"] = recurrence_candidates

  # Hankel determinants
  def hankel_det(sub):
    m = len(sub)
    M = [row[:] for row in sub]
    d = Fraction(1)
    for col in range(m):
      pivot = None
      for r in range(col, m):
        if M[r][col] != 0:
          pivot = r
          break
      if pivot is None:
        return 0
      if pivot != col:
        M[col], M[pivot] = M[pivot], M[col]
        d = -d
      pv = M[col][col]
      d *= pv
      for r in range(col + 1, m):
        if M[r][col] != 0:
          fac = M[r][col] / pv
          for c in range(col, m):
            M[r][c] -= fac * M[col][c]
    return int(d)
  hankel_gcds = {}
  for L in range(1,5):
    size = L+1
    if 2*L >= n:
      break
    dets = []
    for start in range(0, n - 2*L):
      H = [[Fraction(seq[start + i + j]) for j in range(size)] for i in range(size)]
      dv = abs(hankel_det(H))
      if dv != 0:
        dets.append(dv)
    if dets:
      hankel_gcds[L] = reduce(gcd, dets)
  info["hankel_gcds"] = hankel_gcds

  # Residual gcd attempt for assumed order 4
  if n >= 5:
    # Assume order 4: s_{k+4} - sum c_i s_{k+i} = m_k * p
    # Not solvable uniquely; we just compute gcd of pairwise differences
    diffs = []
    for i in range(1, n):
      diffs.append(abs(seq[i] - seq[i-1]))
    if diffs:
      info["diff_gcd"] = reduce(gcd, diffs)
  return info


def poly_interpolate_predict(leaked, total):
  """
  Lagrange interpolation over rationals treating s_k = P(k) with degree <= len(leaked)-1.
  Returns integer evaluations P(1..total).
  """
  pts = [(i+1, Fraction(leaked[i])) for i in range(len(leaked))]
  def P(x):
    acc = Fraction(0)
    for j,(xj,yj) in enumerate(pts):
      num = Fraction(1)
      den = Fraction(1)
      for m,(xm,_) in enumerate(pts):
        if m == j: continue
        num *= (x - xm)
        den *= (xj - xm)
      acc += yj * num / den
    return acc
  out = []
  for k in range(1, total+1):
    val = P(k)
    # force to nearest integer (should be exact for k<=len(leaked))
    out.append(int(val))
  return out


def try_predict(leaked, hint_hex, total=100, allow_guess=True):
  diag = diagnose_sequence(leaked)
  print("[diagnostic] leaks:", len(leaked))
  print("[diagnostic] integer recurrences:", diag.get("integer_recurrences"))
  print("[diagnostic] hankel gcds:", diag.get("hankel_gcds"))
  print("[diagnostic] diff gcd:", diag.get("diff_gcd"))

  maxv = max(leaked)

  # Strategy H: Hankel determinant gcd to recover modulus
  for p in hankel_mod_candidates(leaked, max_L=4):
    if p <= maxv:
      continue
    try:
      coeffs = berlekamp_massey_mod(leaked, p)
      if not coeffs:
        continue
      pred = predict_with_mod(leaked, coeffs, total, p)
      hh = hashlib.sha256("".join(map(str, pred)).encode()).hexdigest()
      if hh == hint_hex:
        print("[info] modulus strategy succeeded")
        return pred
    except Exception:
      continue

  # Strategy A: exact integer relation
  for L in range(1, 9):
    width = L + 1
    vec = integer_nullspace_vector(leaked, width)
    if not vec:
      continue
    ok = True
    for k in range(len(leaked) - width + 1):
      s = 0
      for i in range(width):
        s += vec[i] * leaked[k + i]
      if s != 0:
        ok = False
        break
    if not ok or vec[-1] == 0:
      continue
    seq = leaked[:]
    for k in range(len(seq), total):
      acc = 0
      for i in range(width - 1):
        acc += vec[i] * seq[k - width + 1 + i]
      nxt = (-acc) // vec[-1]
      if nxt < 0:
        break
      seq.append(nxt)
    if len(seq) != total:
      continue
    hh = hashlib.sha256("".join(map(str, seq)).encode()).hexdigest()
    if hh == hint_hex:
      print("[info] integer relation strategy succeeded")
      return seq

  # Strategy B: residual gcd modulus guess
  for L in range(1, 9):
    width = L + 1
    vec = integer_nullspace_vector(leaked, width)
    if not vec:
      continue
    residuals = []
    for k in range(len(leaked) - width + 1):
      r = 0
      for i in range(width):
        r += vec[i] * leaked[k + i]
      residuals.append(abs(r))
    if not residuals:
      continue
    D = reduce(gcd, residuals)
    if D <= 1:
      continue
    candidates = {D}
    if not is_probable_prime(D):
      tmp = D
      for sp in [2,3,5,7,11,13,17,19,23,29]:
        while tmp % sp == 0:
          tmp //= sp
      if tmp > 1:
        candidates.add(tmp)
    for p in sorted(candidates, reverse=True):
      if p <= maxv:
        continue
      try:
        coeffs = berlekamp_massey_mod(leaked, p)
      except Exception:
        continue
      if not coeffs:
        continue
      pred = predict_with_mod(leaked, coeffs, total, p)
      hh = hashlib.sha256("".join(map(str, pred)).encode()).hexdigest()
      if hh == hint_hex:
        print("[info] residual gcd strategy succeeded")
        return pred

  # Fallback: polynomial interpolation (guaranteed to fit first leaks exactly)
  poly_pred = poly_interpolate_predict(leaked, total)
  poly_hash = hashlib.sha256("".join(map(str, poly_pred)).encode()).hexdigest()
  print("[fallback] polynomial interpolation hash:", poly_hash, "expected:", hint_hex)

  if poly_hash == hint_hex:
    print("[info] polynomial unexpectedly matched hash")
    return poly_pred

  if allow_guess:
    print("[warning] hash mismatch; returning polynomial guess anyway per user request")
    return poly_pred

  return None


def main():
  host = sys.argv[1] if len(sys.argv) > 1 else "127.0.0.1"
  port = int(sys.argv[2]) if len(sys.argv) > 2 else 18964
  sock = socket.create_connection((host, port), timeout=10)
  data = recv_until(sock)
  # parse PoW challenge like: sha256(XXXX + <suffix>) == <digest>
  m = re.search(rb"sha256\(XXXX \+ (.+?)\) == ([0-9a-f]+)", data)
  if not m:
    print("No PoW found, server said:", data.decode(errors="ignore"))
    return
  suffix = m.group(1).decode().strip()
  digest = m.group(2).decode().strip()
  print("PoW suffix:", suffix, "digest:", digest)
  pfx = solve_pow(suffix, digest)
  if pfx is None:
    print("PoW brute-force failed")
    return
  print("Solved PoW:", pfx)
  sock.sendall(pfx.encode() + b"\n")
  # read until Level prompt
  data = recv_until(sock, b"Level: ")
  # send level 1
  sock.sendall(b"1\n")
  list_line = None
  hint_line = None
  buffer = b""
  start = time.time()
  timeout_total = 6
  while time.time() - start < timeout_total:
    chunk = recv_until(sock, timeout=1)
    if not chunk:
      continue
    buffer += chunk
    parts = buffer.splitlines()
    for line in parts:
      s = line.strip()
      if list_line is None and s.startswith(b"[") and s.endswith(b"]"):
        try:
          # validate it's a python list-looking line
          _ = ast.literal_eval(s.decode())
          list_line = s.decode()
        except Exception:
          continue
      if hint_line is None and re.fullmatch(rb"[0-9a-f]{64}", s):
        hint_line = s.decode()
    if list_line and hint_line:
      break
  if list_line is None or hint_line is None:
    print("Failed to parse leak. Received:", buffer.decode(errors="ignore"))
    return
  leaked = ast.literal_eval(list_line)
  print("Leaked values ({}):".format(len(leaked)), [hex(x) for x in leaked])
  print("Hint:", hint_line)
  predicted = try_predict(leaked, hint_line, total=20, allow_guess=True)
  if predicted is None:
    print("Prediction failed; no fallback produced.")
    return
  print("Guessing sequence (may be wrong)...")
  # consume any prompt text
  recv_until(sock, timeout=1)
  # Replace loop with actual sending
  for i,v in enumerate(predicted):
    sock.sendall(str(v).encode() + b"\n")
    resp = recv_until(sock, timeout=2)
    if b"Wrong" in resp:
      print("Server rejected guess at index", i)
      return
  # final response should contain flag
  final = recv_until(sock, timeout=2)
  print("Final response:", final.decode(errors="ignore"))


if __name__ == "__main__":
  main()
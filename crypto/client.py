#!/usr/bin/env python3
"""
Client for PRNG_PLUS_1 challenge at 127.0.0.1:18964.
Protocol (observed from server implementation prng_plus.py):
1. Receive PoW line: 'sha256(XXXX + <suffix>) == <digest>'
2. Receive prompt: 'Give me XXXX:' -> send 4-character solution so that sha256(solution + suffix) == digest.
3. Receive banner, then 'Level: ' -> send '1'.
4. Receive a Python list string of the first 6 outputs and then a sha256 hint of all 20 outputs concatenated as decimal strings.
5. Server will ask 'guess: ' 20 times; we must send each of the 20 outputs in order.

Math:
Sequence r_k = component[2] of a^{n+k+1} in quaternion ring mod p.
The minimal/characteristic polynomial for each coordinate has form
(x^2 - 2 a0 x + (a0^2 + a1^2 + a2^2 + a3^2))^2 so coordinates satisfy
r_{k+2} + c1 r_{k+1} + c0 r_k ≡ 0 (mod p)
with c1 = -2 a0, c0 = a0^2 + a1^2 + a2^2 + a3^2 (mod p).

We do not know p or coefficients directly; reconstruct them from the leaked terms using rational cross-difference gcd trick:
For window i define:
A_i = (-r_{i+1}*r_{i+2} + r_i*r_{i+3})
B_i = (r_{i+2}*r_{i+2} - r_{i+1}*r_{i+3})
D_i = (r_{i+1}*r_{i+1} - r_{i+2}*r_i)
From c1 ≡ A_i / D_i (mod p) and c0 ≡ B_i / D_i (mod p).
Hence for adjacent i,j we have A_i/D_i ≡ A_j/D_j (mod p) leading to p | (A_i*D_j - A_j*D_i).
Similarly for B.
Compute all non-zero GCDs of these cross expressions to obtain candidate p.
Then compute c1,c0 modulo p via solving 2x2 system using first 4 terms.
Validate against remaining leaked terms and hint hash.

If gcd gives a multiple of p, reduction via validation should still work as long as we mod by the prime factor matching sequence values (< candidate). We attempt to factor by trial dividing by leaked numbers + 1 heuristics (optional); typically gcd should be exactly p given random inputs.

Usage:
python3 client.py [host] [port]
Defaults: host=127.0.0.1 port=18964
"""
import socket
import sys
import itertools
import string
import hashlib
import math

CH_SET = string.ascii_letters + string.digits  # 62 chars
MAX_POW_ATTEMPTS = len(CH_SET) ** 4
LEAK_LEN = 6
TOTAL = 20

def recv_until(sock, markers, keep_marker=True):
    """Receive until any marker substring (bytes) is seen; return accumulated bytes."""
    if isinstance(markers, (bytes, bytearray)):
        markers = [markers]
    data = b""
    while True:
        chunk = sock.recv(1)
        if not chunk:
            break
        data += chunk
        for m in markers:
            if m in data:
                return data if keep_marker else data.replace(m, b"")
    return data


def recv_line(sock):
    """Receive a line terminated by \n."""
    data = b""
    while True:
        chunk = sock.recv(1)
        if not chunk:
            break
        data += chunk
        if chunk == b"\n":
            break
    return data.rstrip(b"\n")


def solve_pow(suffix: str, digest: str) -> str:
    suffix_bytes = suffix.encode()
    target = digest
    # Brute force 4-char prefix
    for c0 in CH_SET:
        for c1 in CH_SET:
            for c2 in CH_SET:
                for c3 in CH_SET:
                    pref = c0 + c1 + c2 + c3
                    if hashlib.sha256((pref + suffix).encode()).hexdigest() == target:
                        return pref
    raise RuntimeError("PoW solution not found within search space")


def gcd_nonzero(values):
    g = 0
    for v in values:
        if v == 0:
            continue
        g = v if g == 0 else math.gcd(g, abs(v))
    return g


def reconstruct_modulus(seq):
    # Need at least 5 terms for two windows; we have 6.
    A = []
    B = []
    D = []
    for i in range(len(seq) - 3):
        r0, r1, r2, r3 = seq[i:i+4]
        A.append(-r1 * r2 + r0 * r3)
        B.append(r2 * r2 - r1 * r3)
        D.append(r1 * r1 - r2 * r0)
    cross_c1 = []
    cross_c0 = []
    for i in range(len(A) - 1):
        cross_c1.append(A[i] * D[i+1] - A[i+1] * D[i])
        cross_c0.append(B[i] * D[i+1] - B[i+1] * D[i])
    cand1 = gcd_nonzero(cross_c1)
    cand2 = gcd_nonzero(cross_c0)
    if cand1 == 0 and cand2 == 0:
        raise ValueError("Failed to reconstruct modulus (all gcd zero)")
    if cand1 and cand2:
        modulus = math.gcd(cand1, cand2)
    else:
        modulus = cand1 or cand2
    return modulus


def solve_coefficients(seq, p):
    r0, r1, r2, r3 = seq[:4]
    det = (r1 * r1 - r2 * r0) % p
    if det == 0:
        raise ValueError("Determinant zero; cannot solve coefficients")
    inv_det = pow(det, -1, p)
    c1 = ((-r1 * r2 + r0 * r3) % p) * inv_det % p  # c1 ≡ A / D
    c0 = ((r2 * r2 - r1 * r3) % p) * inv_det % p   # c0 ≡ B / D
    return c1, c0


def predict(seq, c1, c0, p, total):
    out = list(seq)
    while len(out) < total:
        k = len(out)
        # recurrence: r_{k} + c1 r_{k-1} + c0 r_{k-2} = 0 (shifted form)
        # we want r_k given previous two: r_k = (-c1 r_{k-1} - c0 r_{k-2}) mod p
        r_next = (-c1 * out[-1] - c0 * out[-2]) % p
        out.append(r_next)
    return out


def verify_hint(full_seq, hint_hex):
    concat = ''.join(map(str, full_seq)).encode()
    return hashlib.sha256(concat).hexdigest() == hint_hex


def main():
    host = sys.argv[1] if len(sys.argv) > 1 else '127.0.0.1'
    port = int(sys.argv[2]) if len(sys.argv) > 2 else 18964
    with socket.create_connection((host, port)) as s:
        # Step 1: PoW line
        line1 = recv_line(s).decode()
        if not line1.startswith('sha256(XXXX + '):
            raise RuntimeError(f"Unexpected PoW line: {line1}")
        suffix = line1.split('sha256(XXXX + ')[1].split(') == ')[0]
        digest = line1.split(') == ')[1]
        # Prompt
        line2 = recv_line(s).decode()
        if not line2.startswith('Give me'):
            raise RuntimeError(f"Unexpected prompt: {line2}")
        pow_solution = solve_pow(suffix, digest)
        s.sendall(pow_solution.encode() + b"\n")
        # Banner (possibly empty or multi-line)
        # Read until 'Level: '
        banner = recv_until(s, b"Level: \n")
        # Send level 1
        s.sendall(b"1\n")
        
        # Receive leaked list
        leak_line = recv_until(s, b"\n").decode()
        leak_line_stripped = leak_line.strip()
        if not (leak_line_stripped.startswith('[') and leak_line_stripped.endswith(']')):
            raise RuntimeError(f"Unexpected leak format: {leak_line}")
        inner = leak_line_stripped[1:-1].strip()
        leaked = [] if inner == '' else [int(x.strip()) for x in inner.split(',')]
        if len(leaked) != LEAK_LEN:
            raise RuntimeError(f"Unexpected leak length {len(leaked)}")
        # Receive hint
        hint_line = recv_line(s).decode()
        hint_hex = hint_line.strip()
        # Reconstruct modulus
        modulus = reconstruct_modulus(leaked)
        # Solve coefficients
        c1, c0 = solve_coefficients(leaked, modulus)
        # Validate against remaining leaked terms (indices 4,5)
        # Predict full sequence
        full_seq = predict(leaked, c1, c0, modulus, TOTAL)
        # Verify hint
        if not verify_hint(full_seq, hint_hex):
            raise RuntimeError("Hint hash mismatch; reconstruction failed")
        print(f"Recovered modulus bits≈{modulus.bit_length()} c1={c1} c0={c0}")
        # Send guesses in order
        for val in full_seq:
            prompt = recv_until(s, b"guess: ")  # wait for each prompt
            s.sendall(str(val).encode() + b"\n")
        # Final response
        final = b""
        try:
            s.settimeout(2)
            while True:
                chunk = s.recv(4096)
                if not chunk:
                    break
                final += chunk
        except Exception:
            pass
        print(final.decode(errors='ignore'))

if __name__ == '__main__':
    main()

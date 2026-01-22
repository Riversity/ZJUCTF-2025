PACKETS = [
    [2, 19, 313, 613, 647],
    [3, 17, 263, 541, 653],
    [5, 13, 271, 487, 547],
    [7, 11, 269, 311, 733],
    [23, 557, 601, 607],
    [29, 461, 491, 709],
    [31, 359, 569, 739],
    [37, 397, 457, 691],
    [41, 307, 523, 719],
    [43, 331, 499, 661],
    [47, 373, 401, 673],
    [53, 281, 419, 743],
    [59, 277, 439, 659],
    [61, 257, 409, 727],
    [67, 251, 449, 619],
    [71, 239, 431, 643],
    [73, 241, 421, 631],
    [79, 233, 443, 571],
    [83, 229, 383, 641],
    [89, 227, 463, 503],
    [97, 223, 317, 677],
    [101, 211, 379, 577],
    [103, 197, 389, 599],
    [107, 199, 433, 509],
    [109, 193, 467, 479],
    [113, 191, 353, 617],
    [127, 181, 347, 587],
    [131, 179, 337, 593],
    [137, 173, 283, 701],
    [139, 167, 293, 683],
    [149, 163, 367, 521],
    [151, 157, 349, 563],
]

# Attack script: recover polynomial coefficients a[0..31] of f(x) over Z/pZ
# using evaluations f(i) reconstructed via CRT from small prime moduli.
# Polynomial is represented in standard basis: f(x)=sum_{k=0}^{31} a_k x^k.

import socket
import re
import sys
from math import prod
from datetime import datetime

# Simple logger to capture all server interaction.
_LOG_PATH = "interpolation.log"

def _log(msg):
    with open(_LOG_PATH, "a", encoding="utf-8") as lf:
        lf.write(f"[{datetime.utcnow().isoformat()}Z] {msg}\n")


def modinv(a, m):
    try:
        return pow(a, -1, m)
    except ValueError:
        # Extended Euclid fallback
        t, new_t = 0, 1
        r, new_r = m, a % m
        while new_r:
            q = r // new_r
            t, new_t = new_t, t - q * new_t
            r, new_r = new_r, r - q * new_r
        if r != 1:
            raise ValueError("Inverse does not exist")
        return t % m


def crt(residues, moduli):
    """Chinese Remainder: returns R in [0, M-1] s.t. R ≡ residues[i] (mod moduli[i])."""
    R = 0
    M = 1
    for (r_i, m_i) in zip(residues, moduli):
        # Solve: R + k*M ≡ r_i (mod m_i) -> k*M ≡ (r_i - R) (mod m_i)
        inv = modinv(M % m_i, m_i)
        k = ((r_i - R) % m_i) * inv % m_i
        R += k * M
        M *= m_i
    return R%M, M


def forward_difference_newton_coeffs(values, p):
    """Given f(0..n-1) modulo p, compute Newton form coefficients c_k.
    Nodes are 0,1,... so c_k = Δ^k f(0)/k! mod p.
    """
    n = len(values)
    diff = list(values)
    coeffs = []
    fact = 1
    for k in range(n):
        if k > 0:
            fact = (fact * k) % p  # k! modulo p (at iteration k: fact = k!)
        # modular inverse of fact
        inv_fact = pow(fact, p - 2, p)
        c_k = (diff[0] * inv_fact) % p
        coeffs.append(c_k)
        # Update forward differences (mod p)
        for j in range(n - 1 - k):
            diff[j] = (diff[j + 1] - diff[j]) % p
    return coeffs  # Newton (divided difference) coefficients


def newton_to_standard(newton_coeffs, p):
    """Convert Newton basis with nodes 0.. to standard polynomial coefficients."""
    n = len(newton_coeffs)
    # standard polynomial coeffs a for sum a_k x^k
    a = [0] * n
    # current basis polynomial for k-th term
    for k, c_k in enumerate(newton_coeffs):
        # Build product (x-0)(x-1)...(x-(k-1))
        term = [1]
        for t in range(k):
            # multiply term by (x - t)
            new_term = [0] * (len(term) + 1)
            for i, coef in enumerate(term):
                # x * coef contributes to degree i+1
                new_term[i + 1] = (new_term[i + 1] + coef) % p
                # -t * coef contributes to degree i
                new_term[i] = (new_term[i] - t * coef) % p
            term = new_term
        # Accumulate c_k * term into a
        for i, coef in enumerate(term):
            a[i] = (a[i] + c_k * coef) % p
    return a


def recv_until(sock, token):
    data = b""
    want = token.encode()
    while want not in data:
        chunk = sock.recv(4096)
        if not chunk:
            break
        data += chunk
        _log(f"RECV_CHUNK: {chunk.decode(errors='ignore')}")
    text = data.decode(errors='ignore')
    _log(f"RECV_UNTIL('{token}'): {text}")
    return text


def send_line(sock, s):
    _log(f"SEND: {s}")
    sock.sendall(s.encode() + b"\n")


def main(host="127.0.0.1", port=18964):
    # Connect
    sock = socket.create_connection((host, port))
    _log("Connection established")
    banner = recv_until(sock, "Give me your choice:")
    m = re.search(r"p\s*=\s*(\d+)", banner)
    if not m:
        print("Failed to parse p from banner")
        _log("ERROR: prime p not found in banner")
        return
    p = int(m.group(1))
    print(f"[+] Parsed prime p = {p}")
    _log(f"Parsed prime p = {p}")

    values = []  # f(i) for i=0..31 (recovered via CRT)
    qa_records = []  # store (i, modulus, residue)
    for i, packet in enumerate(PACKETS):
        residues = []
        moduli = []
        for mod in packet:
            # Option 1 query
            send_line(sock, "1")
            recv_until(sock, "modulus:")
            send_line(sock, str(mod))
            recv_until(sock, "eval_point:")
            send_line(sock, str(i))
            out = recv_until(sock, "Give me your choice:")
            rm = re.search(r"result\s*=\s*(\d+)", out)
            if not rm:
                print("Failed to parse result")
                _log("ERROR: result parse failed")
                return
            r = int(rm.group(1))
            residues.append(r)
            moduli.append(mod)
            qa_records.append((i, mod, r))
        # CRT combine
        R, M = crt(residues, moduli)
        # if R >= p:
        #     R -= M
        values.append(R)
        print(f"[+] f({i}) = {R}")
        _log(f"f({i}) = {R} (CRT M={M})")

    # Newton interpolation
    newton_coeffs = forward_difference_newton_coeffs(values, p)
    a_coeffs = newton_to_standard(newton_coeffs, p)
    print("[+] Recovered standard basis coefficients a[0..31]")
    _log("Recovered polynomial coefficients; starting verification")

    # --- Verification phase ---
    def eval_poly_mod(coeffs, x, mod):
        acc = 0
        for c in reversed(coeffs):
            acc = (acc * x + (c % mod)) % mod
        return acc

    # 1) Check that evaluating a_coeffs at i modulo p equals recovered values[i]
    eval_mismatches = []
    for i, v in enumerate(values):
        v_eval = eval_poly_mod(a_coeffs, i, p)
        if v_eval != v:
            eval_mismatches.append((i, v, v_eval))
    if eval_mismatches:
        for i, v, v_eval in eval_mismatches:
            _log(f"MISMATCH f({i}) CRT={v} eval={v_eval}")
        _log(f"Evaluation mismatches: {len(eval_mismatches)} out of {len(values)}")
    else:
        _log("Evaluation check passed for all i in 0..31")

    # 2) Check all query residues modulo their moduli
    residue_mismatches = []
    for (i_pt, mod, res) in qa_records:
        got = eval_poly_mod(a_coeffs, i_pt, mod)
        if got % mod != res % mod:
            residue_mismatches.append((i_pt, mod, res, got % mod))
    if residue_mismatches:
        for i_pt, mod, res, got in residue_mismatches:
            _log(f"RESIDUE_MISMATCH at x={i_pt}, mod={mod}: server={res}, ours={got}")
        _log(f"Residue mismatches: {len(residue_mismatches)} out of {len(qa_records)} queries")
    else:
        _log(f"Residue check passed for all {len(qa_records)} queries")

    # Submit answer (option 2)
    send_line(sock, "2")
    recv_until(sock, "Give me your answer:")
    answer = " ".join(str(c) for c in a_coeffs)
    send_line(sock, answer)
    final = sock.recv(4096).decode(errors='ignore')
    _log(f"FINAL_RESPONSE: {final}")
    print(final)
    sock.close()
    _log("Connection closed")


if __name__ == "__main__":
    host = "127.0.0.1"
    port = 18964
    if len(sys.argv) >= 2:
        host = sys.argv[1]
    if len(sys.argv) >= 3:
        port = int(sys.argv[2])
    main(host, port)


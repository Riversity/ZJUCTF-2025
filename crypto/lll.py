import socket
import time
import sys
from functools import reduce
# We use fpylll for C++ speed LLL reduction
from fpylll import IntegerMatrix, LLL

# ================= CONFIG =================
HOST = '127.0.0.1'
PORT = 18964
# ==========================================

primes_list = [
    2, 3, 5, 7, 11, 13, 17, 19, 23, 29,
    31, 37, 41, 43, 47, 53, 59, 61, 67, 71,
    73, 79, 83, 89, 97, 101, 103, 107, 109, 113,
    127, 131, 137, 139, 149, 151, 157, 163, 167, 173,
    179, 181, 191, 193, 197, 199, 211, 223, 227, 229,
    233, 239, 241, 251, 257, 263, 269, 271, 277, 281,
    283, 293, 307, 311, 313, 317, 331, 337, 347, 349,
    353, 359, 367, 373, 379, 383, 389, 397, 401, 409,
    419, 421, 431, 433, 439, 443, 449, 457, 461, 463,
    467, 479, 487, 491, 499, 503, 509, 521, 523, 541,
    547, 557, 563, 569, 571, 577, 587, 593, 599, 601,
    607, 613, 617, 619, 631, 641, 643, 647, 653, 659,
    661, 673, 677, 683, 691, 701, 709, 719, 727, 733,
    739, 743
]

def log(msg, type="INFO"):
    timestamp = time.strftime('%H:%M:%S')
    if type == "SEND":
        print(f"[{timestamp}] [>>] {msg}")
    elif type == "RECV":
        print(f"[{timestamp}] [<<] {msg}")
    elif type == "MATH":
        print(f"[{timestamp}] [==] {msg}")
    else:
        print(f"[{timestamp}] [*] {msg}")

def egcd(a, b):
    if a == 0: return (b, 0, 1)
    else:
        g, y, x = egcd(b % a, a)
        return (g, x - (b // a) * y, y)

def modinv(a, m):
    g, x, y = egcd(a, m)
    if g != 1: raise Exception('modular inverse does not exist')
    return x % m

def crt(remainders, moduli):
    sum_val = 0
    prod = reduce(lambda x, y: x * y, moduli)
    for n_i, a_i in zip(moduli, remainders):
        p = prod // n_i
        sum_val += a_i * modinv(p, n_i) * p
    return sum_val % prod

# ================= MAIN SOLVER =================
def solve():
    log(f"Connecting to {HOST}:{PORT}...")
    s = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
    s.settimeout(15) # Safety timeout
    s.connect((HOST, PORT))
    f = s.makefile('rw', buffering=1) # Line-buffered

    # 1. Parse P
    # -------------------------------------------------
    while True:
        line = f.readline()
        if not line: break
        if "p =" in line:
            log(f"Received header: {line.strip()}", "RECV")
            p = int(line.strip().split('=')[1])
            break
    
    log(f"Target Field Prime p = {p}", "MATH")

    # 2. Prepare Queries
    # -------------------------------------------------
    # If you have a specific list, uncomment below:
    # primes_list = [2, 3, 5, ... YOUR LIST ...]
    
    # Otherwise, we use ALL primes < 750 to maximize lattice gap
    
    # We need (modulus, eval_point). 
    # We use eval_point = 1 for m=2 (since 0 < 1 < 2), and anything valid for others.
    # To ensure linear independence and mixing, x = (i % (m-1)) + 1 is safe.
    queries = []
    for i, m in enumerate(primes_list):
        # Point must be 0 <= x < m. 
        # We avoid 0 just to be safe with edge cases, though it's valid.
        # For m=2, only x=0,1 valid.
        x = 1 if m == 2 else (i % (m - 1)) + 1
        queries.append((m, x))

    num_queries = len(queries)

    # 3. Pipelined Execution
    # -------------------------------------------------
    log("Sending pipelined queries...", "SEND")
    
    payload = ""
    for m, x in queries:
        payload += f"1\n{m}\n{x}\n"
    
    start_net = time.time()
    s.sendall(payload.encode())

    log("Reading pipelined responses...", "RECV")
    results = []
    
    # We need to carefully parse exactly `num_queries` results
    # The server output format is:
    # "Give me your choice:modulus:eval_point:result = <val>"
    while len(results) < num_queries:
        line = f.readline()
        if not line: break
        if "result =" in line:
            val = int(line.strip().split("result =")[1].strip())
            results.append(val)
            if len(results) % 50 == 0:
                log(f"Collected {len(results)}/{num_queries}...", "INFO")

    log(f"Network phase complete in {time.time() - start_net:.2f}s", "INFO")

    # 4. CRT & Lattice Prep
    # -------------------------------------------------
    log("Computing CRT coefficients...", "MATH")
    
    all_moduli = [q[0] for q in queries]
    all_x = [q[1] for q in queries]
    all_y = results

    M_global = reduce(lambda a,b: a*b, all_moduli)
    Y_global = crt(all_y, all_moduli)

    # C_i is the CRT reconstruction of the coefficient basis
    # C_i == x^i (mod m) for all m
    C_coeffs = []
    for i in range(32):
        residues = [pow(x, i, m) for x, m in zip(all_x, all_moduli)]
        C_coeffs.append(crt(residues, all_moduli))

    # 5. Recentered Lattice Construction
    # -------------------------------------------------
    # We shift unknowns to range [-p/2, p/2] to reduce vector norm.
    # a_i = x_i + shift
    shift = p // 2
    
    # Adjust Target Y to account for shift
    # sum((x_i + S) * C_i) = Y  =>  sum(x_i * C_i) = Y - S * sum(C_i)
    sum_C = sum(C_coeffs) % M_global
    Y_centered = (Y_global - shift * sum_C) % M_global

    log("Building Lattice Matrix...", "MATH")
    
    dim = 34 # 32 coeffs + 1 modulus col + 1 target col
    A = IntegerMatrix(dim, dim)
    
    # Weight Factor: Must be significantly larger than the target coefficients (2^32)
    # But also needs to balance the Modulus constraint.
    # Since M ~ 2^1100, let's use W ~ 2^1200 to strictly enforce modular equality.
    W = 2**100

    # -- Row 0..31: Basis vectors for coefficients --
    for i in range(32):
        A[i, i] = 1                 # Identity matrix for coefficients
        A[i, dim-1] = W * C_coeffs[i]  # CRT column

    # -- Row 32: Modulus wrap-around --
    A[32, dim-1] = W * M_global

    # -- Row 33: Target Value --
    A[33, dim-2] = 1                # The "1" marker
    A[33, dim-1] = -W * Y_centered  # The value to match

    # 6. LLL Reduction
    # -------------------------------------------------
    log("Running LLL reduction...", "MATH")
    start_lll = time.time()
    
    LLL.reduction(A)
    
    log(f"LLL complete in {time.time() - start_lll:.4f}s", "INFO")

    # 7. Solution Extraction
    # -------------------------------------------------
    final_coeffs = None

    for i in range(A.nrows):
        row = A[i]
        # Check 1: Constraint column must be 0 (exact match)
        if row[dim-1] == 0:
            # Check 2: The "1" marker column must be 1 or -1
            if row[dim-2] == 1:
                xs = [int(row[k]) for k in range(32)]
                # Undo shift
                final_coeffs = [x + shift for x in xs]
                break
            elif row[dim-2] == -1:
                xs = [int(-row[k]) for k in range(32)]
                # Undo shift
                final_coeffs = [x + shift for x in xs]
                break

    if final_coeffs:
        # Sanity Check
        if all(0 <= c < p for c in final_coeffs):
            log(f"Success! Recovered coefficients: {final_coeffs}", "INFO")
            
            # Send Answer
            payload = " ".join(str(x) for x in final_coeffs)
            log(f"Sending answer: {payload[:30]}...", "SEND")
            
            s.sendall(f"2\n{payload}\n".encode())
            
            # Read Flag
            while True:
                line = f.readline()
                if not line: break
                log(f"SERVER: {line.strip()}", "RECV")
        else:
            log("Recovered coefficients out of bounds [0, p). LLL convergence issue.", "INFO")
            log(f"Raw: {final_coeffs}", "INFO")
    else:
        log("FAILED to find solution vector in lattice basis.", "INFO")

if __name__ == "__main__":
    solve()

'''
[21:08:00] [*] Success! Recovered coefficients: [974633341, 1704940570, 638293766, 2024323084, 2024374394, 180826930, 1502881600, 11047027, 1773045606, 403622666, 1895369161, 312795637, 926935879, 93839989, 709781401, 742508266, 1502409327, 1475298343, 1427551931, 4445714, 774670718, 1252478315, 874136650, 1875069460, 1601565870, 27213819, 748385900, 20765628, 1781194346, 1056613502, 1731676557, 219268538]
[21:08:00] [>>] Sending answer: 974633341 1704940570 638293766...
[21:08:00] [<<] SERVER: Give me your choice:Give me your answer:Correct! Here is your flag: ZJUCTF{16d75376-87e4-4e55-b4b2-b370c6ddef46}
'''
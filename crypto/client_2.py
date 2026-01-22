#!/usr/bin/env python3
"""
Client for PRNG_PLUS_2 challenge at 127.0.0.1:18964.
Protocol (observed from server implementation prng_plus.py):
1. Receive PoW line: 'sha256(XXXX + <suffix>) == <digest>'
2. Receive prompt: 'Give me XXXX:' -> send 4-character solution so that sha256(solution + suffix) == digest.
3. Receive banner, then 'Level: ' -> send '2'.
4. Receive a Python list string of the first 8 outputs (512 bits) and then a sha256 hint of all 20 outputs concatenated as decimal strings.
5. Server will ask 'guess: ' 20 times; we must send each of the 20 outputs in order.

Math:
todo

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
LEAK_LEN = 8  # level 2 leak length
TOTAL = 20

# Constant from server PRNG_PLUS_2 implementation
PRNG2_N = 0x2367E9EC53A2EE858890B554970749BC5BB8446D4B849ADED2D08A550E0777CCEA180DCBD037D26536160C86D42EDBDE576F156C8B9D8EFEAE946B545B9CCEFB
STATE_BITS = 512
OUTPUT_BITS = 64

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


def prng2_next_state(a):
    temp = (1 << STATE_BITS) - 1
    n = PRNG2_N
    for _ in range(STATE_BITS):
        temp ^= a & 1
        # If temp LSB = 1 include n, else 0
        if temp & 1:
            temp = (temp >> 1) ^ n
        else:
            temp = temp >> 1
        a >>= 1
    # Final new state
    return temp ^ ((1 << STATE_BITS) - 1)


def simulate_outputs(initial_state, count):
    a = initial_state
    out = []
    for _ in range(count):
        a = prng2_next_state(a)
        out.append(a & ((1 << OUTPUT_BITS) - 1))
    return out, a


def build_linear_system(leaked):
    # Build a 512x512 matrix over GF(2): rows correspond to bit positions of leaked outputs (time-major)
    rows = [0] * STATE_BITS  # each row is 512-bit int of coefficients for initial state bits
    # Constant (affine) part: outputs produced by zero initial state
    zero_outputs, _ = simulate_outputs(0, LEAK_LEN)
    const_bits = [0] * STATE_BITS
    for t, y in enumerate(zero_outputs):
        for b in range(OUTPUT_BITS):
            idx = t * OUTPUT_BITS + b
            const_bits[idx] = (y >> b) & 1
    # For each initial state bit basis vector
    for bit in range(STATE_BITS):
        basis = 1 << bit
        outs, _ = simulate_outputs(basis, LEAK_LEN)
        for t, y in enumerate(outs):
            for b in range(OUTPUT_BITS):
                if (y >> b) & 1:
                    row_index = t * OUTPUT_BITS + b
                    rows[row_index] |= (1 << bit)
    # RHS vector (leaked bits XOR const_bits)
    rhs = [0] * STATE_BITS
    for t, y in enumerate(leaked):
        for b in range(OUTPUT_BITS):
            row_index = t * OUTPUT_BITS + b
            rhs[row_index] = ((y >> b) & 1) ^ const_bits[row_index]
    return rows, rhs


def solve_gf2(rows, rhs):
    # Gaussian elimination to solve rows * x = rhs (rows square 512x512)
    n = STATE_BITS
    row = 0
    for col in range(n):
        # Find pivot
        pivot = None
        for r in range(row, n):
            if (rows[r] >> col) & 1:
                pivot = r
                break
        if pivot is None:
            continue  # column has no pivot (should not happen if invertible)
        # Swap
        if pivot != row:
            rows[row], rows[pivot] = rows[pivot], rows[row]
            rhs[row], rhs[pivot] = rhs[pivot], rhs[row]
        # Eliminate other rows
        for r in range(n):
            if r != row and ((rows[r] >> col) & 1):
                rows[r] ^= rows[row]
                rhs[r] ^= rhs[row]
        row += 1
        if row == n:
            break
    # Construct solution (after reduction rows should be identity)
    solution = 0
    for r in range(n):
        # Find leading 1 position
        leading = rows[r] & -rows[r]
        if leading == 0:
            continue
        col = (leading.bit_length() - 1)
        if rhs[r]:
            solution |= (1 << col)
    return solution


def recover_initial_state(leaked):
    rows, rhs = build_linear_system(leaked)
    state = solve_gf2(rows, rhs)
    return state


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
        # Send level 2
        s.sendall(b"2\n")
        
        # Receive leaked list
        leak_line = recv_until(s, b"\n").decode()
        leak_line_stripped = leak_line.strip()
        if not (leak_line_stripped.startswith('[') and leak_line_stripped.endswith(']')):
            raise RuntimeError(f"Unexpected leak format: {leak_line}")
        inner = leak_line_stripped[1:-1].strip()
        leaked = [] if inner == '' else [int(x.strip()) for x in inner.split(',')]
        if len(leaked) != LEAK_LEN:
            raise RuntimeError(f"Unexpected leak length {len(leaked)} (expected {LEAK_LEN})")

        print(" ".join(map(str, leaked)))

        # Receive hint
        hint_line = recv_line(s).decode()
        hint_hex = hint_line.strip()
        # Recover initial 512-bit state
        initial_state = recover_initial_state(leaked)
        # Produce full sequence (first LEAK_LEN already have)
        seq = []
        a = initial_state

        for _ in range(TOTAL):
            a = prng2_next_state(a)
            seq.append(a & ((1 << OUTPUT_BITS) - 1))

        print(" ".join(map(str, seq)))
        # Verify with hint
        if not verify_hint(seq, hint_hex):
            raise RuntimeError("Hint hash mismatch; reconstruction failed")
        print(f"Recovered initial state (bitlen={initial_state.bit_length()})")
        # Send guesses in order
        for val in seq:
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

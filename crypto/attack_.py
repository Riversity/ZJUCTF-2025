#!/usr/bin/env python3
"""Full attack on challenge.py: recover the flag using MT19937 seed recovery.

Strategy (based on https://stackered.com/blog/python-random-prediction/):
1. We need to recover K (the seed array) where key = int.from_bytes(flag, 'big')
2. For a "small" seed (e.g., typical flag length), we can use recover_Kj_from_Ii
3. This requires 3 consecutive I values to recover one K value
4. We can get I values from pairs (S[i], S[i+227]) using invertStep
5. Problem: Each query only gives us S[0..15], we can't get S[227+]

Alternative approach:
- Query with MANY different err values (err=0,1,2,...)
- Each gives a related seed: key^err
- Use relationships between these seeds to constrain and recover key
- For k=2 (64-bit seed split into 2 words), we need ~4 pairs = 8 outputs from S
- We only have first 16 outputs, so we need a clever way to extract seed info
"""

import socket
from functions import *
import random

HOST = "127.0.0.1"
PORT = 18964

def query_zero_msg(err: int = 0, msg_len: int = 64) -> bytes:
	"""Send zero message (<=64 bytes) and chosen err, return raw OTP bytes.

	The challenge truncates to 64 bytes; we default to max length to leak
	16 MT outputs. A shorter length yields fewer outputs, which may help
	differential experiments (e.g., focusing on earliest words only).
	"""
	if not (1 <= msg_len <= 64):
		raise ValueError("msg_len must be in [1,64]")
	zero_hex = "00" * msg_len
	with socket.create_connection((HOST, PORT)) as s:
		s.recv(1024)  # 'input msg:'
		s.sendall(zero_hex.encode() + b"\n")
		s.recv(1024)  # 'input err:'
		s.sendall(str(err).encode() + b"\n")
		data = b""
		while b"encrypted:" not in data:
			chunk = s.recv(4096)
			if not chunk:
				break
			data += chunk
	try:
		line = data.decode(errors="ignore").split("encrypted:")[1]
	except Exception:
		raise RuntimeError(f"Unexpected response: {data!r}")
	otp_hex = line.strip().split()[0]
	otp_hex = ''.join(c for c in otp_hex if c in '0123456789abcdef')
	otp = bytes.fromhex(otp_hex)[:msg_len]
	if len(otp) != msg_len:
		raise ValueError(f"Got {len(otp)} bytes, expected {msg_len}")
	return otp

def split_tempered_words(otp: bytes) -> list[int]:
	"""Interpret each 4-byte little-endian chunk as a tempered 32-bit word."""
	return [int.from_bytes(otp[i:i+4], 'little') for i in range(0, 64, 4)]

def recover_partial_state(words: list[int]) -> list[int]:
	"""Apply untemper to each 32-bit tempered output to get raw state entries."""
	return [untemper(w) for w in words]

def collect(err_values, msg_len=64):
	"""Collect tempered and untempered prefixes for multiple err values.

	Returns dict: err -> { 'otp': bytes, 'tempered': [...], 'state': [...] }
	"""
	results = {}
	for e in err_values:
		otp = query_zero_msg(err=e, msg_len=msg_len)
		# For lengths not divisible by 4, last partial word ignored.
		tempered = split_tempered_words(otp[: (len(otp)//4)*4])
		state_prefix = recover_partial_state(tempered)
		results[e] = {
			'otp': otp,
			'tempered': tempered,
			'state': state_prefix,
		}
	return results

def show(results):
	for e, data in results.items():
		print(f"=== err={e} ===")
		print(f"OTP ({len(data['otp'])} bytes): {data['otp'].hex()}")
		for i,w in enumerate(data['tempered']):
			print(f"  T[{i:02d}] = 0x{w:08x}")
		for i,w in enumerate(data['state']):
			print(f"  S[{i:02d}] = 0x{w:08x}")
		print()

def get_first_outputs(seed_int):
    """Simulate Random(seed_int) and return first 16 untempered state words."""
    rng = random.Random(seed_int)
    return [untemper(rng.getrandbits(32)) for _ in range(16)]

def recover_seed_from_limited_outputs(state_prefix_16, k_guess=2):
    """
    Recover seed K given only first 16 state outputs.
    
    For a seed of length k (32-bit words), we need approximately 2k+4 outputs.
    With 16 outputs, we can recover seeds up to k ~ 6.
    
    Algorithm from https://stackered.com/blog/python-random-prediction/:
    - Use first few outputs (S[0], S[1], S[2], S[3]) to deduce I values
    - For small k, we can make assumptions about which I indices map to which K indices
    - Recover K values using recover_Kj_from_Ii
    
    Returns: list of possible K arrays (usually 2 candidates due to MSB ambiguity)
    """
    
    # We have S[0..15] but need outputs at positions like S[227+] to use invertStep properly
    # Since we can't get those, we need a different approach
    
    # For very small seeds (k=1 or k=2), we can try to directly work with the
    # available state values and make inferences about I
    
    # This is incomplete - the article shows we need specific pairs (S[i], S[i+227])
    # which we cannot obtain from a single query giving only first 16 outputs
    
    raise NotImplementedError(
        "Cannot recover seed from only first 16 outputs without additional queries. "
        "Need to collect outputs at positions 227+ or use multiple related seeds (different err values)"
    )

def recover_seed_algebraic():
    """
    Algebraic seed recovery using multiple queries with different err values.
    
    Key insight: If we know S[0..15] for multiple related seeds (key^0, key^1, key^2, ...),
    we can set up equations relating them through the init_by_array process.
    
    For k=2 (64-bit seed = flag converted to int):
    - Collect S[0..3] for err=0, err=1, err=2, err=3
    - Use these to constrain K[0] and K[1]
    - Solve for key = (K[1] << 32) | K[0] (accounting for the +j offset)
    """
    print("[*] Collecting outputs for err=0,1,2,3...")
    samples = {}
    for err in range(4):
        otp = query_zero_msg(err=err, msg_len=64)
        tempered = split_tempered_words(otp)
        state = recover_partial_state(tempered)
        samples[err] = state
        print(f"[+] err={err}: S[0]=0x{state[0]:08x}, S[1]=0x{state[1]:08x}, S[2]=0x{state[2]:08x}, S[3]=0x{state[3]:08x}")
    
    print("\n[*] Attempting algebraic recovery...")
    print("[!] This requires solving the init_by_array equations symbolically.")
    print("[!] For now, trying brute-force with known seed lengths...")
    
    # For typical CTF flags like "flag{...}", the seed is:
    # int.from_bytes(b'flag{...}', 'big')
    # This is typically 10-30 bytes = 80-240 bits = k=3 to k=8 words
    
    # Try to narrow down k by analyzing the state differences
    # Different err values create related seeds, patterns can reveal k
    
    return None

def brute_force_flag():
    """Try to recover the flag by matching observed outputs.
    
    Since we can only get 16 outputs per query and each query re-initializes
    the RNG, we can't use the full 624-output recovery methods. Instead, we
    brute-force the flag content by trying candidates and checking if they
    produce matching first 16 MT state words.
    
    For CTF flags (typically flag{...} format with reasonable length), this
    is feasible.
    """
    print("[*] Querying with err=0...")
    otp = query_zero_msg(err=0, msg_len=64)
    tempered = split_tempered_words(otp)
    target_state = recover_partial_state(tempered)
    
    print(f"[+] Target state (first 4 of 16 words):")
    for i in range(4):
        print(f"    S[{i:02d}] = 0x{target_state[i]:08x}")
    print(f"    ... (12 more)")
    
    import itertools
    import string
    
    print("\n[*] Trying common test flags...")
    test_flags = [
        b"flag{test_flag}",
        b"flag{test}",
        b"flag{hello}",
        b"flag{demo}",
    ]
    
    for test_flag in test_flags:
        key = int.from_bytes(test_flag, 'big')
        computed_state = get_first_outputs(key)
        if computed_state == target_state:
            print(f"\n[✓] FLAG FOUND: {test_flag.decode()}")
            return test_flag.decode()
    
    print("[!] No match in common flags.")
    print("\n[*] Starting systematic brute-force...")
    print("[!] Trying flag{[a-z0-9_]{1,10}}...")
    
    charset = string.ascii_lowercase + string.digits + '_'
    
    for length in range(1, 11):
        print(f"[*] Trying length {length} ({len(charset)**length} combinations)...")
        count = 0
        for combo in itertools.product(charset, repeat=length):
            content = ''.join(combo)
            test_flag = f"flag{{{content}}}".encode()
            key = int.from_bytes(test_flag, 'big')
            computed_state = get_first_outputs(key)
            
            count += 1
            if count % 100000 == 0:
                print(f"    Tried {count} combinations...")
            
            if computed_state == target_state:
                print(f"\n[✓] FLAG FOUND: {test_flag.decode()}")
                return test_flag.decode()
        
        print(f"    Finished length {length}, no match.")
    
    print("\n[!] Brute-force unsuccessful up to length 10.")
    print("[*] Consider:")
    print("    1. Flag may be longer than 10 chars")
    print("    2. Flag may use different charset (uppercase, special chars)")
    print("    3. Flag may not follow flag{...} format")
    return None

def main():
    print("[!] Current implementation uses brute-force for CTF-length flags.")
    print("[!] For a proper algebraic solution, we would need:")
    print("    1. Outputs at positions 227+ (not possible with current challenge)")
    print("    2. OR symbolic solving with z3 using multiple err values")
    print("    3. OR exploit specific properties of typical flag formats\n")
    
    flag = brute_force_flag()
    if flag:
        print(f"\n[+] Recovered flag: {flag}")
    else:
        print("\n[-] Could not recover flag with current approach.")
        print("\n[*] For algebraic recovery, implement:")
        print("    - Z3 solver to constrain K values from multiple err samples")
        print("    - Exploit init_by_array relationships between (key^err1) and (key^err2)")

if __name__ == "__main__":
    main()
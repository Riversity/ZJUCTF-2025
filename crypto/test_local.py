#!/usr/bin/env python3
"""Test the attack locally without needing the server."""

import random
from functions import untemper

def simulate_server(flag, err):
    """Simulate what challenge.py does."""
    key = int.from_bytes(flag.encode(), 'big')
    msg = bytes(64)  # zero message
    otp = random.Random(key ^ err).randbytes(len(msg))
    return otp

def split_tempered_words(otp):
    """Interpret each 4-byte little-endian chunk as a tempered 32-bit word."""
    return [int.from_bytes(otp[i:i+4], 'little') for i in range(0, 64, 4)]

def recover_partial_state(words):
    """Apply untemper to each 32-bit tempered output to get raw state entries."""
    return [untemper(w) for w in words]

def get_first_outputs(seed_int):
    """Simulate Random(seed_int) and return first 16 untempered state words."""
    rng = random.Random(seed_int)
    return [untemper(rng.getrandbits(32)) for _ in range(16)]

# Test with known flag
test_flag = "flag{test_flag}"
print(f"[*] Testing with flag: {test_flag}")

# Get outputs from simulated server
otp = simulate_server(test_flag, err=0)
tempered = split_tempered_words(otp)
target_state = recover_partial_state(tempered)

print(f"[+] Target state (first 4 words):")
for i in range(4):
    print(f"    S[{i:02d}] = 0x{target_state[i]:08x}")

# Try to recover
key = int.from_bytes(test_flag.encode(), 'big')
computed_state = get_first_outputs(key)

print(f"\n[+] Computed state (first 4 words):")
for i in range(4):
    print(f"    S[{i:02d}] = 0x{computed_state[i]:08x}")

if computed_state == target_state:
    print(f"\n[✓] SUCCESS! Flag recovered: {test_flag}")
else:
    print(f"\n[✗] FAILED! States don't match")

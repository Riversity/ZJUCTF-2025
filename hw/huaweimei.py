# Read const from libentry.so and compute flag = CONST32 XOR ( (KEY_A ^ KEY_B_bits) repeated )
import struct, base64
from binascii import hexlify

so = "/home/riversity/ctf/libentry.so"
# file offset of the 32-byte constant in .rodata (from readelf/analysis)
rodata_off = 0x9ad

# constants from modules.abc
KEY_A = 0x7c33515aa5c8efc6
KEY_B_FLOAT = 8.168472e+18  # as seen in modules.abc

with open(so, "rb") as f:
    f.seek(rodata_off)
    const32 = f.read(32)

# pack KEY_A as little-endian u64, KEY_B as little-endian IEEE754 double
k1 = struct.pack(">Q", KEY_A)
k2 = struct.pack(">d", KEY_B_FLOAT)

# compute key8 = k1 XOR k2 (bytewise)
key8 = bytes(a ^ b for a, b in zip(k1, k2))
key32 = key8 * 4

key32 = b"\x37\x0f\x20\x01\x30\x2d\x6b\x62" * 4

flag = bytes(a ^ b for a, b in zip(const32, key32))

print("const32 (hex):", hexlify(const32).decode())
print("KEY_A (hex):", hexlify(k1).decode())
print("KEY_B_bits (hex):", hexlify(k2).decode())
print("key8 (hex):", hexlify(key8).decode())
print("flag (hex):", hexlify(flag).decode())
print("flag (ascii):", flag.decode(errors="replace"))

# 6d457542646b100a
# 037f50786f452a12
# 47767f69515d3458
# 1e504f775f53151f
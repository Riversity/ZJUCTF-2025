def rc4(key_str, data):
    # Convert key string to bytes
    key = [ord(c) for c in key_str]
    S = list(range(256))
    j = 0
    
    # KSA (Key Scheduling Algorithm)
    for i in range(256):
        j = (j + S[i] + key[i % len(key)]) % 256
        S[i], S[j] = S[j], S[i]

    # PRGA (Pseudo-Random Generation Algorithm)
    i = j = 0
    out = []
    for char in data:
        i = (i + 1) % 256
        j = (j + S[i]) % 256
        S[i], S[j] = S[j], S[i]
        k = S[(S[i] + S[j]) % 256]
        out.append(char ^ k)
        
    return bytearray(out)

# The ciphertext bytes from unk_140005080 (Same as the fake flag target)
target_bytes = [
    0xB6, 0x83, 0x31, 0x0F, 0x47, 0x13, 0x39, 0x9F, 0xB1, 0x74, 0xCD, 0x6C, 
    0x2B, 0x0F, 0xD1, 0xFB, 0xC4, 0x76, 0xA5, 0xB9, 0xEF, 0xB3, 0x28, 0x88, 
    0x59, 0x0D, 0xAF, 0x6D, 0x4F, 0x05, 0xA7, 0xB5, 0xE5, 0xDF, 0x97, 0x94
]

# Try the key as found in memory
key1 = "kcabllaC_SLT"
flag1 = rc4(key1, target_bytes)
print(f"Key '{key1}': {flag1}")
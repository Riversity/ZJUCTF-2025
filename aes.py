#!/usr/bin/env python3
"""
Encrypt arbitrary input bytes with AES/ECB/PKCS5Padding and print Base64.

Usage examples:

    # encrypt a file
    python3 aes.py --key "mysecretkey01234" --infile payload.bin

    # encrypt stdin
    cat payload.bin | python3 aes.py --key "mysecretkey01234"

The script will try to use PyCryptodome (`Crypto.Cipher.AES`) if available
for direct AES encryption (preferred). If not available, it falls back to
`openssl enc -aes-*-ecb -K <hex>` (so `openssl` must be installed for that
path). The key is taken as the UTF-8 bytes of the provided string and must
be 16, 24 or 32 bytes long.
"""

import argparse
import os
import shutil
import subprocess
import sys
import tempfile
import base64


def find_executable(name):
    return shutil.which(name)


def pad_pkcs7(data, block_size=16):
    pad_len = block_size - (len(data) % block_size)
    return data + bytes([pad_len]) * pad_len


def encrypt_with_pycrypto(data, key_bytes):
    try:
        from Crypto.Cipher import AES
    except Exception:
        raise RuntimeError('PyCryptodome not available')
    if len(key_bytes) not in (16, 24, 32):
        raise RuntimeError('Key must be 16/24/32 bytes long')
    cipher = AES.new(key_bytes, AES.MODE_ECB)
    padded = pad_pkcs7(data, 16)
    return cipher.encrypt(padded)


def encrypt_with_openssl_bytes(data, key_bytes):
    openssl = find_executable('openssl')
    if not openssl:
        raise RuntimeError('openssl not found in PATH; please install openssl or install PyCryptodome')
    keylen = len(key_bytes)
    if keylen == 16:
        cipher_flag = '-aes-128-ecb'
    elif keylen == 24:
        cipher_flag = '-aes-192-ecb'
    elif keylen == 32:
        cipher_flag = '-aes-256-ecb'
    else:
        raise RuntimeError('Key must be 16/24/32 bytes long (got %d)' % keylen)

    with tempfile.TemporaryDirectory() as td:
        in_path = os.path.join(td, 'in.bin')
        out_path = os.path.join(td, 'out.bin')
        with open(in_path, 'wb') as f:
            f.write(data)
        keyhex = key_bytes.hex()
        cmd = [openssl, 'enc', cipher_flag, '-in', in_path, '-out', out_path, '-K', keyhex, '-nosalt']
        proc = subprocess.run(cmd, capture_output=True)
        if proc.returncode != 0:
            raise RuntimeError('openssl failed:\n' + proc.stderr.decode())
        with open(out_path, 'rb') as f:
            return f.read()


def main():
    parser = argparse.ArgumentParser(description='AES/ECB/PKCS5 encrypt bytes -> Base64')
    # parser.add_argument('--key', '-k', required=True, help='AES key string (UTF-8). Must be 16/24/32 bytes long.')
    parser.add_argument('--infile', '-i', help='Input file to encrypt (binary). If omitted, reads stdin.')
    args = parser.parse_args()

    key = "e45e329feb5d925b"

    key_bytes = key.encode('utf-8')
    if len(key_bytes) not in (16, 24, 32):
        print('Error: key length must be 16, 24 or 32 bytes when encoded as UTF-8. Got length=%d' % len(key_bytes), file=sys.stderr)
        sys.exit(2)

    if args.infile:
        if not os.path.exists(args.infile):
            print('Error: infile not found: %s' % args.infile, file=sys.stderr)
            sys.exit(1)
        with open(args.infile, 'rb') as f:
            data = f.read()
    else:
        data = sys.stdin.buffer.read()

    # Try PyCryptodome first
    try:
        ciphertext = encrypt_with_pycrypto(data, key_bytes)
    except Exception:
        # Fallback to openssl
        try:
            ciphertext = encrypt_with_openssl_bytes(data, key_bytes)
        except Exception as e:
            print('Encryption failed:', e, file=sys.stderr)
            sys.exit(1)

    b64 = base64.b64encode(ciphertext).decode('ascii')
    print(b64)


if __name__ == '__main__':
    main()

import os, random
flag = os.getenv("FLAG", "flag{test_flag}")

def encrypt(key, message):
    otp = random.Random(key).randbytes(len(message))
    return bytes([i ^ j for i, j in zip(otp, message)])

while True:
    try:
        key = int.from_bytes(flag.encode(), 'big')
        msg = bytes.fromhex(input('input msg: '))[:64]
        err = int(input('input err: '))
        print('encrypted: ', encrypt(key ^ err, msg).hex())
    except:
        print('error')
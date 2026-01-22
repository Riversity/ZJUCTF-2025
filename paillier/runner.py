from Crypto.Util.number import getStrongPrime, long_to_bytes, bytes_to_long
from random import randint
import math

print("Welcome to the Oracle")
n = int(input("n:"))
# Ef = int(input("Enc flag:"))
g = n + 1

n2 = pow(n, 2)

# def encrypt(m):
#     return (pow(randint(1, n - 1), n, n2) * pow(g, m, n2)) % n2

def Enc(m):
    return (pow(g, m, n2)) % n2

# LEN = 8 * 39

# def CCC(m): # copy
#     # return ((1 + pow(2, 8+LEN, n2) + pow(2, 16+2*LEN, n2)) * Enc(45) + (pow(2, 8, n2) + pow(2, 16+LEN, n2)) * m) % n2
#     return pow(Enc(45), 2)
# return (pow(2, 8+LEN, n2) * Enc(bytes_to_long(b"ZJUCTF{")) + 256 * m + Enc(bytes_to_long(b"}"))) % n2

def BBB(Em, len): # ZJUCTF
    return pow(Enc(25414477966231163), pow(2, 8*len+8), n2) * pow(Em, pow(2, 8), n2) * Enc(125) % n2

def SUB(Em, offset, t):
    return pow(t, -pow(2, 8*offset), n2) * Em % n2

while True:
    # print("n length:" + str(math.log2(n)))

    while(1):
        method = input("Method:")
        if method == "Z" or method == "B":
            Em = int(input("Em:"))
            len = int(input("len:"))
            print(str(Em)+','+str(BBB(Em, len)))
        # elif(method == "Sc"):
        #     Em = int(input("Em:"))
        #     offset = int(input("offset:"))
        #     Et = int(input("Et:"))
        #     print(str(SUB(Em, offset, Et)))
        elif method == "S":
            Em = int(input("Em:"))
            offset = int(input("offset:"))
            t = Enc(bytes_to_long(bytes(input("t:"), encoding="ascii")))
            print(str(SUB(Em, offset, t)))
        print()
        input()

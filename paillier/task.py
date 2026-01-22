from Crypto.Util.number import getStrongPrime, long_to_bytes, bytes_to_long
from random import randint,shuffle

FLAG = b"w3lcOme_7O_ZJUCTF_2025_HapPY_3xp1oiT1nG"

class Paillier:
    # en.wikipedia.org/wiki/Paillier_cryptosystem
    def __init__(self, p, q):
        self.n = p * q
        self.n2 = pow(self.n, 2)
        self.l = (p - 1) * (q - 1)
        self.mu = pow(self.l, -1, self.n)
        self.g = self.n + 1
        self.L = lambda x : (x - 1) // self.n
        
    def encrypt(self, m):
        return (pow(randint(1, self.n - 1), self.n, self.n2) * pow(self.g, m, self.n2)) % self.n2
        
    def decrypt(self, c):
        return (self.L(pow(c, self.l, self.n2)) * self.mu) % self.n

paillier = Paillier(getStrongPrime(1024), getStrongPrime(1024))
print(f"{paillier.n = }")
print("Maybe a treasure for you: ", paillier.encrypt(bytes_to_long(FLAG)))

# math = 123456789
# did = b"-" + long_to_bytes(math) + b"-" + long_to_bytes(math) + b"-"
# print(did)
# print(bytes_to_long(did))

# me = paillier.encrypt(math)
# print(paillier.decrypt(me*(2*paillier.n+1)))

# print(bytes_to_long(b"ZJUCTF{"))
# print(bytes_to_long(b"}"))

# n2 = paillier.n2
# Ef = paillier.encrypt(bytes_to_long(FLAG))
# LEN = 8*len(FLAG)
# print(long_to_bytes(paillier.decrypt((pow(paillier.encrypt(25414477966231163), pow(2, LEN+8), n2) * pow(Ef, pow(2, 8), n2) * paillier.encrypt(125)) % n2)))

actions = {
    "S": lambda x : x,
    "C": lambda x : b"-" + x + b"-" + x + b"-",
    "B": lambda x : b"ZJUCTF{" + x + b"}",
    "R": lambda x : (lambda y: (shuffle(y), b"".join(y))[1])(list(x))
    # "STAND STILL ONLY": lambda x : x,
    # "CTRL-C + CTRL-V": lambda x : b"-" + x + b"-" + x + b"-",
    # "BEGGING FOR FLAG": lambda x : b"ZJUCTF{" + x + b"}",
    # "RANDOM SHUFFLE": lambda x : (lambda y: (shuffle(y), b"".join(y))[1])(list(x))
}

while True:
    action = input("Show me how skilled you are at additive homomorphism: ")
    assert action in actions
    x,y = map(int, input("Parameters: ").split(","))

    if actions[action](long_to_bytes(paillier.decrypt(x))) == long_to_bytes(paillier.decrypt(y)):
        print("Good job, bro 😈")
    else:
        print("🤬")
    print(actions[action](long_to_bytes(paillier.decrypt(x))))
    print(long_to_bytes(paillier.decrypt(y)))

'''
B可以判断x的长度
可以通过减去第一位看长度变没变
来一位一位找下去
'''
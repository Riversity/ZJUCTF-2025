from sage.all import *
from Crypto.Util.number import *

flag = "ZJUCTF{REDACTED}"


class Curve_2:
    def __init__(self, p):
        self.R, self.x = PolynomialRing(GF(p), "x").objgen()
        self.F = self.R.base_ring()
        self.f = self.R.random_element(5).monic()
        self.H = HyperellipticCurve(self.f)
        self.J = self.H.jacobian()(self.F)

    def random_element(self):
        while True:
            try:
                A = self.H.lift_x(self.F.random_element())
                B = self.H.lift_x(self.F.random_element())
                break
            except:
                continue
        return self.J(A) + self.J(B)


p = getPrime(32)
print(f"{p=}")

C = Curve_2(p)

D = C.random_element()
print(f"{D=}")

cnt = 0

for _ in range(20):
    k = getPrime(16)
    D2 = k * D
    print(f"{D2=}")
    k2 = int(input("k2="))
    if D == k2 * D2:
        cnt += 1

if cnt >= 15:
    print(flag)

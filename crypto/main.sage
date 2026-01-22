from Crypto.Util.number import *
from random import randint
import os

flag = os.getenv("FLAG")

p = getPrime(32)
PR.<x> = PolynomialRing(Zmod(p))
f = PR([randint(0, p-1) for _ in range(32)])
print(f"p = {p}")

used_moduli = set()

alarm(10)
try:
	while True:
		option = int(input("Give me your choice:"))
		if option == 1:
			modulus = int(input("modulus:"))
			eval_point = int(input("eval_point:"))
			assert 0 < modulus < 750 and 0 <= eval_point < modulus and modulus not in used_moduli and is_prime(modulus)
			used_moduli.add(modulus)
			result = f.change_ring(Zmod(modulus))(eval_point)
			print(f"result = {result}")
		elif option == 2:
			coeffs = [int(_) for _ in input("Give me your answer:").strip().split()]
			if coeffs == f.list():
				print("Correct! Here is your flag:", flag)
			break
		else:
			print("Bye~")
			break
except:
	print("Error!")
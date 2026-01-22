from sympy import isprime
import math
from typing import List, Dict, Tuple

# def product_primes(limit: int = 750) -> int:
# 	"""Return product of all primes p where 2 <= p < limit."""
# 	prod = 1
# 	for n in range(2, limit):
# 		if isprime(n):
# 			prod *= n
# 	return prod

def split_primes_into_packets(num_packets: int = 32, limit: int = 750, max_iters: int = 1000) -> List[List[int]]:
	"""Return list of `num_packets` lists of primes whose log2-products are balanced.
	Uses greedy init then local improvement (single moves and pairwise swaps)."""
	# collect primes and their log2 weights
	primes = [p for p in range(2, limit) if isprime(p)]
	weights: Dict[int, float] = {p: math.log2(p) for p in primes}
	total = sum(weights.values())
	target = total / num_packets

	# greedy init: largest-first into bin with smallest sum
	primes.sort(key=lambda p: weights[p], reverse=True)
	sums = [0.0] * num_packets
	buckets: List[List[int]] = [[] for _ in range(num_packets)]
	for p in primes:
		i = min(range(num_packets), key=lambda idx: sums[idx])
		buckets[i].append(p)
		sums[i] += weights[p]

	def max_deviation(sums_list: List[float]) -> float:
		return max(abs(s - target) for s in sums_list)

	# local improvement loop
	it = 0
	while it < max_iters:
		it += 1
		improved = False
		current_max_dev = max_deviation(sums)

		# Try single-item moves: move one prime from bin i to bin j if it reduces max deviation
		# Prefer moves from bins above target to below target
		# iterate bins sorted by current sum descending to target
		bin_order = sorted(range(num_packets), key=lambda idx: sums[idx], reverse=True)
		for i in bin_order:
			# small optimization: skip if this bin is already <= target and others >= target
			for p in list(buckets[i]):  # copy to allow modification
				wp = weights[p]
				# consider candidate destination bins sorted by increasing sum
				for j in sorted(range(num_packets), key=lambda idx: sums[idx]):
					if i == j:
						continue
					new_sums = sums.copy()
					new_sums[i] -= wp
					new_sums[j] += wp
					if max_deviation(new_sums) + 1e-12 < current_max_dev:
						# perform move
						buckets[i].remove(p)
						buckets[j].append(p)
						sums[i] -= wp
						sums[j] += wp
						current_max_dev = max_deviation(sums)
						improved = True
						break
				if improved:
					break
			if improved:
				break

		if improved:
			continue

		# Try pairwise swaps between bins
		found_swap = False
		for a in range(num_packets):
			for b in range(a + 1, num_packets):
				# try all pairs p in a, q in b
				for p in list(buckets[a]):
					for q in list(buckets[b]):
						wp, wq = weights[p], weights[q]
						new_sa = sums[a] - wp + wq
						new_sb = sums[b] - wq + wp
						# build new_sums for deviation check
						new_sums = sums.copy()
						new_sums[a] = new_sa
						new_sums[b] = new_sb
						if max_deviation(new_sums) + 1e-12 < current_max_dev:
							# perform swap
							buckets[a].remove(p); buckets[a].append(q)
							buckets[b].remove(q); buckets[b].append(p)
							sums[a] = new_sa; sums[b] = new_sb
							found_swap = True
							current_max_dev = max_deviation(sums)
							break
					if found_swap:
						break
				if found_swap:
					break
			if found_swap:
				break

		if found_swap:
			continue

		# no improvement found
		break

	return buckets

if __name__ == "__main__":
	groups = split_primes_into_packets(32, 750)

	# sort primes inside each group so the smallest element is first
	groups = [sorted(g) for g in groups]

	# sort groups by their smallest element (empty groups go to the end)
	groups_sorted = sorted(groups, key=lambda g: (min(g) if g else float('inf')))

	for i, g in enumerate(groups_sorted):
		prod = 1
		for p in g:
			prod *= p
		print(f"packet {i}: count={len(g)} log2={math.log2(prod):.6f} primes={g}")

	# write hardcoded packets to a separate python file for later use
	with open("/home/riversity/ctf/packets.py", "w") as f:
		f.write("# filepath: /home/riversity/ctf/packets.py\n")
		f.write("PACKETS = [\n")
		for g in groups_sorted:
			f.write(f"    {g!r},\n")
		f.write("]\n")
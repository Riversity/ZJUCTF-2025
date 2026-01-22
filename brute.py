
token = "517557d10a3aff098a898753317e8ef0b2822540d067490585c41d39d847ed7a"
pref = "ZJUCTF{"
suff = "}"

md = "5f9601066c7ee059d8fdf0d710c7bc50"

# Brute-force the middle part length from 1 to 10
# ASCII from 21 to 126
import itertools
import hmac
import hashlib

def check_flag(flag):
    h = hmac.new(token.encode(), flag.encode(), hashlib.md5).hexdigest()
    return h == md

chars = [chr(i) for i in range(21, 127)]
for length in range(0, 6):
    for combo in itertools.product(chars, repeat=length):
        middle = ''.join(combo)
        flag = middle
        if check_flag(flag):
            print("Found flag:", pref + flag + suff)
            break
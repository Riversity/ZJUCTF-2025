import sys
import re
from collections import Counter

if len(sys.argv) < 2:
    print("Usage: python xref_delta.py <pdf_path>")
    sys.exit(1)

pdf_path = sys.argv[1]
with open(pdf_path, 'rb') as f:
    data = f.read()

# Find xref table
m = re.search(b"\nxref\n", data)
if not m:
    m = re.search(b"\rxref\r\n", data)
if not m:
    print("No plain xref table found")
    sys.exit(1)
start = m.start()
# find trailer after xref
m2 = re.search(b"\ntrailer\n", data[start:])
if not m2:
    m2 = re.search(b"\r\ntrailer\r\n", data[start:])
if not m2:
    print("Couldn't find trailer after xref")
    sys.exit(1)
end = start + m2.start()

xref_block = data[start:end]
lines = xref_block.splitlines()
# skip the first line which is 'xref'
lines = lines[1:]

offsets = []
for line in lines:
    # skip section header like '0 290'
    if re.match(b"^\d+ \d+$", line.strip()):
        continue
    # match offset lines like '0000000100 00000 n '
    m = re.match(b"^(\d{10}) \d{5} ([fn])", line)
    if m:
        off = int(m.group(1))
        offsets.append(off)

if not offsets:
    print("No offsets parsed from xref")
    sys.exit(1)

print(f"Parsed {len(offsets)} offsets (showing first 60):")
for i,o in enumerate(offsets[:60]):
    print(f"{i:4d}: {o}")

# compute deltas
deltas = [offsets[i+1]-offsets[i] for i in range(len(offsets)-1)]
print("\nFirst 120 deltas:")
for i,d in enumerate(deltas[:120]):
    print(f"{i:4d}: {d}")

cnt = Counter(deltas)
print("\nDelta histogram (top 20):")
for v,c in cnt.most_common(20):
    print(f"{v}: {c}")

# try direct byte decoding
b = bytes([d % 256 for d in deltas])
print("\nDirect delta%256 decode (printable window):")
# show longest printable substrings
import string
is_print = lambda c: 32 <= c < 127
cur = []
parts = []
for ch in b:
    if is_print(ch):
        cur.append(chr(ch))
    else:
        if cur:
            parts.append(''.join(cur))
            cur=[]
if cur:
    parts.append(''.join(cur))
parts = [p for p in parts if len(p) >= 4]
for p in parts[:10]:
    print(p)
if not parts:
    print("No printable substrings >=4 chars found")

# if only two main deltas, try bit mapping
if len(cnt) >= 2:
    top = [v for v,_ in cnt.most_common(2)]
    top_sorted = sorted(top)
    small, large = top_sorted[0], top_sorted[1]
    print(f"\nTop two deltas: {small} (small) and {large} (large)")
    bits = []
    for d in deltas:
        if d == small:
            bits.append('0')
        elif d == large:
            bits.append('1')
        else:
            bits.append('?')
    bitstr = ''.join(bits)
    # find runs without ? and decode
    import textwrap
    chunks = [c for c in re.split('0|1', bitstr) if c!='']
    # Instead find contiguous sequences of 0/1
    sequences = re.findall('[01]+', bitstr)
    if sequences:
        print(f"Found {len(sequences)} contiguous bit sequences; trying first ones")
        for seq in sequences[:5]:
            # group into bytes
            byts = []
            for i in range(0, len(seq)-7, 8):
                byte = seq[i:i+8]
                byts.append(int(byte,2))
            if byts:
                try:
                    s = bytes(byts).decode('utf-8', errors='ignore')
                except:
                    s = str(byts)
                print(f"bits({len(seq)})-> {s[:200]}")
    else:
        print("No clean 0/1 sequences for top-two mapping")

# try mapping small deltas to 0 and larger to 1 using median
med = sorted(cnt)[len(cnt)//2]
bits2 = []
for d in deltas:
    bits2.append('0' if d <= med else '1')
bitstr2 = ''.join(bits2)
sequences2 = re.findall('[01]+', bitstr2)
if sequences2:
    print("\nMedian-based bit decode (first sequence -> ascii):")
    seq = sequences2[0]
    byts = []
    for i in range(0, len(seq)-7, 8):
        byts.append(int(seq[i:i+8],2))
    if byts:
        print(bytes(byts).decode('utf-8', errors='ignore'))

print('\nDone')

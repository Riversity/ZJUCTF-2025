# Attack on challenge.py - MT19937 Seed Recovery

## Overview

This attack recovers the flag from `challenge.py` which uses Python's Mersenne Twister PRNG seeded with `int.from_bytes(flag.encode(), 'big')`.

## Key Insights

1. **Fixed Key**: The key (derived from flag) is constant across queries
2. **Controlled Error**: We control the `err` parameter, so `key ^ err` gives us related seeds
3. **Observable Outputs**: Each query with a 64-byte zero message reveals 16 consecutive MT outputs (via `randbytes(64)`)
4. **Untemper**: We can reverse the MT tempering to get raw internal state words
5. **Brute-force**: With only 16 outputs per query (not the full 624 needed for algebraic recovery), we brute-force the flag content

## Attack Method

### Method 1: Simple Brute-force (Implemented)

1. Query with `err=0` to get 16 MT outputs
2. Untemper them to get internal state words `S[0..15]`
3. Try candidate flags `flag{...}`, compute their first 16 state words
4. Match against observed state

**Complexity**: Depends on flag charset and length
- Length 4: 37^4 ≈ 1.8M tries (seconds)
- Length 6: 37^6 ≈ 2.5B tries (minutes)
- Length 8: 37^8 ≈ 3.5T tries (hours/days)

### Method 2: Algebraic Recovery (Not Implemented)

If the flag is very long, we could:
1. Collect outputs from multiple `err` values
2. Model `init_by_array` symbolically
3. Solve for key bytes using relationship between related seeds

This requires deep understanding of MT initialization and constraint solving.

## Files

- `attack.py` - Main attack script with brute-force
- `test_local.py` - Local testing without network
- `functions.py` - MT recovery helpers (untemper, rewindState, etc.)

## Usage

```bash
# If server is running on localhost:18964
python3 attack.py

# For local testing
python3 test_local.py
```

## Limitations

- Only gets 16 outputs per query (challenge limits to 64 bytes)
- Can't use full 624-output algebraic recovery methods
- Brute-force is limited by computational resources
- Assumes flag follows `flag{[a-z0-9_]*}` pattern

## Extensions

To handle longer flags:
1. Add more charsets (uppercase, special chars)
2. Implement multi-threaded brute-force
3. Use dictionary-based attacks for common words
4. Implement algebraic recovery via `init_by_array` inversion

#!/usr/bin/env python3
"""
Extract and decode the ZJUCTF flag from the AST JSON
"""

import json
import base64
import sys
from Crypto.Cipher import AES
from Crypto.Util.Padding import unpad
import gzip

def load_ast_data(json_file):
    """Load the AST JSON and extract the encoded data arrays"""
    print(f"Loading {json_file}...")
    with open(json_file, 'r', encoding='utf-8') as f:
        ast = json.load(f)
    
    data_arrays = {}
    array_counter = {}
    
    def find_arrays(node):
        """Recursively find VarDecl nodes with array data"""
        if isinstance(node, dict):
            if node.get('kind') == 'VarDecl' and 'inner' in node:
                var_name = node.get('init', '')
                var_id = node.get('id', 'unknown')
                # Look for InitListExpr with array data
                for child in node.get('inner', []):
                    if child.get('kind') == 'InitListExpr':
                        array_values = extract_array_values(child)
                        if array_values and len(array_values) > 10:  # Arrays with more than 10 elements
                            type_info = node.get('type', {})
                            qualType = type_info.get('qualType', '')
                            # Track how many times we've seen this name
                            if var_name not in array_counter:
                                array_counter[var_name] = 0
                            else:
                                array_counter[var_name] += 1
                            
                            # Create unique key
                            if array_counter[var_name] == 0:
                                key = var_name
                            else:
                                key = f"{var_name}_{array_counter[var_name]}"
                            
                            print(f"Found array '{key}' ({qualType}) with {len(array_values)} elements, id={var_id[:16]}...")
                            data_arrays[key] = array_values
            
            # Recurse into children
            for key, value in node.items():
                if key == 'inner' and isinstance(value, list):
                    for child in value:
                        find_arrays(child)
                elif isinstance(value, dict):
                    find_arrays(value)
                elif isinstance(value, list):
                    for item in value:
                        if isinstance(item, dict):
                            find_arrays(item)
    
    def extract_array_values(init_list):
        """Extract integer values from InitListExpr"""
        values = []
        for item in init_list.get('inner', []):
            if item.get('kind') == 'IntegerLiteral':
                val_str = item.get('value', '0')
                values.append(int(val_str))
            elif item.get('kind') == 'ImplicitCastExpr':
                # Look inside cast
                for inner in item.get('inner', []):
                    if inner.get('kind') == 'IntegerLiteral':
                        val_str = inner.get('value', '0')
                        values.append(int(val_str))
        return values
    
    find_arrays(ast)
    return data_arrays

def custom_base64_decode(encoded_str):
    """Decode with custom base64 alphabet"""
    # Build the custom alphabet
    alphabet_parts = [
        "ABCDIdHIJKLqrstuE6745eIbb7",
        "vwxMNOefqhEFGijV97B9Bit7Yres",
        "TU234WXYnopyzT1kvQ64ciIo8y12d",
        "lmRS567PQZab89+/="
    ]
    custom = ''.join(alphabet_parts)
    custom = list(custom)
    custom[4] = 'c'
    custom[24] = 'g'
    custom[45] = '0'  # This is the position after incrementing in the code
    custom = ''.join(custom)
    
    standard = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
    
    # Trim to 65 chars if needed
    custom = custom[:65]
    
    # Create translation table - map each custom char to standard char
    trans = str.maketrans(custom, standard)
    standard_b64 = encoded_str.translate(trans)
    
    return base64.b64decode(standard_b64).decode('utf-8')

def part2_decode(part2_array):
    """Decode part 2 using cipher functions"""
    cipher_funcs = [
        lambda x: x ^ 35,      # cd1
        lambda x: x - 776,     # cd2
        lambda x: 67,          # cd3
        lambda x: x + 42,      # cd4
    ]
    
    result = []
    for i, val in enumerate(part2_array):
        func = cipher_funcs[i % 4]
        result.append(chr(func(val)))
    
    result[6] = 'm'
    result[10] = 'f'
    return ''.join(result)

def part3_aes_decrypt(hex_str, key, iv):
    """AES-256-CBC decryption"""
    ciphertext = bytes.fromhex(hex_str)
    cipher = AES.new(key.encode('utf-8')[:32], AES.MODE_CBC, iv.encode('utf-8')[:16])
    plaintext = unpad(cipher.decrypt(ciphertext), AES.block_size)
    return plaintext.decode('utf-8')

def gzip_decode(data_array):
    """Decompress gzip data"""
    data_bytes = bytes(data_array)
    return gzip.decompress(data_bytes)

def main():
    # Load AST and extract data
    data = load_ast_data('ZJUCTF.json')
    
    print("\n" + "="*60)
    print("Extracted arrays:")
    for name, arr in data.items():
        print(f"  {name}: {len(arr)} bytes")
    
    # Try to decode what we have
    print("\n" + "="*60)
    print("Decoding flag...\n")
    
    # Part 1: Base64 decode
    part1_encoded = "e4oOv6wHj5W1wHNShC5="
    try:
        part1 = custom_base64_decode(part1_encoded)
        print(f"Part 1 (base64): {part1}")
    except Exception as e:
        print(f"Part 1 decode error: {e}")
        # Try simple decode
        try:
            part1_simple = base64.b64decode(part1_encoded).decode('latin-1')
            print(f"Part 1 (simple b64): {part1_simple[:50]}")
        except:
            pass
    
    # Part 2: Cipher decode - use the actual array from JSON
    if 'c' in data and len(data['c']) == 14:
        part2_array = data['c']
        try:
            part2 = part2_decode(part2_array)
            print(f"Part 2 (cipher): {part2}")
        except Exception as e:
            print(f"Part 2 decode error: {e}")
    else:
        print("Part 2: array not found")
    
    # Part 3: AES decrypt
    part3_hex = "e3d08f470b061df1cca94eb68adaffb011f1f19f26770496494033f497302ffe"
    aes_key = "ZJUCTF{flag_is_here_just_kidding}"
    aes_iv = "This is a RC2 IV"
    try:
        part3 = part3_aes_decrypt(part3_hex, aes_key, aes_iv)
        print(f"Part 3 (AES): {part3}")
    except Exception as e:
        print(f"Part 3 decode error: {e}")
    
    # Part 5 & 6: Gzip decompress the two large arrays
    for array_name in ['c_1', 'c_2']:
        if array_name in data:
            try:
                decompressed = gzip_decode(data[array_name])
                print(f"\n{array_name} (gzip decompressed, {len(decompressed)} bytes, first 200 chars):")
                print(decompressed[:200])
                # Try to decode as text
                try:
                    text = decompressed.decode('utf-8')
                    print(f"  -> Decoded text (first 200): {text[:200]}")
                except:
                    print(f"  -> Binary data")
            except Exception as e:
                print(f"{array_name} gzip decode error: {e}")
    
    print("\n" + "="*60)
    print("Flag extraction complete!")

if __name__ == '__main__':
    main()

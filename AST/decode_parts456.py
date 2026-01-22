#!/usr/bin/env python3
"""
Decode Parts 4, 5, 6 from ZJUCTF
"""

import json
import gzip

def load_arrays(json_file):
    """Extract the encoded data arrays from AST JSON"""
    print(f"Loading {json_file}...")
    with open(json_file, 'r', encoding='utf-8') as f:
        ast = json.load(f)
    
    arrays = {}
    
    def extract_array_values(init_list):
        """Extract integer values from InitListExpr"""
        values = []
        for item in init_list.get('inner', []):
            if item.get('kind') == 'IntegerLiteral':
                values.append(int(item.get('value', '0')))
            elif item.get('kind') == 'ImplicitCastExpr':
                for inner in item.get('inner', []):
                    if inner.get('kind') == 'IntegerLiteral':
                        values.append(int(inner.get('value', '0')))
        return values
    
    def find_arrays(node):
        if isinstance(node, dict):
            if node.get('kind') == 'VarDecl':
                node_id = node.get('id', '')
                type_info = node.get('type', {})
                qualType = type_info.get('qualType', '')
                
                # Look for the two specific arrays by ID
                if node_id == '0x5624ccad09b8' or '1754' in qualType:  # Part5Code
                    for child in node.get('inner', []):
                        if child.get('kind') == 'InitListExpr':
                            values = extract_array_values(child)
                            if values:
                                print(f"Found Part5Code array (1754 bytes)")
                                arrays['part5'] = values
                                
                elif node_id == '0x5624ccb3f0e8' or '2282' in qualType:  # Part6Code
                    for child in node.get('inner', []):
                        if child.get('kind') == 'InitListExpr':
                            values = extract_array_values(child)
                            if values:
                                print(f"Found Part6Code array (2282 bytes)")
                                arrays['part6'] = values
            
            for key, value in node.items():
                if isinstance(value, dict):
                    find_arrays(value)
                elif isinstance(value, list):
                    for item in value:
                        if isinstance(item, dict):
                            find_arrays(item)
    
    find_arrays(ast)
    return arrays

def decode_part5(encoded_array):
    """Decode Part5: XOR with 152, then gzip decompress, extract characters"""
    # XOR with 152
    xored = bytes([b ^ 152 for b in encoded_array])
    
    # Gzip decompress
    decompressed = gzip.decompress(xored)
    
    print(f"  Part5 decompressed size: {len(decompressed)} bytes")
    print(f"  First 100 bytes: {decompressed[:100]}")
    
    # Extract characters at indices starting from 6, step 133, up to 90 chars
    result = []
    for i in range(6, min(6 + 90 * 133, len(decompressed)), 133):
        if i < len(decompressed):
            result.append(chr(decompressed[i]))
    
    if 16 < len(decompressed):
        result[16 - 6] = chr(decompressed[16])  # Position might be wrong, trying adjustment
    
    result_str = ''.join(result)
    print(f"  Part5 extracted (raw): {result_str[:50]}")
    
    return result_str

def decode_part6(encoded_array):
    """Decode Part6: XOR with 152, then gzip decompress"""
    # XOR with 152
    xored = bytes([b ^ 152 for b in encoded_array])
    
    # Gzip decompress
    decompressed = gzip.decompress(xored)
    
    print(f"  Part6 decompressed size: {len(decompressed)} bytes")
    
    # This is an executable that will be run
    # Search for printable strings that might be part of the flag
    text = decompressed.decode('latin-1', errors='ignore')
    
    # Extract all printable strings longer than 5 chars
    import re
    strings = re.findall(r'[\x20-\x7e]{5,}', text)
    
    print(f"  Part6 interesting strings:")
    for s in strings[:10]:  # Show first 10
        if any(c in s for c in ['flag', 'FLAG', '{', '}', '_', '-']):
            print(f"    {s}")
    
    # Look for flag-like patterns
    for s in strings:
        if re.match(r'^[A-Za-z0-9_\-]+$', s) and 5 < len(s) < 50:
            if any(c in s for c in ['-', '_']) and not s.startswith('lib'):
                return s
    
    return ""

def main():
    # Load the arrays
    arrays = load_arrays('ZJUCTF.json')
    
    if not arrays:
        print("Error: Could not find encoded arrays!")
        return
    
    print("\n" + "="*60)
    print("DECODING PARTS 4, 5, 6")
    print("="*60)
    
    # Part 4 is likely just a separator or part of the structure
    part4 = ""
    
    # Decode Part 5
    if 'part5' in arrays:
        try:
            part5 = decode_part5(arrays['part5'])
            print(f"\nPart 5 decoded: {part5}")
            part4 += part5
        except Exception as e:
            print(f"\nPart 5 decode error: {e}")
            import traceback
            traceback.print_exc()
    
    # Decode Part 6
    if 'part6' in arrays:
        try:
            part6 = decode_part6(arrays['part6'])
            print(f"\nPart 6 decoded: {part6}")
            part4 += part6
        except Exception as e:
            print(f"\nPart 6 decode error: {e}")
            import traceback
            traceback.print_exc()
    
    print("\n" + "="*60)
    print("COMBINED FLAG PARTS")
    print("="*60)
    
    # Combine all parts
    part1 = "ZJUCTF{"
    part2 = "U_C4n-m0d1fy-U"
    part3 = "R_PoC-int0_s0me7hinG-byp4s"
    
    full_flag = part1 + part2 + part3 + part4 + "}"
    print(f"\n{full_flag}\n")
    
    print("="*60)

if __name__ == '__main__':
    main()

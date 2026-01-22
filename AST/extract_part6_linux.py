#!/usr/bin/env python3
"""
Extract and run Part6 executable on Linux
Usage: python3 extract_part6_linux.py
"""

import json
import gzip
import os
import subprocess

def extract_array(json_file, target_id='0x5624ccb3f0e8'):
    """Extract Part6Code array from JSON"""
    with open(json_file, 'r', encoding='utf-8') as f:
        ast = json.load(f)
    
    def find_array(node):
        if isinstance(node, dict):
            if node.get('id') == target_id:
                for child in node.get('inner', []):
                    if child.get('kind') == 'InitListExpr':
                        values = []
                        for item in child.get('inner', []):
                            if item.get('kind') == 'IntegerLiteral':
                                values.append(int(item.get('value', '0')))
                            elif item.get('kind') == 'ImplicitCastExpr':
                                for inner in item.get('inner', []):
                                    if inner.get('kind') == 'IntegerLiteral':
                                        values.append(int(inner.get('value', '0')))
                        return bytes(values)
            
            for value in node.values():
                if isinstance(value, dict):
                    result = find_array(value)
                    if result:
                        return result
                elif isinstance(value, list):
                    for item in value:
                        if isinstance(item, dict):
                            result = find_array(item)
                            if result:
                                return result
        return None
    
    return find_array(ast)

def main():
    print("Extracting Part6 executable from ZJUCTF.json...")
    
    # Extract Part6Code array
    part6_data = extract_array('ZJUCTF.json')
    
    if not part6_data:
        print("Error: Could not find Part6Code array!")
        return
    
    print(f"Found Part6Code: {len(part6_data)} bytes")
    
    # XOR with 152
    xored = bytes([b ^ 152 for b in part6_data])
    print("XOR decoded")
    
    # Decompress
    decompressed = gzip.decompress(xored)
    print(f"Decompressed: {len(decompressed)} bytes")
    
    # Save as executable
    exe_path = '/tmp/part6_exe'
    with open(exe_path, 'wb') as f:
        f.write(decompressed)
    
    # Make executable
    os.chmod(exe_path, 0o755)
    print(f"Saved executable to {exe_path}")
    
    # Run it
    print("\n" + "="*60)
    print("Running Part6 executable:")
    print("="*60)
    
    try:
        result = subprocess.run([exe_path], capture_output=True, text=True)
        print(result.stdout)
        if result.stderr:
            print("STDERR:", result.stderr)
    except Exception as e:
        print(f"Error running: {e}")
    
    print("="*60)

if __name__ == '__main__':
    main()

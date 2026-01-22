#!/usr/bin/env python3
"""Quick test to verify the service is reachable and responding."""

import socket

HOST = "127.0.0.1"
PORT = 18964

try:
    print(f"[*] Connecting to {HOST}:{PORT}...")
    with socket.create_connection((HOST, PORT), timeout=5) as s:
        data = s.recv(1024)
        print(f"[+] Connected! Server says: {data.decode(errors='ignore').strip()}")
        
        # Send a test query
        s.sendall(b"00\n")  # 1 byte zero message
        data = s.recv(1024)
        print(f"[+] Server response: {data.decode(errors='ignore').strip()}")
        
        s.sendall(b"0\n")  # err=0
        data = s.recv(1024)
        print(f"[+] Server response: {data.decode(errors='ignore')[:100]}")
        
        print("\n[✓] Service is up and responding!")
        
except ConnectionRefusedError:
    print(f"[✗] Connection refused. Is the service running on {HOST}:{PORT}?")
    print("[*] Start it with: python3 challenge.py")
except TimeoutError:
    print(f"[✗] Connection timeout. Service not responding on {HOST}:{PORT}")
except Exception as e:
    print(f"[✗] Error: {e}")

import socket
import re
import time
from typing import Optional
from Crypto.Util.number import getStrongPrime, long_to_bytes, bytes_to_long

class InteractionClient:
  """Connects to the running task, captures `n` and encrypted flag `Ef`,
  and allows sending the single action `BEGGING FOR FLAG` with parameters.

  Usage:
    c = InteractionClient()
    c.connect('127.0.0.1', 18964)
    print(c.n, c.Ef)
    ok = c.send(x, y)
    c.close()
  """

  def __init__(self, timeout: float = 10.0, log_path: str = "paillier.log"):
    self.sock: Optional[socket.socket] = None
    self.buf = b""
    self.timeout = timeout
    self.n: Optional[int] = None
    self.Ef: Optional[int] = None
    # logging
    self.log_path = log_path
    try:
      self._log_fp = open(self.log_path, 'a', encoding='utf-8', errors='replace')
    except Exception:
      self._log_fp = None

  def connect(self, host: str = "127.0.0.1", port: int = 18964) -> None:
    s = socket.create_connection((host, port), timeout=self.timeout)
    s.settimeout(self.timeout)
    self.sock = s
    # Read initial output including paillier.n and the encrypted flag
    data = self._recv_until(b"Show me how skilled you are at additive homomorphism:")
    text = data.decode('utf-8', errors='ignore')
    # parse paillier.n = <number>
    m = re.search(r"paillier\.n\s*=\s*(\d+)", text)
    if m:
      self.n = int(m.group(1))
    # parse Maybe a treasure for you: <number>
    m2 = re.search(r"Maybe a treasure for you:\s*([0-9]+)", text)
    if m2:
      self.Ef = int(m2.group(1))

  def _recv_once(self, n: int = 4096) -> bytes:
    if not self.sock:
      raise ConnectionError("not connected")
    try:
      chunk = self.sock.recv(n)
    except socket.timeout:
      return b""
    if not chunk:
      # remote closed
      raise ConnectionError("connection closed by remote")
    self.buf += chunk
    # log received server output
    try:
      if getattr(self, '_log_fp', None):
        self._log_fp.write(chunk.decode('utf-8', errors='replace'))
        self._log_fp.flush()
    except Exception:
      # ignore logging errors
      pass
    return chunk

  def _recv_until(self, marker: bytes, timeout: Optional[float] = None) -> bytes:
    if not self.sock:
      raise ConnectionError("not connected")
    deadline = time.time() + (timeout if timeout is not None else self.timeout)
    while True:
      if marker in self.buf:
        i = self.buf.index(marker) + len(marker)
        out = self.buf[:i]
        # keep remainder in buffer for next reads
        self.buf = self.buf[i:]
        return out
      # try to receive more
      self._recv_once()
      if time.time() > deadline:
        raise TimeoutError(f"timeout waiting for {marker!r}")

  def send(self, x: int, y: int) -> bool:
    """Send the exact action `BEGGING FOR FLAG` and parameters `x,y`.
    Returns True if the service responded with the success message, False otherwise.
    """
    if not self.sock:
      raise ConnectionError("not connected")
    # send action
    action = "BEGGING FOR FLAG"
    self.sock.sendall(action.encode() + b"\n")
    # wait for the Parameters: prompt
    try:
      self._recv_until(b"Parameters:")
    except TimeoutError:
      # service may close or fail; try to parse whatever's in buffer
      pass
    # send params
    params = f"{x},{y}\n"
    self.sock.sendall(params.encode())
    # wait for one of the result markers
    deadline = time.time() + self.timeout
    while time.time() < deadline:
      try:
        self._recv_once()
      except ConnectionError:
        break
      txt = self.buf.decode('utf-8', errors='ignore')
      if "Good job, bro" in txt:
        return True
      if "🤬" in txt:
        return False
      # small sleep to avoid tight loop
      time.sleep(0.01)
    # final check
    txt = self.buf.decode('utf-8', errors='ignore')
    return "Good job, bro" in txt

  def close(self) -> None:
    if self.sock:
      try:
        self.sock.close()
      finally:
        self.sock = None
    # close log file
    if getattr(self, '_log_fp', None):
      try:
        self._log_fp.close()
      except Exception:
        pass


__all__ = ["InteractionClient"]

def main():
  c = InteractionClient()
  c.connect()
  # print('n =', c.n)
  # print('Ef =', c.Ef)

  n = c.n
  Ef = c.Ef
  g = n + 1
  n2 = pow(n, 2)

  def Enc(m):
    return (pow(g, m, n2)) % n2

  def BBB(Em, len): # ZJUCTF
    return pow(Enc(25414477966231163), pow(2, 8*len+8), n2) * pow(Em, pow(2, 8), n2) * Enc(125) % n2

  def SUB(Em, offset, t):
    return pow(t, -pow(2, 8*offset), n2) * Em % n2

  # First get length

  # len = 0

  # for l in range(20, 61):
  #   ok = c.send(Ef, BBB(Ef, l))
  #   if ok:
  #     len = l
  #     print(len)
  #     break

  len = 39-20-8

  Ecur = SUB(Ef, len, Enc(bytes_to_long(b"W0w_yOu_re411y_KN0w_aLoT_Ab0")))

  ans = "W0w_yOu_re411y_KN0w_aLoT_Ab0"

  for known in range(0, len+1):
    for char in range(0x20, 0x7F):
      t = Enc(char)
      Esub = SUB(Ecur, len-known-1, t)
      ok = c.send(Esub, BBB(Esub, len-known))
      if not ok:
      # check
        assert c.send(Esub, BBB(Esub, len-known-1))
        print(f"The {known}th char is: {chr(char)}")
        ans += chr(char)
        print(ans)
        Ecur = Esub
        break

  print(ans)

if __name__ == "__main__":
  main()
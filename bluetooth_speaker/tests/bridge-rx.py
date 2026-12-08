#!/usr/bin/env python3
"""Receive ZSP1 packets from zigma-bt-bridge and check a 1 kHz test tone.

Usage: bridge-rx.py PORT IN_RATE   (run before the bridge; stops 2 s after the last packet)
Checks: packets contiguous, frame count, frequency by zero crossings, largest error against
an ideal sine, L == R. When resampling, the output is 2 input samples late (the 4-point
window); at 48 kHz the bridge passes samples through unchanged.
"""
import math, socket, struct, sys

port, in_rate = int(sys.argv[1]), int(sys.argv[2])
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
s.setsockopt(socket.SOL_SOCKET, socket.SO_RCVBUF, 8 << 20)
s.bind(("127.0.0.1", port))
s.settimeout(2)
samples, seqs = [], []
try:
    while True:
        d = s.recv(2000)
        assert d[:4] == b"ZSP1"
        seqs.append(struct.unpack("<I", d[4:8])[0])
        samples += struct.unpack("<%dh" % ((len(d) - 12) // 2), d[12:])
except socket.timeout:
    pass
L, R = samples[0::2], samples[1::2]
zc = sum(1 for i in range(1, len(L)) if L[i - 1] < 0 <= L[i])
lag = 0 if in_rate == 48000 else 2
err = max(abs(L[i] - 16000 * math.sin(2 * math.pi * 1000 * (i * in_rate / 48000 - lag) / in_rate))
          for i in range(100, len(L) - 100))
ok = seqs == list(range(len(seqs))) and err < 20 and L == R
print(f"packets {len(seqs)} contiguous {seqs == list(range(len(seqs)))} frames {len(L)} "
      f"freq {zc / (len(L) / 48000):.1f} Hz max_err {err:.1f} LSB L==R {L == R}")
print("PASS" if ok else "FAIL")
sys.exit(0 if ok else 1)

#!/usr/bin/env bash
# Test zigma-bt-bridge on this computer: 1 s of a 1 kHz mono sine at 44.1 kHz in,
# 48 kHz stereo ZSP1 packets out to a local receiver that checks them.
#   tests/test-bridge.sh [IN_RATE]     (default 44100)
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
rate=${1:-44100} port=5999
tmp=$(mktemp -d); trap 'rm -rf "$tmp"' EXIT
gcc -O2 -Wall -Wextra -o "$tmp/bridge" "$here/../src/zigma-bt-bridge.c"
python3 -I "$here/bridge-rx.py" $port "$rate" & rx=$!
sleep 0.3
python3 -I -c "
import math, struct, sys
r = $rate
sys.stdout.buffer.write(b''.join(struct.pack('<h', int(16000 * math.sin(2 * math.pi * 1000 * i / r)))
                                 for i in range(r)))" | "$tmp/bridge" -r "$rate" -c 1 -p $port
wait $rx

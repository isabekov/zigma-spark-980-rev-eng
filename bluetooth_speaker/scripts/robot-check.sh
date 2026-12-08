#!/usr/bin/env bash
# Read-only check of the robot before installing: tools, zigma-speakerd, free flash and
# RAM, boot scripts, Bluetooth state, and where /var/run and /var/lib/bluetooth point.
#   scripts/robot-check.sh ROBOT_IP PRIVATE_KEY
set -euo pipefail
(($# == 2)) || { sed -n '4p' "$0"; exit 2; }
host=$1 key=$2
. "$(dirname "$0")/robot-ssh.env"
robot 'echo "== tools"; for t in tar gzip sha256sum hciconfig bt.sh timeout; do
           printf "%-10s %s\n" $t "$(command -v $t || echo MISSING)"; done
       echo "== zigma-speakerd"; killall -0 zigma-speakerd 2>/dev/null && echo running || echo "NOT running"
       echo "== firmware partition"; df -k /root/firmware/arobot
       echo "== memory"; free
       echo "== boot scripts"; ls /root/etc/init.d/
       echo "== Bluetooth"; hciconfig 2>&1 | head -3
       echo "== links"; ls -la /var/run /var/lib/bluetooth'

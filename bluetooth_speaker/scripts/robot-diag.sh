#!/usr/bin/env bash
# Collect what is needed to see how the speaker runs: the stack's status and log,
# zigma-speakerd's log, memory and CPU of the daemons.
#   scripts/robot-diag.sh ROBOT_IP PRIVATE_KEY [LOG_LINES]
set -euo pipefail
(($# >= 2)) || { sed -n '4p' "$0"; exit 2; }
host=$1 key=$2 n=${3:-40}
. "$(dirname "$0")/robot-ssh.env"
robot "B=/root/firmware/arobot/bt/bin/bt-speaker.sh
       echo '== status'; \$B status
       echo '== /tmp/bt-speaker.log'; grep -v 'Excluding (cli)' /tmp/bt-speaker.log | tail -$n
       echo '== /tmp/zigma-speakerd.log'; tail -10 /tmp/zigma-speakerd.log
       echo '== memory'; free
       echo '== processes (pid, VSZ KB, RSS KB)'
       ps -o pid,vsz,rss,args | grep -E 'dbus-daemon|bluetoothd|bluealsa|zigma-bt|zigma-speakerd' | grep -v grep
       echo '== top'; top -b -n1 | head -15"

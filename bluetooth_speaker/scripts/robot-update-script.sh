#!/usr/bin/env bash
# Replace only bt-speaker.sh on the robot (after editing robot/bt-speaker.sh), without a
# full ./install.sh. Running daemons are not restarted; "status" and "ctl" use the new
# copy at once, the supervisor after S95bluetooth-speaker restart.
#   scripts/robot-update-script.sh ROBOT_IP PRIVATE_KEY [--restart]
set -euo pipefail
(($# >= 2)) || { sed -n '5p' "$0"; exit 2; }
host=$1 key=$2
here=$(cd "$(dirname "$0")/.." && pwd)
. "$here/scripts/robot-ssh.env"
dst=/root/firmware/arobot/bt/bin/bt-speaker.sh
# Dropbear has no scp: stream it, then swap it in.
robot "cat > $dst.new && chmod 755 $dst.new && mv $dst.new $dst" < "$here/robot/bt-speaker.sh"
[[ ${3:-} == --restart ]] && robot '/root/etc/init.d/S95bluetooth-speaker restart; sleep 8'
robot "$dst status"

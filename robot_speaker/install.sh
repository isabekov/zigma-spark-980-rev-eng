#!/usr/bin/env bash
# Install the "Zigma Spark 980" sound card for the current user.
#   ./install.sh ROBOT_IP PRIVATE_KEY [udp|ssh]   install or update, then start
#   ./install.sh --uninstall [ROBOT_IP PRIVATE_KEY]
# udp (default) also installs zigma-speakerd on the robot: /root/bin/zigma-speakerd
# and /root/etc/init.d/S90zigma-speaker (started at boot). Build it first with
# `make -C robot` if robot/zigma-speakerd is missing. ssh needs nothing on the robot.
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
cfg=${XDG_CONFIG_HOME:-$HOME/.config}
pw_conf=$cfg/pipewire/pipewire.conf.d/50-zigma-spark-980-sink.conf
unit=$cfg/systemd/user/zigma-speaker.service
bindir=$HOME/.local/bin
env=$cfg/zigma-speaker/robot.env

robot() { ssh -i "$key" -o BatchMode=yes -o ConnectTimeout=5 root@"$host" "$@"; }

if [[ ${1:-} == --uninstall ]]; then
    systemctl --user disable --now zigma-speaker.service 2>/dev/null || true
    rm -f "$pw_conf" "$unit" "$bindir/zigma-speaker-bridge" "$bindir/zigma-speaker-udp-send"
    systemctl --user daemon-reload
    systemctl --user restart pipewire pipewire-pulse wireplumber
    if (($# == 3)); then
        host=$2 key=$3
        robot '/root/etc/init.d/S90zigma-speaker stop 2>/dev/null
               rm -f /root/etc/init.d/S90zigma-speaker /root/bin/zigma-speakerd'
        echo "Removed zigma-speakerd from the robot."
    fi
    echo "Removed from this computer (kept $env)."
    exit 0
fi

(($# == 2 || $# == 3)) || { sed -n '3,4p' "$0"; exit 2; }
host=$1 key=$(realpath "$2") transport=${3:-udp}
[[ $transport == udp || $transport == ssh ]] || { echo "Transport must be udp or ssh" >&2; exit 2; }
[[ -r $key ]] || { echo "Key not readable: $key" >&2; exit 1; }
robot 'command -v tinyplay >/dev/null' || { echo "Cannot reach tinyplay on root@$host" >&2; exit 1; }

if [[ $transport == udp ]]; then
    daemon=$here/robot/zigma-speakerd
    [[ -x $daemon ]] || make -C "$here/robot"
    # Dropbear has no scp/sftp: stream the files and swap them in atomically.
    robot 'cat > /root/bin/zigma-speakerd.new && chmod 755 /root/bin/zigma-speakerd.new' < "$daemon"
    robot 'cat > /root/etc/init.d/S90zigma-speaker.new && chmod 755 /root/etc/init.d/S90zigma-speaker.new' \
        < "$here/robot/S90zigma-speaker"
    robot 'cd /root/etc/init.d && ./S90zigma-speaker stop 2>/dev/null; sleep 1
           mv /root/bin/zigma-speakerd.new /root/bin/zigma-speakerd
           mv S90zigma-speaker.new S90zigma-speaker
           ./S90zigma-speaker start; sleep 0.5; killall -0 zigma-speakerd' \
        || { echo "zigma-speakerd did not start on the robot; see /tmp/zigma-speakerd.log there" >&2; exit 1; }
    echo "zigma-speakerd running on the robot (udp/5061)."
fi

install -Dm644 "$here/50-zigma-spark-980-sink.conf" "$pw_conf"
install -Dm644 "$here/zigma-speaker.service" "$unit"
install -Dm755 "$here/zigma-speaker-bridge" "$bindir/zigma-speaker-bridge"
install -Dm755 "$here/zigma-speaker-udp-send" "$bindir/zigma-speaker-udp-send"
mkdir -p "$(dirname "$env")"
printf 'ROBOT_HOST=%s\nROBOT_KEY=%s\nTRANSPORT=%s\n' "$host" "$key" "$transport" > "$env"

systemctl --user daemon-reload
systemctl --user restart pipewire pipewire-pulse wireplumber
systemctl --user enable zigma-speaker.service
systemctl --user restart zigma-speaker.service
echo "Installed ($transport). Choose \"Zigma Spark 980 (robot speaker)\" as the output device."

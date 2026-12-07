#!/usr/bin/env bash
# Install the "Zigma Spark 980" sound card for the current user.
#   ./install.sh ROBOT_IP PRIVATE_KEY      install or update, then start
#   ./install.sh --uninstall
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
cfg=${XDG_CONFIG_HOME:-$HOME/.config}
pw_conf=$cfg/pipewire/pipewire.conf.d/50-zigma-spark-980-sink.conf
unit=$cfg/systemd/user/zigma-speaker.service
bin=$HOME/.local/bin/zigma-speaker-bridge
env=$cfg/zigma-speaker/robot.env

if [[ ${1:-} == --uninstall ]]; then
    systemctl --user disable --now zigma-speaker.service 2>/dev/null || true
    rm -f "$pw_conf" "$unit" "$bin"
    systemctl --user daemon-reload
    systemctl --user restart pipewire pipewire-pulse wireplumber
    echo "Removed (kept $env)."
    exit 0
fi

(($# == 2)) || { sed -n '3,4p' "$0"; exit 2; }
host=$1 key=$(realpath "$2")
[[ -r $key ]] || { echo "Key not readable: $key" >&2; exit 1; }
ssh -i "$key" -o BatchMode=yes -o ConnectTimeout=5 root@"$host" 'command -v tinyplay >/dev/null' \
    || { echo "Cannot reach tinyplay on root@$host" >&2; exit 1; }

install -Dm644 "$here/50-zigma-spark-980-sink.conf" "$pw_conf"
install -Dm644 "$here/zigma-speaker.service" "$unit"
install -Dm755 "$here/zigma-speaker-bridge" "$bin"
mkdir -p "$(dirname "$env")"
printf 'ROBOT_HOST=%s\nROBOT_KEY=%s\n' "$host" "$key" > "$env"

systemctl --user daemon-reload
systemctl --user restart pipewire pipewire-pulse wireplumber
systemctl --user enable zigma-speaker.service
systemctl --user restart zigma-speaker.service
echo "Installed. Choose \"Zigma Spark 980 (robot speaker)\" as the output device."

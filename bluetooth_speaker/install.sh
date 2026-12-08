#!/usr/bin/env bash
# Install the Bluetooth speaker stack on the robot over SSH.
#   ./install.sh ROBOT_IP PRIVATE_KEY               install or update, then start
#   ./install.sh --uninstall ROBOT_IP PRIVATE_KEY   stop and remove it (pairings too)
# Puts out/bt (built by scripts/build.sh) at /root/firmware/arobot/bt and the boot
# script at /root/etc/init.d/S95bluetooth-speaker. Pairings in bt/var are kept on
# update. Needs zigma-speakerd from ../robot_speaker running on the robot.
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
. "$here/scripts/build.env"
P=$ROBOT_PREFIX
parent=$(dirname "$P")
initd=/root/etc/init.d/S95bluetooth-speaker

robot() { ssh -i "$key" -o BatchMode=yes -o ConnectTimeout=5 root@"$host" "export PATH=/sbin:/usr/sbin:/bin:/usr/bin:/root/bin; $*"; }

if [[ ${1:-} == --uninstall ]]; then
    (($# == 3)) || { sed -n '3,4p' "$0"; exit 2; }
    host=$2 key=$(realpath "$3")
    robot "export PATH=/sbin:/usr/sbin:/bin:/usr/bin:/root/bin
           [ -x $initd ] && $initd stop; rm -f $initd; rm -rf $P"
    echo "Removed the Bluetooth speaker from the robot."
    exit 0
fi

(($# == 2)) || { sed -n '3,4p' "$0"; exit 2; }
host=$1 key=$(realpath "$2")
[[ -r $key ]] || { echo "Key not readable: $key" >&2; exit 1; }

tarball=$here/out/zigma-bt.tar.gz
[[ -f $tarball ]] || "$here/scripts/build.sh"

robot 'command -v tar >/dev/null && command -v hciconfig >/dev/null && [ -x /root/bin/bt.sh ]' \
    || { echo "root@$host: tar, hciconfig or /root/bin/bt.sh missing" >&2; exit 1; }
robot 'killall -0 zigma-speakerd 2>/dev/null' \
    || echo "Warning: zigma-speakerd is not running on the robot; install ../robot_speaker first." >&2

need_kb=$(( $(gzip -l "$tarball" | awk 'NR==2 {print $2}') / 1024 ))
free_kb=$(robot "df -k $parent | awk 'NR==2 {print \$4}'")
echo "Stack: ${need_kb} KB uncompressed; $parent has ${free_kb} KB free (JFFS2 compresses)."
((free_kb > need_kb / 2 + 1024)) || { echo "Not enough space on $parent" >&2; exit 1; }

# Dropbear has no scp/sftp: stream the tree, then swap it in, keeping the pairings.
gzip -dc "$tarball" | robot "rm -rf $parent/.bt-new && mkdir $parent/.bt-new && tar -xf - -C $parent/.bt-new"
robot "cat > $initd.new && chmod 755 $initd.new" < "$here/robot/S95bluetooth-speaker"
robot "export PATH=/sbin:/usr/sbin:/bin:/usr/bin:/root/bin
       [ -x $initd ] && $initd stop
       [ -x $P/bin/bt-speaker.sh ] && $P/bin/bt-speaker.sh stop
       sleep 1
       if [ -d $P/var ]; then mv $P/var $parent/.bt-new/bt/var.keep; fi
       rm -rf $P && mv $parent/.bt-new/bt $P && rmdir $parent/.bt-new
       if [ -d $P/var.keep ]; then rm -rf $P/var && mv $P/var.keep $P/var; fi
       mv $initd.new $initd
       $initd start; sleep 8; $initd status" \
    || { echo "Start failed; see /tmp/bt-speaker.log on the robot" >&2; exit 1; }
echo
echo "Installed. Pair with \"Zigma Spark 980\" from a phone or computer."

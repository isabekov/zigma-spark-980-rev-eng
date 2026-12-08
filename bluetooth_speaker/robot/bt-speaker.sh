#!/bin/sh
# Bluetooth A2DP speaker on the Zigma Spark 980.
#   bt-speaker.sh start     start the stack in the background (supervised)
#   bt-speaker.sh stop      stop it and switch Bluetooth off again (bt.sh stop)
#   bt-speaker.sh restart
#   bt-speaker.sh status    what runs, the adapter, paired devices, audio streams
#   bt-speaker.sh ctl [CMD] bluetoothctl on the right bus: interactive, or one command,
#                           e.g. "ctl devices Paired", "ctl remove AA:BB:CC:DD:EE:FF"
#   bt-speaker.sh cli ARGS  run bluealsa-cli, e.g. "cli list-pcms"
#
# Chain: bt.sh start (hci0) -> dbus-daemon -> bluetoothd -> zigma-bt-agent (pairing)
#   -> bluealsa (A2DP sink, SBC) -> bluealsa-cli open | zigma-bt-bridge
#   -> UDP 127.0.0.1:5061 -> zigma-speakerd (robot_speaker) -> speaker.
# The supervisor restarts what dies, and brings hci0 back if the vendor's Wi-Fi setup
# (bt.sh stop + start) or anything else took it away. Settings: $P/etc/bt-speaker.conf.
P=/root/firmware/arobot/bt
RUN=/tmp/bt-speaker
LOG=/tmp/bt-speaker.log
export PATH=$P/bin:/sbin:/usr/sbin:/bin:/usr/bin:/root/bin
export DBUS_SYSTEM_BUS_ADDRESS=unix:path=/var/run/dbus/system_bus_socket
export STATE_DIRECTORY=$P/var/lib/bluetooth

# Defaults; override in $P/etc/bt-speaker.conf
PIN=0000            # legacy pairing PIN (phones from before Bluetooth 2.1)
DISCOVERABLE=1      # 0: only already paired devices can find/connect
SPEAKER_PORT=5061   # zigma-speakerd's UDP port
# bluetoothd plugins left out (LE Audio, HID, hands-free, ...); A2DP and AVRCP stay.
NOPLUGINS=micp,asha,tmap,bass,csip,gmap,sixaxis,hfp,mcp,vcp,neard,ccp,bap,hostname,input,hog,network,sap,midi,battery,deviceinfo,scanparam
[ -r $P/etc/bt-speaker.conf ] && . $P/etc/bt-speaker.conf

log() { echo "$(date +%T) bt-speaker: $*" >>"$LOG"; }

alive() { [ -f "$RUN/$1.pid" ] && kill -0 "$(cat "$RUN/$1.pid")" 2>/dev/null; }

# spawn NAME CMD...: run CMD in the background, output to the log, pid in $RUN/NAME.pid
spawn() {
    name=$1; shift
    "$@" >>"$LOG" 2>&1 &
    echo $! >"$RUN/$name.pid"
    log "started $name (pid $!)"
}

stop_one() {
    [ -f "$RUN/$1.pid" ] || return 0
    kill "$(cat "$RUN/$1.pid")" 2>/dev/null
    rm -f "$RUN/$1.pid"
}

# ctl_batch CMD...: run bluetoothctl commands without a terminal and print clean output.
# (bluetoothctl prints nothing for "bluetoothctl show" without a tty; feed it stdin instead.
# --agent=off keeps it from registering its own pairing agent: it then logs a harmless
# "Failed to register agent", filtered out here.)
ctl_batch() {
    { sleep 1; for c in "$@"; do echo "$c"; done; sleep 1; echo quit; } |
        bluetoothctl --agent=off 2>&1 | tr -d '\033' | tr '\r' '\n' |
        sed 's/\[[0-9;]*m//g; s/.*\[bluetoothctl\]> *//' |
        grep -v -e '^ *$' -e '^\[NEW\]' -e 'SupportedUUIDs' -e 'register agent' -e '^quit$' \
            -e 'Waiting to connect' -e '^\[[A-Z]*\] ' | grep -v -x -F "$(printf '%s\n' "$@")"
}

hci_up() { hciconfig hci0 2>/dev/null | grep -q 'UP RUNNING'; }

# Bring hci0 up unless someone else (the vendor's Wi-Fi setup) is doing it right now.
ensure_hci() {
    hci_up && { hci_missing=0; return 0; }
    hci_missing=$((hci_missing + 1))
    # bt.sh start takes about 5 s; give a start already in progress 30 s.
    if pidof rtk_hciattach >/dev/null && [ $hci_missing -lt 6 ]; then
        return 1
    fi
    log "hci0 is not up: restarting it with bt.sh"
    bt.sh stop >>"$LOG" 2>&1
    sleep 1
    bt.sh start >>"$LOG" 2>&1
    hci_missing=0
    hci_up
}

# Play one A2DP sink PCM until it goes away (the phone disconnects).
play_pcm() {
    lock=$RUN/pcm$(echo "$1" | tr '/:' '__')
    mkdir "$lock" 2>/dev/null || return 0
    while info=$(bluealsa-cli info "$1" 2>/dev/null); do
        rate=$(echo "$info" | sed -n 's/^Sampling: \([0-9]*\) Hz.*/\1/p')
        ch=$(echo "$info" | sed -n 's/^Channels: \([0-9]*\).*/\1/p')
        codec=$(echo "$info" | sed -n 's/^Selected codec: //p')
        log "audio from $1: $codec, $rate Hz, $ch channel(s)"
        bluealsa-cli open "$1" | zigma-bt-bridge -r "${rate:-44100}" -c "${ch:-2}" -p "$SPEAKER_PORT"
        sleep 1
    done
    rmdir "$lock"
    log "audio from $1 ended"
}

# Follow bluealsa: start a player for each A2DP sink PCM that appears.
pcm_watch() {
    for pcm in $(bluealsa-cli list-pcms 2>/dev/null); do
        case $pcm in */a2dpsnk/source) play_pcm "$pcm" & ;; esac
    done
    bluealsa-cli monitor | while read -r ev path _; do
        case "$ev $path" in
            "PCMAdded "*/a2dpsnk/source) play_pcm "$path" & ;;
        esac
    done
}

supervise() {
    trap 'exit 0' TERM INT
    hci_missing=0
    while :; do
        if ensure_hci; then
            if ! alive dbus; then
                rm -f /var/run/dbus/system_bus_socket
                spawn dbus dbus-daemon --config-file=$P/etc/system.conf --nofork --nopidfile
                sleep 1
            fi
            if ! alive bluetoothd; then
                spawn bluetoothd bluetoothd -n -f $P/etc/main.conf -P "$NOPLUGINS"
                sleep 2
            fi
            if ! alive agent; then
                if [ "$DISCOVERABLE" = 1 ]; then
                    spawn agent zigma-bt-agent -P "$PIN"
                else
                    spawn agent zigma-bt-agent -P "$PIN" -n
                fi
            fi
            alive bluealsa || spawn bluealsa bluealsa -i hci0 -p a2dp-sink
            if ! alive pcmwatch; then
                sleep 1
                spawn pcmwatch "$0" pcm-watch
            fi
        fi
        sleep 5
    done
}

case "$1" in
    start)
        if alive supervisor; then echo "already running"; exit 0; fi
        mkdir -p "$RUN" "$STATE_DIRECTORY" /var/run/dbus
        chmod 700 "$STATE_DIRECTORY"
        killall -0 zigma-speakerd 2>/dev/null \
            || log "warning: zigma-speakerd is not running; install robot_speaker first"
        "$0" supervise </dev/null >>"$LOG" 2>&1 &
        echo $! >"$RUN/supervisor.pid"
        log "supervisor started (pid $!)"
        ;;
    stop)
        stop_one supervisor
        stop_one pcmwatch
        killall bluealsa-cli zigma-bt-bridge 2>/dev/null
        rm -rf "$RUN"/pcm*
        stop_one bluealsa
        stop_one agent
        stop_one bluetoothd
        sleep 1
        stop_one dbus
        bt.sh stop >>"$LOG" 2>&1
        log "stopped"
        ;;
    restart)
        "$0" stop
        sleep 1
        "$0" start
        ;;
    status)
        for n in supervisor dbus bluetoothd agent bluealsa pcmwatch; do
            if alive $n; then echo "$n: running"; else echo "$n: stopped"; fi
        done
        hciconfig hci0 2>/dev/null | sed -n '1,3p'
        if alive bluetoothd; then
            ctl_batch show "devices Paired" |
                grep -E '^(Controller|Device) |Name:|Class:|Powered:|Discoverable:|Pairable:' |
                sed 's/^Device /Paired: /' 
        fi
        if alive bluealsa; then
            echo "Audio streams:"
            bluealsa-cli list-pcms 2>/dev/null
        fi
        ;;
    ctl) shift
        if [ $# -eq 0 ] || [ -t 0 ]; then exec bluetoothctl --agent=off "$@"; fi
        ctl_batch "$*" ;;
    cli) shift; exec bluealsa-cli "$@" ;;
    supervise) supervise ;;
    pcm-watch) pcm_watch ;;
    *) sed -n '3,8p' "$0"; exit 2 ;;
esac

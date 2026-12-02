#!/bin/sh
# Run ON THE ROBOT. Samples demo_rplidar's lidar state read-only for <seconds>:
#   T  uptime   G  GPIO34 (lidar power)   S  SLAM state (0x48e550, u32)
#   L  20 bytes of the LaserCamsense object from +0x68 (scans in the current 5 s fps window,
#      ..., +0x78 = scans queued for SLAM)   TS last scan stamp (0x4c30a8, u64 us)
#   F  the 36-byte receive buffer (0x4c307c)
# OBJ is the LaserCamsense object address; find it by searching anonymous mappings for the
# vptr 0x462460 (it was 0xb6218bd8 on 2026-12-02 and changes on every start).
# usage: lidar_monitor.sh <seconds> [obj_addr] > lmon.log
P=$(pidof demo_rplidar); O=$(( ${2:-0xb6218bd8} )); M=/proc/$P/mem
rd() { dd if=$M bs=1 skip=$1 count=$2 2>/dev/null | od -A n -t x1 -v | tr -d "\n"; }
end=$(( $(cut -d. -f1 /proc/uptime) + $1 ))
while [ $(cut -d. -f1 /proc/uptime) -lt $end ]; do
  echo "T $(cut -d" " -f1 /proc/uptime) G $(cat /sys/class/gpio/gpio34/value) S $(rd $((0x48e550)) 4) L $(rd $((O+0x68)) 20) TS $(rd $((0x4c30a8)) 8) F $(rd $((0x4c307c)) 36)"
done

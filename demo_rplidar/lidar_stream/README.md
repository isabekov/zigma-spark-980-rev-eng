# Streaming Lidar data to a terminal over SSH

How to watch the robot's Lidar data live from a terminal connected to the robot over SSH.
Based on [analysis/lidar_protocol/README.md](../analysis/lidar_protocol/README.md) and
[analysis/spi_protocol/README.md](../analysis/spi_protocol/README.md).

> [!NOTE]
> Not yet tested on the robot.

## Option 1: read the UART directly (best for a full, live stream)

This gives every frame: about 261 frames per second, 8 points each, about 5 full turns per
second.

The catch is that only one program can read `/dev/ttyS1` at a time. If you read it while
`demo_rplidar` is running, you each get part of the bytes and its map breaks. So stop
`demo_rplidar` first, which also means the robot can't clean during this.

The robot has no Python (BusyBox only), so send the raw bytes over SSH and decode them on your
PC:

```sh
ssh root@ROBOT_IP '
  /root/etc/init.d/S51hoslam stop        # check the path; S99daemon may restart it
  echo 1 > /sys/class/gpio/gpio34/value  # power the Lidar
  stty -F /dev/ttyS1 115200 raw -echo cs8 -parenb -cstopb -crtscts
  trap "echo 0 > /sys/class/gpio/gpio34/value" EXIT
  cat /dev/ttyS1' | demo_rplidar/lidar_stream/lidar_stream.py
```

That's about 9.4 KB/s, which SSH handles easily.

[`lidar_stream.py`](lidar_stream.py) decodes frames as they arrive,
using the checksum and decoder from [`lidar_peek.py`](../analysis/lidar_protocol/lidar_peek.py)
(which reads its whole input before printing, so it can't follow a live stream). It prints one
line per frame: motor speed and the valid samples as `angle°:distance mm`. Options:

- `--angle DEG`: `HOSLAM_LASER_ANGLE` (default: this robot's `-3.243356`).
- `--raw`: also print start/end angles and every sample with its flags and quality.

Tested on the PC with the 135 frames from `captured_frames.txt`, with junk bytes and a corrupted
frame mixed in and the bytes fed in 7 at a time. It decoded all 135 and skipped the bad one.

Afterwards, restart `S51hoslam` (or reboot the robot).

Open points:

- At start-up `demo_rplidar` writes a single `0x00` byte to the port, and nobody knows why. The
  docs say the Lidar streams as soon as it has power, so you probably don't need to send it.
- If `S99daemon` restarts `demo_rplidar` behind your back, you'll start losing bytes again.
  Check with `pidof demo_rplidar`.

## Option 2: watch `demo_rplidar`'s memory (works while the robot cleans)

This reads `/proc/<pid>/mem` without disturbing anything, the same way
[`lidar_monitor.sh`](../analysis/lidar_protocol/lidar_monitor.sh) and `zigma-irwatch` work. The
program's addresses never change, and its 36-byte receive buffer is at `0x4c307c`.

A new frame lands there every ~3.8 ms and the next `read()` overwrites it. A `dd` loop in shell
is far too slow and catches only a few percent of frames, which is why `lidar_monitor.sh` is a
sampler rather than a stream.

[`robot/zigma-lidarwatch.c`](robot/zigma-lidarwatch.c) is a small C program, built like
[`zigma-irwatch`](../../infrared_sensor/robot/zigma-irwatch.c), that follows the buffer
closely enough to get the stream:

- It reads the 36-byte buffer every 200 µs (`-i`), twice in a row. If the two reads differ,
  `read()` was writing in between and the snapshot is dropped as torn.
- It keeps snapshots with the `55 AA 03 08` header and a valid checksum, skips speed-0 spin-up
  frames (as `demo_rplidar` does) and prints each new frame once.
- It counts frames it was too slow for, from gaps in the start angles, and prints a stats line
  on stderr every 5 s (`-s`): frames/s caught, missed, torn reads, rpm.
- It finds `demo_rplidar` by name and waits for it if it is not running or restarts. It reports
  when GPIO 34 switches the Lidar on or off.
- It never opens `/dev/ttyS1`, so `demo_rplidar` keeps all of its data and the robot can clean.

```sh
make -C robot        # static ARM binary, same musl toolchain as zigma-irwatch
scp -O -i KEY robot/zigma-lidarwatch root@192.168.0.79:/tmp/

ssh -i KEY root@192.168.0.79 /tmp/zigma-lidarwatch          # decoded lines on the robot
ssh -i KEY root@192.168.0.79 /tmp/zigma-lidarwatch -x       # hex, for lidar_peek.py --hex
ssh -i KEY root@192.168.0.79 /tmp/zigma-lidarwatch -b | ./lidar_stream.py   # decode on the PC
```

Frames appear only while the Lidar is powered, that is while the robot cleans or returns to the
dock. When it is off the buffer keeps its last frame; the tool prints that one once at start and
then waits.

**Tested on the PC only, not yet on the robot.** `make -C robot host` builds a native copy.
A stand-in process copied frames into a global buffer, in 4-byte pieces, at the Lidar's
3.8 ms spacing, and the host build read it through `/proc/<pid>/mem` with `-p` and `-a`:

- 405 of 405 captured frames printed (3 passes over `captured_frames.txt`), all valid for
  `lidar_peek.py`;
- 588 of 588 consecutive synthetic frames at the default 200 µs poll;
- with a deliberate 10 ms poll, 225 of 588 printed and the stats line reported 61.7% lost,
  matching the real 363 missed.

On the robot the ARM CPU is slower and the `camsense` thread runs at real-time priority, so
expect some loss; the stats line shows how much. Lower `-i` (0 = busy loop) if it is high.

A cleaner variant would read the finished 360° scan about 5 times per second. Its location in
memory isn't known yet (the doc only says "scan list at object +0x70").

**What not to rely on:** SPI message `0x405c`, the "laser scan stream" (360 ranges). It's only
an inferred meaning, it seems to need the MCU to request it with `0x4028` first, and live
captures never showed it.

## How this differs from `lidar_monitor.sh`

They answer different questions.
[`lidar_monitor.sh`](../analysis/lidar_protocol/lidar_monitor.sh) watches `demo_rplidar` while
it works. `lidar_stream.py` gives you the Lidar's full data stream, but only with `demo_rplidar`
stopped.

| | `lidar_monitor.sh` | `lidar_stream.py` |
|---|---|---|
| **Runs on** | the robot (BusyBox shell) | your PC; the robot only runs `cat /dev/ttyS1` |
| **Data source** | `demo_rplidar`'s memory through `/proc/<pid>/mem`, read only | the UART `/dev/ttyS1` itself |
| **Effect on the robot** | none: `demo_rplidar` keeps running, and the robot can clean | `demo_rplidar` must be stopped, since two readers on the tty would split the bytes |
| **What it records** | Lidar power (GPIO 34), SLAM state, scan counters, scan timestamp, and one copy of the 36-byte receive buffer | only Lidar frames: speed, angles, distances |
| **Coverage** | a sample, not a stream. It runs several `dd` calls per row, about 5 rows per second, while ~261 frames per second arrive, so it sees under 2% of frames | every frame |
| **Output** | raw hex, decoded later with `lidar_peek.py` | decoded lines as the frames arrive |
| **Setup** | you must find the address of the Lidar driver object in memory; it changes at every start | none |

`lidar_monitor.sh` was built for the cleaning-run test in §8 of the
[protocol README](../analysis/lidar_protocol/README.md). That test asked when the Lidar turns on
and off, what the SLAM state is, and whether scans reach SLAM. The occasional frame it caught was
enough to check speed and data.

`zigma-lidarwatch` (Option 2) fills the gap between them. It polls the same receive buffer as
`lidar_monitor.sh`, fast enough to catch most frames, without stopping `demo_rplidar`.

## Recommendation

Use Option 2 (`zigma-lidarwatch`) first: it needs no changes on the robot and works while it
cleans. Use Option 1 when you need the Lidar running with the robot standing still, or a
guaranteed complete stream.

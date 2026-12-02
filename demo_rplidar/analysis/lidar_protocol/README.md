# demo_rplidar ⇄ lidar protocol over `/dev/ttyS1`

How the SLAM process (`demo_rplidar`, "hoslam") receives laser scans from the spinning lidar
over UART. Recovered from the decompiled binary and checked on a live robot.

| Evidence | Where |
|---|---|
| Lidar receiver (sync, checksum, decoding, scan building) | `src/app/laser_camsense.cc` `LaserCamsense_receive_thread` (`0x1561ec`, thread `camsense`) |
| Scan hand-off to SLAM | `src/app/laser_camsense.cc` `LaserCamsense_push_ranges` (`0x155e28`) |
| Driver object constructor | `src/app/laser_camsense.cc` `LaserCamsense_ctor` (`0x155810`) (object 0xcb70 bytes, vtable `0x462460`) |
| Driver selection, callbacks, start-up port write | `src/app/hoslam_sdk_main.cc` `hoslam_main` (`0x40540`) (around lines 24680–25580) |
| Lidar model / angle settings | `src/app/utilities.cc` `get_lidar_model` (`0x4bda4`) (`HOSLAM_LIDAR_MODEL`), `get_laser_angle_config` (`0x4bc94`) (`HOSLAM_LASER_ANGLE`) |
| Lidar power GPIO | `src/app/state_control.cc` `StateControl_set_laser_power` (`0x9b74c`) (`set_laser on/off`) |
| Laser error escalation | `src/app/hoslam_sdk_main.cc` `hoslam_on_laser_error` (`0x328f0`); `src/app/comm_vslam.cpp` `CommVSLAM_send_error` |
| Serial port library (wjwwood `serial`, vendor-modified) | `src/app/serial/src/impl/unix.cc`; wrappers in `src/app/region_cleanning/region_cleaning.cpp` `Serial_open` (`0xd38bc`)…`Serial_write` (`0xd3964`) |
| Live check | robot `192.168.0.79`, PID 186, 2026-12-02: `/proc/186/{environ,fd,task}`, `stty`, and `/proc/186/mem` snapshots of the receive buffer, the `serial::Serial` object and globals |

Labels used below: **[live]** = observed on the running robot; **[code]** = read from the
decompiled code; **[inferred]** = meaning guessed from names, strings or field usage.

## Summary

**Task.** Document the protocol between `demo_rplidar` and the lidar over UART: commands,
responses, message format and states. The running robot was available over SSH.

**Results**
- **Lidar and port:** a Camsense lidar on `/dev/ttyS1`, 115200 8N1, raw mode, read in
  36-byte chunks.
- **No commands, no responses:**
  - The lidar streams frames on its own; demo_rplidar sends nothing back.
  - The only byte written to the port is a single `0x00` at start-up. Its purpose is unknown.
  - The lidar is controlled only by power, through GPIO 34. The SLAM state machine switches
    it on for resume/start (SPI commands 2/3) and off for pause/reset (commands 0/1).
- **Frame (36 bytes):**
  - header `55 AA 03 08`
  - speed (rpm × 64)
  - start angle (`(v − 0xA000)/64`°)
  - 8 samples × {14-bit distance in mm + 2 flag bits, quality}
  - end angle
  - checksum: shift-and-add over 17 words, folded at bit 15
  - `00 80 00` marks a sample with no return.
  - Traffic: about 261 frames/s at ~320 rpm, roughly 82 % of the line rate.
- **Processing:**
  - **Receiving:** sync on the header, check the checksum (resync if it fails), skip frames
    with zero speed or with equal start and end angles.
  - **Angles:** angle = `start + i·span/7 + 290 + HOSLAM_LASER_ANGLE` (−3.24° on this robot).
  - **Scans:** one scan per revolution. It is accepted only with more than 200 samples and
    timing within ±25 % of one revolution. Scans go to SLAM, to the log-writer thread, and to
    the ±30° bump and ±90° direction handlers.
  - **Errors:** a speed drop below 240 rpm reports "unstable speed". Repeated errors escalate
    to SPI `0x4048 SendError` to the AM380 MCU.
- **Live verification (with the user's approval):**
  - GPIO 34 was switched on for ~15 s, and 300 snapshots of the driver's frame buffer were
    taken from `/proc/186/mem`. GPIO 34 was then switched back off and checked.
  - 135 distinct frames passed the checksum (`captured_frames.txt`).
  - Nothing read from the tty itself, so demo_rplidar's stream was not disturbed. Everything
    else was read-only: memory, thread stacks, `stty`, environment.
- **Cleaning run (§8).**
  - **Task:** send a cleaning command to the robot (running a slightly older
    zigma-spark-980-free build) and observe the lidar communication.
  - **Method:**
    - Started `lidar_monitor.sh` on the robot for 420 s (2,122 samples). It reads GPIO34, the
      SLAM state, the driver's scan counters and the receive buffer, all read-only.
    - Sent `zigmactl clean 1`, then `pause` after ~95 s, then `dock` 20 s later.
    - The robot ended back at the dock with the lidar off (GPIO34=0, state 2). Charging was
      not checked.
  - **Power follows SLAM state:** the lidar is powered exactly while SLAM is starting or
    running (states 5/3).
    - Clean: lidar on ~4 s after the command, state 3 (running) 1.4 s later.
    - Pause: lidar off within ~0.5 s.
    - Dock: lidar on again for the drive back.
    - Arriving at the dock: lidar off.
    - This matches `set_laser`. Only lidar frames ever appeared on the UART.
  - **Spin-up:** the first frame after power-on reports speed 0 and is dropped. The motor
    overshoots to ~353 rpm and settles at ~312 rpm within ~2 s. Valid frames start within
    ~0.3 s.
  - **While cleaning:** 299–323 rpm (σ 4), slightly lower and noisier than the ~320 rpm
    measured standing still. Never near the 240 rpm limit, so no laser errors were raised.
  - **Data:** ranges up to 8.97 m (beyond the nominal 8 m `range_max`), 13 % "no return".
  - **Scan rate:** ≈5 scans/s reach SLAM, one per revolution, and the SLAM queue never holds
    more than 1 scan.
  - **Logs:** glog/ulog are disabled on this robot, so the driver's log messages are not
    visible.

**Files in this directory**
- `README.md`: this document.
- `lidar_peek.py`: finds frames in a raw capture or memory dump (or reads hex lines), checks
  the checksum and decodes them, including the angle mapping demo_rplidar applies.
- `captured_frames.txt`: 135 distinct frames captured on the robot. All pass the checksum.
- `lidar_monitor.sh`: on-robot, read-only sampler of lidar power, SLAM state, scan counters
  and the receive buffer (used for §8).

**What the lidar is.** The binary contains 15 lidar drivers (YDLIDAR, Camsense, LDROBOT, XDR,
V-REP). `HOSLAM_LIDAR_MODEL=camsense` selects `amicro::LaserCamsense`, which is also the
fallback for any unknown model name **[live]**. Its frame format is the Camsense X1 format:
fixed 36-byte frames of 8 samples. **[live]**: the robot has a thread named `camsense`, and a
return address in that thread's stack (`0x1564db`) lies inside `LaserCamsense_receive_thread`.

**How the link works.**
- **One-way stream.** The lidar sends frames continuously while it has power. demo_rplidar
  sends no commands to it. The only byte the program ever writes to `/dev/ttyS1` is a single
  `0x00` at start-up (§2.3).
- **Control is by power only.** GPIO 34 switches the lidar on and off. The SLAM state machine
  switches it on for resume/start and off for pause/reset (§6).
- **UART settings:** 115200 baud, 8N1, no flow control, raw mode. The port is read in 36-byte
  chunks (`VMIN`=36, `VTIME`=0.4 s) **[live]**.
- **Load:** about 261 frames/s (≈9.4 KB/s), which uses about 82 % of the line rate at
  ~320 rpm **[live]**.
- **What happens to the data:** demo_rplidar checks each frame, turns the samples into angles
  and distances, and builds one 360° scan per revolution. Each scan is handed to SLAM, to a
  file-writer thread, and to two angle-window handlers (bump ±30°, direction ±90°). If the
  motor speed is unstable, an error is raised and can escalate to an SPI `SendError` (0x4048)
  to the AM380 MCU.

## 1. Layers

```
 lidar (Camsense, 36-byte frames, one-way)
   │  UART /dev/ttyS1  115200 8N1          power: GPIO34 (/sys/class/gpio/gpio34/value)
   ▼
 serial::Serial (VMIN=36, VTIME=4, read timeout 400 ms)
   ▼
 LaserCamsense_receive_thread  thread "camsense", SCHED_RR prio 99
   ├─ sync on 55 AA 03 08, checksum, speed/angle checks
   ├─ per-sample angle/distance → ranges[360] + point list
   ├─ sector windows  → laser_bump_handler(-30,30), laser_dir_handler(-90,90)
   ├─ error callback  → hoslam_on_laser_error → (escalation) → SPI 0x4048 SendError
   └─ per revolution  → LaserCamsense_push_ranges: scan callback, scan list (+0x70), laser_writer buffer
```

## 2. Physical layer

### 2.1 Port and line settings

| Item | Value | Source |
|---|---|---|
| Device | `/dev/ttyS1` (override: env `DEV_HOSLAM_RADAR`) | [code] `LaserCamsense_receive_thread`; [live] fd 4 → `/dev/ttyS1` |
| Baud | 115200 (`0x1c200`) | [code] `Serial_open(…, 0x1c200, …)`; [live] `stty`, Serial object +0x38 |
| Frame | 8 data bits, no parity, 1 stop bit, no flow control | [live] Serial object +0x40..+0x4c = `0, 8, 1, 0`; `stty`: `cs8 -parenb -cstopb -crtscts -ixon` |
| Mode | raw (`-icanon -echo -opost`, …) | [live] `stty` |
| `VMIN` / `VTIME` | 36 / 4 (0.4 s) | [code] vendor change in `unix.cc` `reconfigurePort`: `c_cc[VMIN]=impl+0x50`, `c_cc[VTIME]=impl+0x51`; [live] bytes `24 04` at impl+0x50, `stty` `min = 36; time = 4` |
| Timeouts (`serial::Timeout`) | inter-byte = max (`0xffffffff`), read 400 ms + 0·n, write 400 ms + 0·n | [live] Serial impl +0x24..+0x37 = `ffffffff 190 0 190 0` |
| Byte time | 86 800 ns (10 bits at 115200) | [live] impl +0x3c |
| Kernel | `setserial /dev/ttyS1 low_latency` run via `system()` before opening | [code] |
| Thread | named `camsense`, `SCHED_RR`, priority 99 | [code] `pthread_setschedparam(self, 2, {99})`; [live] TID 318 `comm`=`camsense` |

Live `serial::SerialImpl` (0x84 bytes, found through the `Serial` object on the `camsense`
thread's stack):

```
+00 004626ac  vtable          +04 "/dev/ttyS1" (std::string, len 10)   +1c fd = 4
+20 is_open = 1, xonxoff = 0, rtscts = 0
+24 timeout {inter_byte = ffffffff, read_const = 400, read_mult = 0, write_const = 400, write_mult = 0}
+38 baud = 115200   +3c byte_time_ns = 86800   +40 parity = none   +44 bytesize = 8
+48 stopbits = 1    +4c flowcontrol = none     +50 VMIN = 0x24   +51 VTIME = 0x04
```

### 2.2 Power — GPIO 34 **[code]** `StateControl_set_laser_power` (`0x9b74c`), **[live]**

`set_laser(on)`, logged as `set_laser on|off`:
1. Stores the flag in the state object (+0x40) and calls an optional listener.
2. The first time, builds `/sys/class/gpio/gpio<N>/direction` and `/value`. N comes from env
   `GPIO_HOSLAM_RADAR_POWER` (default `"34"`).
3. If `/value` does not exist yet, it writes `N` to `/sys/class/gpio/export` and `out` to
   `direction`.
4. It writes `"1"` (on) or `"0"` (off) to `value`.

[live] `/sys/class/gpio/gpio34`: direction `out`, value `0` while the robot was idle. Writing
`1` started the lidar, and frames appeared in the receive buffer within 3 s.

### 2.3 The single start-up write **[code]**

In `hoslam_main` (`0x40540`), before the driver is created:

- `serial::Serial(DEV_HOSLAM_RADAR or "/dev/ttyS1", 115200, Timeout{max, 100, 0, 100, 0})`
- `write(&zero, 1)`: one `0x00` byte (the source variable is set to 0 just before)
- `close()`

The same open/write-one-byte/close sequence runs on `DEV_HOSLAM_380_LOG` (default `/dev/ttyS0`)
when `HOSLAM_SAVE_ESLAM_LOG` is set (it is `0` on this robot). It looks like a port
initialisation or line poke rather than a lidar command [inferred]. Camsense lidars of this
family have no documented command set, and demo_rplidar never writes to the port again.

## 3. Frame format

Every frame is 36 bytes, little-endian, and comes from the lidar:

| Offset | Size | Field | Notes |
|---|---|---|---|
| 0 | 4 | header `55 AA 03 08` | constant; `03 08` = 8 samples per frame [inferred] |
| 4 | 2 | `speed` | rotor speed in rpm × 64. [live] `0x4dd6`–`0x500f` = 311–320 rpm (5.2–5.3 rev/s) |
| 6 | 2 | `start_angle` | angle of sample 0: `(v − 0xA000) / 64` degrees. [live] raw `0xA1CF`–`0xF9A4` |
| 8 + 3·i | 3 | sample *i* (i = 0..7) | `dist_lo`, `dist_hi`, `quality` |
| 32 | 2 | `end_angle` | angle of sample 7, same encoding |
| 34 | 2 | `checksum` | see §3.2 |

**Sample (3 bytes):**

| Bits | Meaning |
|---|---|
| `dist_hi[5:0]:dist_lo` | distance in **mm** (14 bits, 0–16383). demo_rplidar uses `((dist_hi & 0x3F) << 8 \| dist_lo) × 0.001` m |
| `dist_hi[7:6]` | flags. [live] the only non-zero value seen is `0b10`, always with distance 0 and quality 0: the sample bytes are exactly `00 80 00` (no return). demo_rplidar ignores the flags; distance 0 has the same effect. |
| `quality` | 0–255 signal strength [inferred]. [live] valid samples range 0–255. **demo_rplidar ignores it.** |

### 3.1 Example, captured [live]

```
55 aa 03 08 | 0f 50 | 6e df | dc 04 d3  db 04 d5  dc 04 d2  dd 04 d4  de 04 d2  df 04 d3  df 04 d4  e2 04 d2 | 08 e1 | ed 61
 header     | speed | start |  s0        s1        s2        s3        s4        s5        s6        s7      | end   | chk
            0x500f = 320.2 rpm
                    0xdf6e → 253.72°                                                   0xe108 → 260.12°
                            0x04dc = 1244 mm q=211 … 0x04e2 = 1250 mm q=210
```

The 8 samples cover 6.4°, so the step is 0.91°. Across the capture the median span is 6.28°
(0.897°/sample, ≈401 samples per revolution).

### 3.2 Checksum **[code]** (`LaserCamsense_receive_thread`, line 0x3f), verified [live]

The first 34 bytes are read as 17 little-endian 16-bit words `w0..w16`:

```c
uint32_t c = 0;
for (int i = 0; i < 17; i++) c = (c << 1) + w[i];
c = c + (c >> 15);
ok = frame[34] == (c & 0xFF) && frame[35] == ((c & 0x7FFF) >> 8);
```

This is the same as the usual Camsense formula `chk = ((c & 0x7FFF) + (c >> 15)) & 0x7FFF`.
All 135 distinct frames captured on the robot pass it. The 165 snapshots that failed were all
torn: they were read while `read()` was overwriting the buffer.

## 4. Receiver state machine **[code]** `LaserCamsense_receive_thread`

The 36-byte receive buffer is the global `0x4c307c`. The fill count is a local variable.

```
          ┌──────────────────────────────────────────────────────────────────┐
          ▼                                                                  │
   FILL: read() until 36 bytes are buffered (VMIN=36, 400 ms timeout)        │
          │  t_frame = now_us()                                              │
          ▼                                                                  │
   SYNC: look for 55 AA 03 08 ──not at 0──▶ drop bytes before it (or all     │
          │ at offset 0                      but a partial match), log       │
          │                                  "wasted N" ──────────────────▶──┤
          ▼                                                                  │
   CHECK: checksum ──fail──▶ log "check %x %x|%x %x", "checksum fail";       │
          │                  look for the header again from offset 4, keep   │
          │                  the tail ("data may usefull: N") ───────────▶───┤
          ▼ ok                                                               │
   start == end angle? ──yes──▶ ignore the frame ─────────────────────────▶──┤
          ▼ no                                                               │
   speed == 0? ──yes──▶ "Invalid speed=0", ignore ────────────────────────▶──┤
          ▼                                                                  │
   speed check: previous frame > 240 rpm and this one ≤ 240 rpm (0x3C00)     │
          → "unstable speed N" + error callback(1), at most once per second  │
          ▼                                                                  │
   8× SAMPLE: angle/distance → scan buffers, sector windows,                 │
              end-of-revolution detection (§5) ───────────────────────────▶──┘
```

- The loop stops when the object's stop flag (+8) is set. The port is then closed.
- If the port fails to open, the thread logs `serial port open failed.` and returns −1. It
  does not retry.
- `bVar22` remembers whether the previous valid frame was faster than 240 rpm. The motor
  spinning up from 0 therefore never triggers the "unstable" error. Only a drop from normal
  speed does.

## 5. From frames to scans **[code]**

### 5.1 Per-sample conversion

For sample *i* of a frame:

```
span      = end − start                (+360 if negative)
angle_i   = start + i·span/7 + 290 + HOSLAM_LASER_ANGLE      normalised to [0, 360)
deg_i     = (int) angle_i
range_i   = ((dist_hi & 0x3F) << 8 | dist_lo) / 1000.0        metres
```

- `290` is a fixed mounting offset in the code.
- `HOSLAM_LASER_ANGLE` is read through `get_laser_angle_config` (`0x4bc94`) (config store, falling back to the env).
  [live] it is `-3.243356` (env and global `0x48f060`), so the total offset is +286.76°. The
  MCU can change it with SPI message 0x402a (see `../spi_protocol/README.md`).
- `s_laser_correct_type` (global `0x48f6b4`) is set to 1 for this model [live]. It is used by
  the later correction code.

Each sample updates:
- `ranges[deg_i] = range_i`. Every sample writes, including 0 for no return, and the last
  write in a degree wins.
- If `range_i > 0` and fewer than 360 points have been collected: append `(angle_i, range_i)`
  to the point list.
- The sector windows (§5.4).

### 5.2 End of revolution and timestamps

A revolution ends when `deg_i` is smaller than the previous sample's degree (the angle wrapped
past 0). At that sample:

```
T      = 3 840 000 000 / speed  µs      (one revolution; 60e6·64/speed)
T_deg  = T / 360
dt_s   = floor(T·span/360/7)            (time between samples)
t0     = t_frame − 8125 µs − (7 − i)·dt_s − deg_i·T_deg      (time this revolution passed 0°)
dur    = t0 − T_deg − t0_prev
```

The scan `{stamp = t0_prev, duration = dur}` is pushed only if **more than 200 samples** were
collected and `0.75·T < dur < 1.25·T`. Otherwise it logs
`laser not good to push=<count>,<dur>,<T>`. Either way `t0_prev = t0`, the buffers are cleared,
and the sample count restarts at 1. The first revolution after power-on is therefore always
dropped. `now_us()` is at `0x4be44`.

### 5.3 Scan record (0x1c28 bytes) and where it goes — `LaserCamsense_push_ranges` (`0x155e28`)

| Offset | Type | Value |
|---|---|---|
| 0x000 | u64 | stamp (µs) |
| 0x008 | u64 | duration (µs) |
| 0x010 | f32 | angle_min = 0 |
| 0x014 | f32 | angle_max = 6.2657 (359° in rad) |
| 0x018 | f32 | angle_increment = −0.0174533 (−1° in rad) |
| 0x01c | f32 | range_min = 0.12 m |
| 0x020 | f32 | range_max = 8.0 m (not enforced: the driver passes up to 16.383 m) |
| 0x024 | f32[360] | `ranges[deg]`, m, 0 = no return |
| 0x5c4 | i32 | `n` (≤ 360) |
| 0x5c8 | f32[n] | point angles (deg, float) |
| 0xd98 | f32[n] | point ranges (m) |

The pushed scan goes to three places:
1. The scan callback (`std::function` at object +0xcb0c), installed by main. It is called
   first. Before that, it logs `laser unstable, dt=` if the time since the previous push is
   outside **150–230 ms** (an unsigned compare of `dt − 150000 < 80001`; one revolution at
   320 rpm is 187.5 ms).
2. A `std::list` of scans at +0x70 (count at +0x78, mutex +0x7c), which SLAM consumes.
3. The `laser_writer` buffer (`std::vector` at +0xcb30, capped at 1 MB). When it is full it
   logs `laser write-buffer full`. This buffer is saved to a file when `HOSLAM_SAVE_LASER` is
   set together with debug mode. The file starts with magic `amls` and version 1.

Every 5 s it also logs `laser running with <fps>fps`.

### 5.4 Sector windows

main sets up two angle windows on the driver object. Each has `{int start, int end,
std::function}` and a 360-float buffer:

| Object offset | Window | Handler (log at setup) |
|---|---|---|
| +0x18 / +0x1c / +0x20 | −30° … +30° | `laser_bump_handler(-30,30)` |
| +0x30 / +0x34 / +0x38 | −90° … +90° | `laser_dir_handler(-90,90)` |

While samples fall inside a window, their ranges go into the window's buffer. When the sweep
leaves the window, the handler is called as `handler(start, end, float[360])` and the buffer
is cleared. This gives a low-latency front view once per revolution, without waiting for the
full scan.

## 6. States

### 6.1 Lidar power, driven by the SLAM state machine (`StateControl_command` (`0x9bd90`))

| SLAM command (SPI 0x402e) | Effect on the lidar |
|---|---|
| 0 reset, 1 pause | `set_laser(off)` → GPIO34 = 0 |
| 2 resume, 3 reset async | `set_laser(on)` → GPIO34 = 1 |

[live] §8 confirms this on the robot: clean and dock both switch the lidar on (state 5 → 3),
and pause or arriving at the dock switches it off (state 2).

`../spi_protocol/README.md` §8 covers the full state machine and the sleep/wake commands.
While the lidar is off, the `camsense` thread stays blocked in `read()` and wakes every 400 ms
on the read timeout. No error is raised.

### 6.2 Driver receive states

| State | Condition | Exit |
|---|---|---|
| filling | fewer than 36 bytes buffered | 36 bytes buffered |
| hunting | header not at offset 0 | header found (bytes before it dropped, "wasted N") |
| resync after a bad checksum | checksum mismatch | header found again after offset 4 |
| collecting | frames valid, revolution in progress | angle wraps past 0 → push or drop the scan |
| stopped | stop flag (+8) set | port closed, thread exits |

### 6.3 Health and errors

The driver reports problems through the `std::function` at +0xcb1c. main binds it to
`hoslam_on_laser_error` (`0x328f0`), which logs `Laser error=<code>`, counts events in sliding time windows, and
raises a SLAM error once a threshold is reached:

| Driver code | Counter / log | Window | Threshold | Fired error |
|---|---|---|---|---|
| 1 (Camsense: speed fell below 240 rpm) | `laser_unstable N` | 10 s | 18 events | 1 |
| 2 | `laser_no_data N` | 3 s | 5 events | 5 |
| 3 | `laser_data_error N` | 62 s | 310 events | 2 |

A fired error is logged as `hoslam fire error n` and calls `CommVSLAM_send_error`. That sends SPI
**0x4048 SendError `{u32 n}`** (reply 0x4049) to the MCU. The Camsense driver only produces
code 1. Codes 2 and 3 come from elsewhere; their source was not found.

## 7. Live check (2026-12-02)

1. **Identify the driver.**
   - env `HOSLAM_LIDAR_MODEL=camsense`, `HOSLAM_LASER_ANGLE=-3.243356`
   - thread `camsense` (TID 318); a return address inside `LaserCamsense_receive_thread` on its stack
2. **Read the port settings.** `stty -F /dev/ttyS1 -a` was read-only. The `serial::SerialImpl`
   object was dumped from `/proc/186/mem` (§2.1).
3. **Capture frames.**
   - The robot was idle and GPIO34 was `0`.
   - With the user's approval, GPIO34 was set to `1`. After 3 s, 300 snapshots of the 36-byte
     buffer `0x4c307c` were taken through `/proc/186/mem`. GPIO34 was then set back to `0`.
   - Nothing read from the tty itself, so demo_rplidar's stream was not disturbed.
4. **Results.**
   - 135 distinct frames with a valid checksum (`captured_frames.txt`).
   - Speed 311.5–320.2 rpm.
   - 931 of 1080 samples valid (207–4841 mm). The other 149 were `00 80 00`.
   - The buffer left over from the previous run was a torn frame (header OK, checksum wrong).
     This fits power being cut in the middle of a frame.

Reproduce:
```sh
ssh root@192.168.0.79 'echo 1 > /sys/class/gpio/gpio34/value; sleep 3;
  for i in $(seq 300); do dd if=/proc/$(pidof demo_rplidar)/mem bs=1 skip=$((0x4c307c)) count=36 2>/dev/null; done;
  echo 0 > /sys/class/gpio/gpio34/value' > frames.bin
python3 lidar_peek.py --angle -3.243356 frames.bin
```
Only do this while the robot is idle: demo_rplidar receives these frames as real scans.

## 8. Observed during a cleaning run (2026-12-02)

The robot was running a slightly older build of zigma-spark-980-free. Commands were sent with
`/root/bin/zigmactl` (`clean 1`, `pause`, `dock`). `lidar_monitor.sh` (in this directory)
sampled the following every 0.2–0.5 s, read-only through `/proc/186/mem` and sysfs:
- GPIO 34
- SLAM state (`0x48e550`)
- the `LaserCamsense` object's scan counters
- the 36-byte receive buffer

The monitor ran for 420 s and took 2,122 samples. Sampling slowed while the lidar was on,
because the SoC is busy with SLAM.

### 8.1 Timeline

| Uptime (s) | Event | GPIO34 | SLAM state |
|---|---|---|---|
| 14892 | monitor start, robot idle on the dock | 0 | 2 (paused) |
| 14894 | `zigmactl clean 1` (queue command `aa 03 02 24 02 28`) | | |
| 14898.3 | lidar powered | **1** | 5 (starting) |
| 14899.7 | SLAM running | 1 | **3** |
| 14918.4–14918.7 | brief restart (5 → 3) during cleaning; the lidar stays on | 1 | 5 → 3 |
| 14994.1 | `zigmactl pause` (`aa 03 02 26 00 28`) | | |
| 14994.6 | lidar off | **0** | 2 (paused) |
| 15014.2 | `zigmactl dock` (`aa 03 02 22 03 27`) | | |
| 15014.8 | lidar powered again for the return to the dock | **1** | 5 → 3 (15015.9) |
| 15051.1 | docked: SLAM paused | 1 | 2 |
| 15051.5 | lidar off | **0** | 2 |

What this shows:
- The lidar is powered only while SLAM is starting or running (states 5 and 3), and is cut
  within ~0.5 s of a pause. Returning to the dock also uses the lidar.
- Power is switched by demo_rplidar's `set_laser` on SLAM commands from the MCU (§6.1). There
  was no other UART traffic: the receive buffer held only Camsense frames.
- After power-off, the buffer keeps the last (often torn) frame. Only 3 distinct buffer
  contents were seen across all the "off" samples.

### 8.2 Spin-up

The first frame after power-on always reports **speed 0**. The driver logs this as
`Invalid speed=0` and drops the frame. The motor then overshoots before settling:

| Time after GPIO on | Run 1 (clean) rpm | Run 2 (dock) rpm |
|---|---|---|
| ~0.1–0.3 s | 0 | 0 |
| ~0.4–0.5 s | 219 | 349 |
| ~0.6–1.3 s | 323 → 353 | 352 → 348 |
| ~1.5–2.1 s | 334 → 317 | 321 → 317 |
| > 3 s (steady) | 299–323, median 312.5, σ 4.0 | 308–315, median 312.5, σ 1.3 |

Valid frames appear within ~0.3 s of power-on. Speed never fell to the 240 rpm "unstable"
threshold, so no laser error was raised. While driving, the speed is ~312 rpm (5.2 rev/s),
slightly lower and noisier than the ~320 rpm measured with the robot standing still (§7).

### 8.3 Data and scan rate while cleaning

- 240 snapshots with a valid frame. Distances went up to **8967 mm**, which is beyond the
  scan's nominal `range_max` of 8 m. 13 % of samples were "no return" (`00 80 00`).
- The driver's per-5-s scan counter (object +0x68) peaked at **24–26 scans per window**, i.e.
  ≈5 scans/s, one per revolution as expected.
- The first window after each power-on was low (2 and 15), because the first revolution is
  always dropped (§5.2).
- The SLAM queue (object +0x78) was always 0 or 1: SLAM keeps up with the lidar.
- `/tmp/demo_rplidar.log` gained no lines (glog/ulog are disabled on this robot,
  `HOSLAM_SHOW_GLOG=0`, `HOSLAM_ENABLE_ULOG=0`). The driver's log messages (`wasted`,
  `checksum fail`, `push ranges`, …) are therefore not visible without changing the robot's
  environment.

## 9. Other lidar drivers in the binary

`HOSLAM_LIDAR_MODEL` (default `camsense`) is compared against `ydlidar`, `ydlidar_s3k`,
`ydlidar_tx8`, `ydlidar_s4`, `ydlidar_s2pro`, `xdr0101`, `camsense_x2a`, `camsense_x1y`,
`camsense_d2m`, `camsense_d2m_l`, `ydlidar_vrep`, `ldlidar08`, `ldlidar06`, `ydlidar_s2n`,
`LIDAR_D2AE`, `LIDAR_T3B` and `LIDAR_T3A`. Anything else becomes `LaserCamsense`.

The other drivers use their own framing. For example, `LaserYDlidar` syncs on `AA 55`, uses
an XOR-word checksum and range = `u16 >> 2` mm with a 155.3/21.8 triangulation angle
correction. They are not used on this robot and are not documented here.

## 10. Open points

- **The single `0x00` byte at start-up.** Its purpose is not known. The lidar's RX line may not
  even be connected.
- **Flag bit 14 (`dist_hi & 0x40`)** was never seen set. Bit 15 marks "no return".
- **Sources of driver error codes 2 and 3** (no data / data error) were not found.
- **The scan callback at +0xcb0c.** The functions it binds were found (invoker `0x2a740` via
  `std_function_manager_26614` (`0x26614`)) but not followed further.

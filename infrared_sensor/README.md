# Infrared sensors

What is known about the Zigma Spark 980's infrared sensors, and how their values could be read.
No part numbers have been read from the boards yet. *(inferred)* marks conclusions drawn from
firmware strings, error codes or calibration names.

## Sensors

| Sensor | Evidence | Status |
|---|---|---|
| ToF (time-of-flight) distance sensor | `/bin/hoslam_tof_offset`, `HOSLAM_TOF_OFFSET` and `tof_xtalk` calibration, log line `read gryo = %f, laser = %f, tof = %f` in `wifi_app_server_grit` (`0x16f70`) | *(inferred)* |
| Cliff sensors (point at the floor) | Error 12, seen on a live robot. Switched off with `cliff_detect` / `cliff_enable` | Confirmed |
| Wall (edge-following) sensor | Error 23 `WallSensorBlocked`, also logged as "ToF data error", so it is probably the ToF sensor | *(inferred)* |
| IR receiver | The IR remote works and goes straight to the AM380 MCU. Probably also used for dock homing | Remote confirmed, docking *(inferred)* |

### Possible ToF part

- The `xtalk` (crosstalk) calibration name is ST's term for cover-glass compensation on the
  VL53L0X/VL53L1X, so an ST VL53-family part is a reasonable guess. Other vendors' sensors also
  need crosstalk calibration, so this is not proof. *(inferred)*
- Both I2C controllers are disabled in the AM580 device tree, so the ToF sensor is most likely
  read by the AM380 MCU, not by Linux. *(inferred)*
- Cliff sensors on robots like this are usually IR LED and phototransistor pairs read through an
  ADC. Not confirmed here.

## Why Linux cannot read them directly

All IR sensors are wired to the AM380 chassis MCU. Linux has no `/dev` node or sysfs file for
them. It only gets what the MCU sends over SPI (`/dev/spidev0.1`), and that protocol is only
partly decoded; see [SPI protocol](../demo_rplidar/analysis/spi_protocol/README.md).

## Ways to read the values

### 1. Status flags (works now, on/off only)

Error 12 (cliff), error 23 (wall/ToF), the `cliff_detect` setting and bit 2 of message 0x4003
(bump) report that a sensor triggered. They carry no distance or brightness value.

### 2. Sniff the 0x400f sensor frame (most promising)

The MCU sends a 144-byte **0x400f sensor frame**, about 68% of MCU→SoC traffic. It feeds
`eslam_on_sensor_frame` (`0x2cf5c`) in `demo_rplidar`. Only the timestamp at offset +16 is
decoded. If raw IR readings reach Linux at all, they are most likely in this frame.

`demo_rplidar` is not PIE, so its buffers are at fixed addresses and can be read passively
through `/proc/<pid>/mem`. The documented example reads the TX ring (SoC→MCU):

```sh
pid=$(pidof demo_rplidar)
dd if=/proc/$pid/mem bs=4096 skip=$((0x4cf)) count=3 > ring.bin
python3 ../demo_rplidar/analysis/spi_protocol/spi_peek.py ring.bin 0x4cf000
```

The sensor frames are in the **RX buffer** (MCU→SoC). It was sampled during the 2026-12-02 live
check, but its address still needs to be written down.

Differential capture plan:

1. With the robot paused, take about 100 RX snapshots and pull out the 0x400f bodies.
2. Repeat with a hand in front of the front sensor, with the robot lifted (cliff sensors), and
   next to a wall on the right side.
3. Compare the bodies byte by byte. Try decoding the changing fields as `u16` (ToF distances are
   usually millimetres) and `f32`.

> [!WARNING]
> Do not open `/dev/spidev0.1` while `demo_rplidar` is running. Linux is the SPI master
> and runs a transfer every 9 ms with sequence numbers, ACKs and resends. A second process
> would corrupt frames and could stop the robot. Reading `/proc/<pid>/mem` is passive.

### 3. MCU debug output

- Message **0x405b** carries `eslam` log lines from the MCU into the `adebug` log. A higher debug
  level might print sensor values.
- `gryo = %u, laser = %u, tof = %u` in `wifi_app_server_grit` (`0x184b0`) prints calibration
  offsets, not live readings.
- Message **0x403e** `SetParam {type, value}` sets ToF and crosstalk parameters on the MCU. This
  suggests that the MCU uses the ToF values itself.

### 4. Hardware tap (certain to work)

Put a logic analyser on the cable between a sensor board and the AM380:

- **ToF module:** I2C (SDA/SCL). An ST VL53 part answers at address 0x29.
- **Cliff and wall sensors:** if they are analog, measure the line voltage with a multimeter or
  oscilloscope over dark and light surfaces.
- **IR remote receiver:** a 38 kHz demodulated signal. Decode it with an NEC/RC5 decoder.

## IR remote listener (`robot/zigma-irwatch`)

[`robot/zigma-irwatch.c`](robot/zigma-irwatch.c) runs on the robot and prints what the MCU
sends to Linux, to look for IR remote events. It reads demo_rplidar's raw 512-byte SPI RX
buffer through `/proc/<pid>/mem`. That buffer is on the `comm_reader` thread's stack and holds
every frame of a transfer. It was at `0xab8fec30` on 2026-12-08. The tool finds it at startup
by scanning for a CRC-valid MCU→SoC frame. It only reads and never opens `/dev/spidev0.1`.

```sh
make -C robot        # static ARM binary, same musl toolchain as robot_speaker
scp -O -i KEY robot/zigma-irwatch root@192.168.0.79:/tmp/
ssh -i KEY root@192.168.0.79 /tmp/zigma-irwatch -l 8   # learn 8 s, then press buttons
```

During the first 8 seconds it records which message IDs are routine and which bytes change on
their own. After that it prints new message IDs, changed 0x4001 app packets, and bytes of
routine messages that had stayed steady while it was learning.

**Result, 2026-12-08:** in two sessions (3 and about 4 minutes), IR codes from a lamp remote
did not reach Linux. There were no new message IDs and no changed app packets. The only changes
were in 0x400f: body bytes 2/46/126 (timestamp, step every 65.5 s), 82/94 (a counter, about
every 65 s) and 18 (a slowly drifting value). Either the MCU drops codes from other remotes,
or it does not forward remote presses at all.

**Result with the robot's own remote, 2026-12-08:** HOME was pressed 5 times while the robot
was on the dock, in a third session of 4 minutes. Each press produced the same two new MCU→SoC
messages within 10 ms:

```
0x4001 len 20  aa 11 ff 03 "v_id:12,1,67\r\n" 00 4e   MCU debug text (app cmd 0xff, type 3)
0x4046 len 7   aa 04 0a 0c 01 43 5a                    app packet: play voice prompt
               │  │  │  │  │  │  └ checksum = (0a+0c+01+43) & 0xff
               │  │  │  │  │  └ seq: 67, 68, 69, 70, 71 (one per press)
               │  │  │  │  └ flag 1
               │  │  │  └ voice id 12 = 12_UI_VOICE_BUTTON_REJECT.mp3
               │  │  └ cmd 0x0a (play voice prompt)
               │  └ length (cmd + 3 data bytes)
               └ start byte
```

Presses were seen at 14.4, 15.6, 27.7, 37.2 and 46.1 s. Only the seq byte and the checksum
changed between presses.

What this shows:

- **The MCU decodes the remote itself and does not forward the IR code.** Linux only sees what
  the MCU does as a result: here it refused the HOME command (voice 12, *button reject*),
  probably because the robot was already docked. The NEC/RC5 address and command bytes never
  cross the SPI link.
- This explains why the lamp remote showed nothing: the MCU does not recognise its codes, so it
  reacts to nothing.
- HOME pressed off the dock should give a different prompt, probably 27 `GOING_HOME` or
  29 `GOING_DOCK`, and the robot should start moving. Not tested.
- The 0x400f bytes 48–50 (`f8 ff 12` ↔ `0e 00 1c`, about every 1.3 s) and 122–123 changed
  before the first press too, so they are not remote events. Their meaning is unknown.
- Getting the raw codes of any remote needs a hardware tap on the IR receiver's output (see
  §4 above).

**More buttons of the robot's own remote, 2026-12-08** (robot on the dock, `-l 8`):

*Slow fan:* pressed 10 times between 22.5 s and 43.8 s, about 45 s into the run. Every press
produced exactly the same pair of messages as HOME:

```
0x4001 len 20  aa 11 ff 03 "v_id:12,1,91\r\n" 00 4b   MCU debug text
0x4046 len 7   aa 04 0a 0c 01 5b 72                    play voice 12 (BUTTON_REJECT)
```

The seq went from 91 to 100 (`0x5b` to `0x64`), one per press, with no gaps. At seq 100 the
debug text became one byte longer (`len 21`, `"v_id:12,1,100\r\n"`). Presses were seen at 22.5,
23.9, 26.1, 31.4, 33.9, 36.1, 38.4, 40.4, 42.4 and 43.8 s. At 47.0 s, after the last press,
bytes 128–130 of 0x400f changed (`04 5d c6` → `64 4b c7`). These bytes had not changed in any
earlier session. Their meaning is unknown.

*Fast fan:* pressed 10 times in a 1-minute session, between 15.0 s and 33.4 s (15.0, 17.2,
19.5, 21.5, 23.6, 25.6, 27.7, 29.6, 31.5, 33.4). The result was the same as for slow fan and
HOME: one `"v_id:12,1,N\r\n"` debug text (len 21) and one 0x4046 `aa 04 0a 0c 01 <seq> <sum>`
per press. The seq went from 101 to 110 (`0x65` to `0x6e`), directly after slow fan's last
value of 100. At 39.8 s, 6.4 s after the last press, bytes 128–130 of 0x400f changed again
(`c4 39 c8` → `24 28 c9`). The cmd 0x06 app packet changed only once (byte 28 `63→64`, at
12.9 s) and then stayed constant.

*Left:* pressed several times during a 3-minute session. No voice prompt (no 0x4046 and no
`v_id` text) and no new message IDs. Two changes did not match a known timer, but the press
times were not recorded, so neither is tied to a press:

- 58.5–58.9 s: 0x400f byte 22 toggled `c7`↔`c8` five times in 0.4 s. It had not changed in
  any earlier session.
- From 151 s to the end of the run (180 s): the 0x4001 app packet with cmd 0x06 (len 64)
  started counting. Byte 28 went `61→62→63→64`, every 5 s, and byte 63 changed with it,
  probably as the checksum. It had been constant for the first 150 s.

What this shows:

- **Linux cannot tell which button was pressed.** On the dock, HOME, slow fan and fast fan give
  byte-identical messages (voice 12, flag 1). Only the seq byte changes. The MCU reports its
  reaction (a rejected command), not the button.
- Left gets no reject prompt. The MCU either handles it silently or ignores it.
- Between the HOME session (last seq 71) and the slow fan session (first seq 91), 19 voice
  prompts were played while no listener was running. The Left session saw none. Between slow fan
  and fast fan the seq did not skip any values, so the robot does not play prompts on its own
  while idle. The 19 were a one-off, probably presses made while no listener was running.
- 0x400f bytes 128–130 changed a few seconds after the last press in both the slow fan and the
  fast fan sessions, and in no other session. Byte 130 steps together with the timestamp bytes
  2/46/126 (`c6→c7`, `c8→c9`), so 128–130 may be the timestamp of an event, perhaps the end of the
  rejected command. *(inferred)*
- The cmd 0x06 packet's byte 28 is not a steady 5-second counter. It was 64 at the end of the Left
  session, 63 at the start of fast fan, and changed only once in that session.
- Next step: repeat off the dock, where the fan buttons and the arrow buttons should give
  button-specific actions and prompts. Record press times so changes can be matched to presses.

Bytes the listener could not see: polling every 1 ms catches about 98 of the 111 transfers per
second. A press that sends a single frame could still be missed.

## Open points

- Part numbers of the ToF, cliff, wall and IR receiver modules.
- What the remote buttons produce off the dock (HOME, fan speed, arrows). On the dock, HOME, slow fan and fast fan give the same reject prompt, and Left gives none.
- Where the IR receiver output can be tapped on the board.
- Field layout of the 0x400f sensor frame.
- Whether the MCU sends raw IR readings to Linux at all.

## Sources

[HARDWARE.md](../HARDWARE.md),
[SPI protocol](../demo_rplidar/analysis/spi_protocol/README.md),
`wifi_app_server_grit` decompilation (`0x16f70`, `0x184b0`),
`demo_rplidar/src/app/hoslam_sdk_main.cc` (`eslam_on_sensor_frame`).

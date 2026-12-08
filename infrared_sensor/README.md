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
or it does not forward remote presses at all. A press on the robot's own remote was not tested.

Bytes the listener could not see: polling every 1 ms catches about 98 of the 111 transfers per
second. A press that sends a single frame could still be missed.

## Open points

- Part numbers of the ToF, cliff, wall and IR receiver modules.
- Whether the robot's own remote shows up in `zigma-irwatch`.
- Field layout of the 0x400f sensor frame.
- Whether the MCU sends raw IR readings to Linux at all.

## Sources

[HARDWARE.md](../HARDWARE.md),
[SPI protocol](../demo_rplidar/analysis/spi_protocol/README.md),
`wifi_app_server_grit` decompilation (`0x16f70`, `0x184b0`),
`demo_rplidar/src/app/hoslam_sdk_main.cc` (`eslam_on_sensor_frame`).

# Zigma Spark 980 Reverse-Engineering Workspace

Reverse engineering of the vendor programs that run on the ZigmaSpark980 robot vacuum's
Linux SoC. Each binary was copied read-only from a running robot and decompiled with REA and
Ghidra into a buildable project. Its communication with the rest of the robot was then
documented and checked against the live system.

The binaries were retrieved from the robot using
[Zigma Free](https://github.com/bultza/zigma-spark-980-free) (`zigma-spark-980-free`), the
original project that gives SSH access to the robot and replaces its cloud control.

The robot has two processors:
- **Linux SoC:** runs the app server (`wifi_app_server_grit`) and the SLAM/navigation
  process (`demo_rplidar`, "hoslam").
- **AM380 MCU:** controls motion and the chassis.

`demo_rplidar` talks to the MCU over SPI and receives scans from the Lidar over UART.
`wifi_app_server_grit` connects the Wi-Fi/cloud app to hoslam and the firmware upgrader.

[HARDWARE.md](HARDWARE.md) lists all the hardware found so far: the SoC, flash, radios, audio,
the MCU, sensors and actuators.


The factory system without Zigma Free, with the IPC keys and device paths recovered from the
two binaries analyzed here ([source](docs/architecture/oem-overview.dot)):

![Factory firmware architecture overview](docs/architecture/oem-overview.svg)


## Communication protocols

The links in the diagram above, recovered from the decompiled `demo_rplidar` and checked on a
live robot:

| Link | Document | Contents |
|---|---|---|
| Lidar ⇄ SoC, UART `/dev/ttyS1` | [demo_rplidar/analysis/lidar_protocol/README.md](demo_rplidar/analysis/lidar_protocol/README.md) | Camsense 36-byte frame format and checksum, receiver state machine, angle/range conversion and scan building, Lidar power via GPIO 34, error escalation, a capture taken during a cleaning run |
| AM380 MCU ⇄ SoC, SPI `/dev/spidev0.1` | [demo_rplidar/analysis/spi_protocol/README.md](demo_rplidar/analysis/spi_protocol/README.md) | SPI framing and CRC-16, TX ring, sequence/ack/retransmit RPC layer, flat (0x4xxx) and protobuf (0x8xxx) message tables, SLAM state machine, link sleep/wake, live traffic |
| App client ⇄ app server ⇄ MCU (JSON over SysV queues, AA app packets) | [wifi_app_server_grit/analysis/protocol/README.md](wifi_app_server_grit/analysis/protocol/README.md) | JSON message catalog and examples, AA command/status packet formats, hoslam queue types, enums, state machines (work state, accessory, record, Wi-Fi, power save, upgrade), live verification of zigma-spark-980-free issue #31 |
| protobuf schema | [demo_rplidar/analysis/spi_protocol/hoslam_rpc.proto](demo_rplidar/analysis/spi_protocol/hoslam_rpc.proto) | the 49 message types used by the 0x8xxx messages, extracted from the binary |

Each directory also holds the tools used on the robot (`lidar_peek.py`, `lidar_monitor.sh`,
`spi_peek.py`) and, for the Lidar, the captured frames. The code these documents describe
carries matching names in `demo_rplidar/src/` (see
[demo_rplidar/RENAMING.md](demo_rplidar/RENAMING.md#names-from-the-protocol-analyses)).

## Projects

| Directory | Target | Result |
|---|---|---|
| [`wifi_app_server_grit/`](wifi_app_server_grit/README.md) | `/root/firmware/arobot/app_server/wifi_app_server_grit` (V3.0.12, C, 130 KB) | buildable C project, which rebuilds the whole program as a static musl binary |
| [`demo_rplidar/`](demo_rplidar/README.md) | `/root/firmware/arobot/hoslam/demo_rplidar` (C++ SLAM stack, 4.5 MB) | compile-checked C++ library of the vendor code; the statically linked open-source libraries are identified only |

Each project has a `README.md` (layout, pipeline, limitations) and a `SUMMARY.md` (what was
done and the decisions taken).

## What was reverse engineered

### wifi_app_server_grit
- **Decompiled source:** 281 functions in 18 modules that follow the original object-file
  layout. It builds without warnings using the musl ARM toolchain (`./configure && make`).
- **Data image:** byte-exact `.rodata`/`.data`/`.bss`, with its 128 pointers relocated
  symbolically. `make verify` checks it against the original.
- **Embedded libraries:** cJSON 1.7.7, MD5 (RFC 1321) and arduino-base64 were identified.
  MD5 and base64 were re-implemented cleanly.
- **Wi-Fi app JSON protocol:** the dispatch tables at `0x2c1ac` and `0x2d1f0`, and the 25
  message handlers they point to (`wifi_app_recv.c` / `wifi_app_send.c`).
- **Packet protocol to hoslam:** `robot_comm.c`, plus SysV message queues (`ipc_msg.c`) and
  shared-memory FIFOs (`shmfifo*.c`).
- **Other subsystems:** voice, map logging, firmware upgrade, factory test, ulog.
- **Call graphs:** module and call diagrams in `analysis/callgraph/`.
- **Reproducible pipeline:** a Ghidra pass that recovers missing functions and applies types
  and prototypes, call-site prototypes for 704 `printf`-style calls, and a C generator with
  overrides and patches (`re/`).

### demo_rplidar
- **Decompiled vendor code:** 5,548 functions in 79 translation units, mirroring the
  original `hoslam/cartographer/src/1.0/app/` source tree. Examples: Lidar drivers, docking,
  room segmentation, region cleaning, DWA/RRT/GVD planning, relocation, map files, RPC,
  `mini_eslam`.
- **Readable names:** 4,528 of the 4,989 unnamed (`FUN_`) functions (91%) have names
  inferred from log strings, library structure, the call graph and the code itself. Local
  variables get pattern-based names (`self`, `log_msg`, `t_start`). The machine code is
  unchanged, and the method and confidence levels are documented in
  [demo_rplidar/RENAMING.md](demo_rplidar/RENAMING.md).
- **Library identification:** OpenCV 2.4.13.2, Cartographer, Ceres, glog, Lua, libpng, zlib,
  boost::filesystem and libbacktrace, mapped by address range.
- **C++ structure:** RTTI rebuilt from the ELF (375 typeinfo objects, 312 vtables), giving
  the class hierarchy (e.g. `LaserCamsense → LaserAdapter`, `CommVSLAM → CommAdapter`) and
  named virtual methods.
- **Source-file attribution:** functions placed into their original source files, using
  `__FILE__` anchors, link order and the call graph.
- **Call graphs:** module and start-up diagrams in `analysis/callgraph/`.
- **[SPI protocol to the AM380 MCU](demo_rplidar/analysis/spi_protocol/README.md)**,
  verified on the robot:
  - **Physical layer:** `/dev/spidev0.1`, SPI mode 3, 4 MHz, 512-byte transfers every 9 ms.
  - **Frames:** `AA 55` header with CRC-16/UMTS, fragmentation and reassembly, acks and
    retransmits.
  - **Messages:** about 100 fixed-layout `0x4xxx` messages and 18 protobuf `0x8xxx` request
    types. The schema `hoslam_rpc.proto` (49 messages) was extracted from the binary.
  - **States:** the SLAM state machine (states 1–6, commands 0–11) and link sleep/wake.
  - **Tool:** `spi_peek.py` decodes frames from memory dumps.
- **[Lidar UART protocol](demo_rplidar/analysis/lidar_protocol/README.md)**, verified on the
  robot, including a cleaning run:
  - **Link:** Camsense Lidar on `/dev/ttyS1`, 115200 8N1. The stream is one-way; the Lidar
    is controlled only by power, through GPIO34, following the SLAM state.
  - **Frames:** 36 bytes, `55 AA 03 08`, speed, start/end angle, 8 samples, and a checksum.
    The checksum was verified on 135 captured frames.
  - **Processing:** the receiver state machine, angle mapping, per-revolution scan building
    and timestamps, front-view (sector) handlers, and error escalation to SPI `0x4048`.
  - **Tools:** `lidar_peek.py` decodes frames; `lidar_monitor.sh` is an on-robot sampler.

## Tools and method

- **Decompilation:** REA (`decompile-all`) on top of Ghidra, plus custom Ghidra scripts and
  generators (`*/re/`).
- **Toolchain:** Buildroot musl ARM, from `zigma-spark-980-free/src/robot/build/toolchain/`.
- **Live checks on the robot over SSH (`root@ROBOT_IP`):**
  - read-only `/proc/<pid>/mem` snapshots, thread and fd listings, `stty`;
  - with the user's approval, Lidar power toggling and `zigmactl` clean/pause/dock commands.
- **Not done:** the robot's firmware was never modified, and the rebuilt binaries have not
  been run on the robot.

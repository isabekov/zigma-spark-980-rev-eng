# Factory firmware architecture (without Zigma Free)

This page shows how the vendor programs on the AM580 Linux board talk to each other and to the
hardware when Zigma Free is not installed. It extends the
[Zigma Free overview](https://github.com/isabekov/zigma-spark-980-free/blob/df4dd9fd12a5f3153435d932a31ea7bb9c3faf11/docs/architecture/1-overview.svg)
with what the two binaries analyzed in this repository show.

![Factory firmware architecture overview](oem-overview.svg)

Diagram source: [oem-overview.dot](oem-overview.dot). To render it:
`dot -Tsvg oem-overview.dot -o oem-overview.svg`.

## Programs

| Program | Init script | Role |
|---|---|---|
| `daemon` | `S99daemon` | supervisor of the other vendor programs |
| `ygclient` | `S70yg` | client for the vendor cloud and phone app; Wi-Fi setup (`wpa_supplicant`, `udhcpc`, `hostapd`) |
| `wifi_app_server_grit` (analyzed here) | — | the "app server": cleaning state machine, settings, voice, records, map catalog, factory test, upgrade control |
| `demo_rplidar` (analyzed here) | `S51hoslam` | hoslam: lidar driver, SLAM, pose, path planning, zones, MCU RPC |
| `firmware_upgrader` | — | installs firmware; started from `/tmp/firmware/firmware_upgrader` |

The init scripts are the ones the app server stops and starts in `factory_test.c` and
`firmware_upgrade.c`.

## Inter-process communication

All keys are `ftok("/", N)`. The queues and segments are created with mode `0x3b6`
(`IPC_CREAT | 0666`).

| N | Kind | Direction | Contents | Code |
|---|---|---|---|---|
| 1 | message queue | `ygclient` → app server | JSON commands | `shmfifo.c` `thread_recv_wifi_msg` |
| 2 | message queue | app server → `ygclient` | JSON replies and status | `ipc_msg.c` `send_msg_to_wifi_app` |
| 3 / 4 | shared memory (0x32000 bytes) / semaphore | app server → `ygclient` | map frames | `ipc_msg.c` `send_map_to_wifi_app` |
| 0xe | message queue | app server → hoslam | commands | `ipc_msg.c` `send_msg_to_hoslam_app`; `comm_vslam.cpp` |
| 0xf | message queue | hoslam → app server | events and replies | `shmfifo.c` `thread_recv_hoslam_msg`; `comm_vslam.cpp` |
| 0xb / 0xc (/ 0xd) | shared memory / semaphores | hoslam → app server | map frames | `shmfifo.c` `thread_recv_hoslam_map`; `map_appserver_writer.cc` |
| 0x11 / 0x10 | shared memory (0x8000 bytes) / semaphore | app server → hoslam | bulk data | `ipc_msg.c` `send_extra_data_to_hoslam_app` |
| 0x13 / 0x12 | shared memory (0x8000 bytes) / semaphore | hoslam → app server | bulk data | `ipc_msg.c` `receive_extra_data_from_hoslam_app` |
| 0x15 | message queue | app server → upgrader | upgrade commands | `ipc_msg.c` `send_msg_to_upgrade_app` |
| 0x16 | message queue | upgrader → app server | upgrade progress | `shmfifo.c` `thread_recv_upgrade_msg` |

In local mode, Zigma Free's `zigma-core-arm` replaces `ygclient` on keys 1, 2 and 3.

## Hardware access

| Program | Device | Peer | Details |
|---|---|---|---|
| `demo_rplidar` | UART `/dev/ttyS1` | Camsense lidar | 36-byte frames; power through GPIO 34 (`/sys/class/gpio`). See [lidar_protocol](../../demo_rplidar/analysis/lidar_protocol/README.md). |
| `demo_rplidar` | SPI `/dev/spidev0.1` + `/dev/spi_irq` | AM380 MCU | CRC-16 framing, sequence/ack RPC, flat (0x4xxx) and protobuf (0x8xxx) messages; MCU wake line through the `spi_slave_irq` module. See [spi_protocol](../../demo_rplidar/analysis/spi_protocol/README.md). |
| `wifi_app_server_grit` | UART `/dev/ttyS0` (115200 8N1) | AM380 MCU | factory test only (`factory_test.c`) |
| `wifi_app_server_grit` | `madplay` / `tinyplay` | speaker | voice prompts (`voice.c`); reads `/sys/class/gpio/gpio147/value` when `BOARD_MODEL` is not set |
| `wifi_app_server_grit` | `/root/bin/hold380`, `/root/bin/reset380` | AM380 MCU | holds and resets the MCU during a firmware upgrade (`firmware_upgrade.c`) |
| `ygclient` | Wi-Fi tools | Wi-Fi chip | `wpa_supplicant`, `udhcpc`, `hostapd` |
| — | infrared | AM380 MCU | the IR remote goes straight to the MCU |

`demo_rplidar` also holds code for YDLidar S2N/S3K lidars, which drive a motor through GPIO 163.
The Camsense lidar in this robot does not use that code.

## Not yet confirmed

- **Who flashes the MCU:** the app server calls `hold380` and `reset380` itself. The diagram
  draws the MCU-flashing link from `firmware_upgrader`, which is an assumption.
- **Images handled by `firmware_upgrader`:** "SoC + AM380 images" is an assumption, not
  checked against its code.
- **`ygclient` ⇄ cloud protocol:** not analyzed; the diagram shows only "Internet".
- **`daemon` supervision:** taken from the Zigma Free documentation, not from code.
- **Use of GPIO 147:** the voice code reads it as a board check; what it does is unknown.

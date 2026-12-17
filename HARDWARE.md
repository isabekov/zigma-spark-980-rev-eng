# Zigma Spark 980 hardware

The hardware found so far, collected from the documents in this repository. *(inferred)* marks
parts deduced from firmware strings, error codes or register addresses. No one has looked at
the board itself yet.

## Main board (Linux)

| Component | Details |
|---|---|
| SoC "AM580" | One Cortex-A7 core. Its peripheral addresses match an Allwinner V3s, so it is probably a rebadged V3s *(inferred)* |
| RAM | 64 MB, about 30 MB free while the robot runs |
| SPI NOR flash | Macronix MX25L25645G, 32 MB, SPI0 CS0, 25 MHz. Partitions: uboot, dtb, kernel, rootfs (squashfs), data and firmware (JFFS2) |
| Wi-Fi + Bluetooth | Realtek RTL8723DS. Wi-Fi over SDIO (`wlan0`). Bluetooth 4.2 over H5 on `ttyS0`, enable pin GPIO 161. Bluetooth is on only during Wi-Fi setup |
| Audio | Built-in codec (ALSA card 0, "AM580 Audio Codec"), then an amplifier switched by GPIO 35, then the speaker |
| Console | `ttyS2` (PB0/PB1), 115200 baud |
| USB | MUSB OTG + EHCI/OHCI. The drivers are unloaded about 61 s after boot. No external port is known |
| Disabled in the device tree | SD/MMC, both I2C controllers, CSI camera input, EMAC |

## Motion controller

| Component | Details |
|---|---|
| AM380 MCU | Runs motion and the chassis. Link to the SoC: SPI0 CS1 (`/dev/spidev0.1`, mode 3, 4 MHz, a 512-byte transfer every 9 ms), CS1 on GPIO PB6, wake/IRQ line `/dev/spi_irq`. The factory test uses a UART. `hold380`/`reset380` hold and reset it for upgrades |

How firmware gets onto the MCU:

- [`firmware_upgrade.c`](wifi_app_server_grit/src/decompiled/firmware_upgrade.c) stops the SLAM
  service and calls `/root/bin/hold380` and `/root/bin/reset380`.
- It unpacks an `.arf` package (`arobot_arf_file_format_parse`, line 406). The v1 header has
  `hash`/`key`/`path`/`startup` fields.
- It keeps backups at `/root/firmware/arobot/backup/firmware.bak` and `/root/firmware.bak`, and
  runs `/root/firmware/arobot/.../firmware_upgrader`.
- [`docs/architecture/oem-overview.md`](docs/architecture/oem-overview.md) already marks two
  things as unconfirmed: which program actually flashes the MCU, and whether the `.arf` contains
  an AM380 image.

How `upgrade380` works (`/root/firmware/arobot/bin/upgrade380`, copied to
[`am380_mcu/original/upgrade380`](am380_mcu/original/upgrade380); read from its symbols and
strings, not yet decompiled):

- **Usage:** `upgrade380 [--full/--app/--config] xxx.afw`. The `.afw` package is decrypted with
  XXTEA (`xxtea_decrypt_main`, `DecryAFW`, `ParseAFWFile`). The string `amicro` sits next to the
  XXTEA error messages, so the MCU is probably an Amicro part and `amicro` may be the key
  *(unconfirmed)*.
- **MCU control:** the same GPIOs as `hold380`/`reset380`: GPIO 165 (PF5) switches the MCU's
  power and GPIO 148 (PE20) is its reset line. `devmem 0x01c20898 32 0x04471117` restores the
  pin setting afterwards. It stops `S51hoslam` first, because SLAM uses the MCU link.
- **Link:** UART `/dev/ttyS0`, with byte escaping, Manchester decoding and CRC-16
  (`BuildCRC16TableFor8813`), driven by the `CDownloaderEx` class.
- **Steps:** "Connecting to Bootloader", "Erasing Flash", "Downloading", "Data Verify",
  "Upgrade Complete".
- **Bootloader replies it handles:** `code_update_ack`, `erase_flash_ack`,
  `erase_flash_status_ack`, `data_packet_ack`/`nak`, `code_update_done_ack`, and a date-tag
  (firmware date) request.
- **Write-only:** no command reads MCU flash back. No MCU image or `.afw` is stored on the
  robot (the backup folder holds only `.empty`), so the firmware can only be obtained from an
  update package or through the MCU's debug port.

## Sensors

| Component | Details |
|---|---|
| Lidar | Camsense, probably an X1 *(inferred)*. `ttyS1` at 115200, one-way. Power through GPIO 34. About 300 rpm, about 400 samples per revolution, range 0.12 m to about 9 m. See [LIDAR_SPECS.md](demo_rplidar/analysis/lidar_protocol/LIDAR_SPECS.md) |
| IMU (gyro + accelerometer) | Calibrated through `gyro_kgtg` and `acc_offset`. Feeds the 0x400f sensor frames *(inferred)* |
| ToF sensor | `HOSLAM_TOF_OFFSET` and `tof_xtalk` calibration *(inferred)*. See [infrared_sensor](infrared_sensor/README.md) for all IR sensors and how to read them |
| Cliff sensors | Error 12, seen on the live robot. Can be switched off with `cliff_detect` |
| Bumper | Error 9 `AbnormalCollisionSwitch` |
| Wall sensor | Error 23 `WallSensorBlocked` |
| Wheel-lift detection | `LeftWheelSuspend`, `RightWheelSuspend` and `WheelSuspendInMidair` errors |
| IR receiver | The IR remote goes straight to the MCU. It is probably also used for dock homing *(inferred)* |
| Motor current sensing | Error 16 `OperatingCurrentOverrun` |

## Actuators and chassis

| Component | Details |
|---|---|
| Drive wheels | Left and right, with tangle and lift detection |
| Main (rolling) brush | Error 2 `RollingBrushWinded` |
| Side brush | Error 7 `SideBrushWinded` |
| Vacuum fan | Speed set in percent (`FanStatus`). Error 15 `VacuumMotorTangled` |
| Dust bin / water tank | Swappable, detected through the status bytes (`fan == 11` means the water tank is fitted). The tank has water levels and a mop. Errors 10 `NoDustBox` and 11 `NoWaterBox` |
| Battery and charging dock | Reports battery percent. Charges on a dock. Error 25 `ChargingError` |

## Supported by the firmware but not fitted

- Other Lidars: YDLidar S2N/S3K (motor on GPIO 163), LDROBOT, XDR and others.
- The `ssv6x5x` Wi-Fi chip.
- GPIO 147, which the voice code reads as a board check. What it does is unknown.

## Sources

[camera](camera/README.md), [spi_flash](spi_flash/README.md),
[usb_storage](usb_storage/README.md), [bluetooth](bluetooth/README.md),
[robot_speaker](robot_speaker/README.md),
[infrared_sensor](infrared_sensor/README.md),
[architecture](docs/architecture/oem-overview.md),
[Lidar](demo_rplidar/analysis/lidar_protocol/README.md),
[SPI protocol](demo_rplidar/analysis/spi_protocol/README.md),
[app protocol](wifi_app_server_grit/analysis/protocol/README.md).

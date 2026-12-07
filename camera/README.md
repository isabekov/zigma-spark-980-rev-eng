# Adding a camera to the Zigma Spark 980

Can an SPI and/or USB camera be added by soldering wires? Short answer: **USB, yes, with some
work. SPI is possible but a poor fit on this board.**

The findings below come from a read-only SSH session on the robot (2026-12-07).

## What the robot has

- **SoC:** the "AM580" has the same peripheral addresses as an Allwinner V3s. That includes USB
  OTG at `0x1c19000`, EHCI/OHCI at `0x1c1a000`/`0x1c1a400`, SPI0 at `0x1c68000` and EMAC at
  `0x1c30000`. It has 64 MB of RAM and one Cortex-A7 core, so it is very likely a rebadged V3s.
  That is an inference, not confirmed.
- **Memory and storage:** about 30 MB of RAM is available while the robot runs. The firmware
  partition has about 9.5 MB free.
- **Kernel:** 4.14.14, vermagic `4.14.14 SMP mod_unload ARMv7 p2v8`. It has **no V4L2,
  videobuf2 or uvcvideo** and no I2C core. It does have the USB host modules: `usbcore`, `ehci`,
  `ohci`, `musb sunxi`, `usb-storage`.
- **USB:** the device tree enables `usb@01c19000` as `otg`, plus EHCI and OHCI. At boot,
  `dmesg` shows `musb-hdrc` and EHCI starting and USB root hubs being found. Something then
  **unloads all USB drivers at about 61 s**, which is why `/sys/bus/usb` is missing afterwards.
- **SPI:** there is one SPI controller. CS0 is the boot NOR flash (`mx25l256`) and CS1 is the
  AM380 MCU link (4 MHz, a 512-byte transfer every 9 ms from a realtime thread).
- **Camera interface:** the device tree has no CSI node, so the SoC's own camera input is not
  set up.

## USB camera: possible, recommended

**Hardware:**

- Find the SoC's USB0 D+/D− lines. Look for test pads, an unpopulated connector, or the
  ESD/series resistors near the SoC. Their location on the board has not been checked yet.
- Solder a short twisted pair, under about 10 cm. Long or untwisted wires often work at full
  speed but fail at high speed.
- Supply 5 V VBUS from the board's 5 V rail and GND, ideally through a fuse or load switch. A
  camera draws about 100–250 mA.

**Software:**

1. Find and turn off whatever unloads USB at 61 s. It is probably a vendor process or `rmmod`
   in a script.
2. Build `videodev.ko`, `videobuf2-{core,v4l2,memops,vmalloc}.ko` and `uvcvideo.ko` for
   4.14.14 with the exact vermagic above. The hard part is matching the vendor's kernel config:
   if struct layouts differ, the modules crash. Mainline 4.14.14 with a sunxi/V3s config is a
   reasonable starting point. The vendor can also be asked for the GPL kernel source.
3. Use an **MJPEG** UVC camera and pass the JPEG frames through without decoding, for example
   with a small `mjpg-streamer`-style program. Stay around 640×480 at 5–15 fps. With one core
   already running SLAM and so little RAM, decoding or encoding on the robot is not realistic.
4. A camera that supports low-bandwidth alternate settings is easier on the MUSB controller.

## SPI camera (e.g. ArduCAM Mini OV2640): technically possible, not recommended

- It would share the bus with the boot flash and the MCU link. Camera transfers would delay the
  9 ms MCU traffic that SLAM depends on, and a wiring fault on that bus can make the robot
  unbootable.
- A new chip-select means changing the DTB, and the DTB partition is mounted read-only
  (`64K(dtb)ro`), so it would have to be reflashed.
- These modules also need I2C to configure the sensor. Both I2C controllers are disabled and the
  kernel has no I2C core, so I2C would have to be bit-banged through sysfs GPIOs.
- Expect only a few fps at QVGA, even in the best case.

## Easier option

Wire an **ESP32-CAM** (or similar) to the robot's 5 V/3.3 V rail for power only, and let it
stream over its own Wi-Fi. This needs no kernel work and doesn't affect SLAM or the MCU link. A
script on the robot can still fetch frames from it over HTTP.

## Next steps for the USB route

1. Find what unloads USB at 61 s.
2. Try building the V4L2/UVC modules against the vendor vermagic.
3. Before soldering, check that host mode works by loading the existing modules with any USB
   flash drive connected (`usb-storage` is already there).

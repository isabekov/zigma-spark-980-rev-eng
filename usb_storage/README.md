# Adding USB storage to the Zigma Spark 980

Can a USB hub be added to extend storage with a hard disk or flash drive? Short answer: **yes.
Storage is much easier than a camera (see [../camera/README.md](../camera/README.md)), because
the stock firmware already has every driver needed.**

The findings below come from a read-only SSH session on the robot (2026-12-07).

## What's already on the robot

| Needed | Status |
|---|---|
| USB host (MUSB OTG and EHCI) | Works: at boot it starts and finds the root hubs |
| Hub driver | Part of `usbcore.ko`, which is present |
| `usb-storage.ko` | Present |
| SCSI disk (`sd`) | Built into the kernel |
| FAT/VFAT | `fat.ko` and `vfat.ko` are present; the cp437 and iso8859-1 character sets are built in |
| ext4, exFAT, NTFS | **Not available** |

So a FAT32-formatted drive should work without building any kernel modules.

## Wiring

- Solder D+/D−, GND and 5 V to the SoC's USB0 lines, the same way as for the camera, and
  connect a **powered** USB hub to them. That gives several ports, so storage and a camera can
  share the single USB port.
- **Power is the main problem.** A USB stick draws about 100 mA, but a 2.5" hard disk needs
  0.5–1 A at 5 V and more while spinning up. Feed the hub from its own 5 V buck converter on the
  battery, not from the board's 5 V rail. Otherwise there is a risk of brownouts that reset the
  SoC or the MCU.
- **Use flash, not a spinning disk.** A hard disk in a robot that bumps into furniture will fail
  quickly. A USB stick, a small USB SSD, or a microSD card in a USB reader is better.

## Software

The robot unloads its USB drivers about 61 s after boot (the cause has not been found yet).
Until that's fixed, load the drivers again after boot:

```sh
cd /root/modules/4.14.14/kernel
insmod drivers/usb/core/usbcore.ko
insmod drivers/usb/phy/phy-generic.ko
insmod drivers/usb/gadget/udc/udc-core.ko
insmod drivers/usb/musb/musb_hdrc.ko
insmod drivers/usb/musb/sunxi.ko
insmod drivers/usb/host/ehci-hcd.ko
insmod drivers/usb/host/ehci-platform.ko
insmod drivers/usb/storage/usb-storage.ko
insmod fs/fat/fat.ko
insmod fs/fat/vfat.ko
mkdir -p /mnt/usb
mount -t vfat /dev/sda1 /mnt/usb
```

## Limits

- **FAT32 only:** files are limited to 4 GB, and there are no Unix permissions or symlinks. A
  drive is likely to get corrupted if the robot loses power, for example when the battery runs
  flat. To be safer, mount it with `sync` or unmount it when done. ext4 would need modules built
  against the vendor kernel, with the same config-matching problem as the camera modules.
- **It adds data space only.** The bootloader, kernel and root filesystem stay on the 32 MB SPI
  NOR flash, and the robot can't boot from USB without changing U-Boot. Extra programs, maps,
  logs and recordings can still be kept on the drive, or directories bind-mounted onto it.
- **No microSD slot option:** the SoC's SD card controller (`mmc@01c0f000`) is disabled in the
  device tree. Wiring an SD slot directly would mean reflashing the DTB, so USB is simpler.

## Testing before soldering

All of this can be tested by loading the modules with a flash drive plugged into wherever the
USB lines can be reached.

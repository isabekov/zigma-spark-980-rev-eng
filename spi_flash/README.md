# Adding SPI flash to the Zigma Spark 980

Can more SPI flash be added to extend storage? Short answer: **yes. The practical way is to
replace the existing flash chip with a larger one. Adding a second flash chip next to it is
possible but much harder.**

The findings below come from a read-only SSH session on the robot (2026-12-07).

## What's there now

- **Chip:** Macronix MX25L25645G, 32 MB, on SPI0 chip-select 0 (`jedec,spi-nor`, 25 MHz).
- **Fully used:** the partitions add up to exactly 32 MB:

  | Partition | Size | Use |
  |---|---|---|
  | `uboot` | 320 KB | bootloader |
  | `dtb` | 64 KB | device tree |
  | `kernel` | 3 MB | kernel |
  | `rootfs` | 4 MB | squashfs |
  | `data` | 4736 KB | JFFS2, the `/` overlay |
  | `firmware` | 20 MB | JFFS2: `arobot` and `zigma-free` (about 9.5 MB free) |

- **Partition table location:** the table is in `mtdparts` in the kernel command line, which is
  stored in the DTB (`/chosen/bootargs`).
- **Chip-select 1:** the MCU link uses CS1, driven by a GPIO (PB6) rather than the controller's
  own chip-select pin.
- **Filesystems:** the kernel supports only JFFS2 and squashfs on flash; there is no UBIFS.

## Option 1: swap in a bigger NOR chip (recommended)

Use a 64 MB chip (MX66L51235L / MX25L51245G) or a 128 MB one (MX66L1G45G), in the same package
and at 3.3 V.

1. **Back up the old chip.** Desolder it and read the whole chip twice with a programmer (a
   CH341A with a 3.3 V adapter, or `flashrom`). Check that both reads match. All of
   `/dev/mtd0`–`mtd5` can also be read over SSH first.
2. **Prepare the new image:**
   - Copy the 32 MB image to the start of the new chip.
   - Edit the DTB offline (`dtc` decompile, then recompile) and add a partition to `mtdparts`,
     for example `,32M(extra)`. Changing the DTB is safe here because the whole chip is
     rewritten anyway.
   - If the new DTB grows, it must still fit in its 64 KB partition. If U-Boot sets `bootargs`
     itself, change its environment too.
3. **Flash and solder:** write the image with the programmer and solder the new chip in.
4. **Use the new space:** on the robot, run `flash_eraseall -j /dev/mtd6` and mount it as
   JFFS2.

Risks and caveats:

- **Kernel support is not confirmed.** The kernel only probes chips whose ID is in its spi-nor
  table. The mainline 4.14 table includes MX66L51235L and MX66L1G45G, but this vendor kernel is
  compressed, so its table could not be checked on the robot. Check it on a PC by decompressing
  the kernel image and searching its strings for the chip name. Pick a chip that is in the
  table.
- **Boot problems:** the boot ROM and U-Boot read only the first few MB, so a larger chip should
  still boot. One problem would be a chip that stays in 4-byte address mode after a warm
  reboot, but the current 32 MB chip already needs 4-byte mode, so the existing setup probably
  handles this.
- **RAM use:** JFFS2 keeps an in-memory index whose size grows with the partition. With about
  30 MB of RAM free, 32 MB of extra space is fine, but 96 MB or more may slow mounting and use
  several MB of RAM.
- **Bricking is recoverable:** if something goes wrong, flashing the backup with the programmer
  restores the robot.

## Option 2: add a second chip on the SPI bus (not recommended)

This would need a third GPIO chip-select, plus DTB changes to `num-chipselects`, `cs-gpios` and
a new `m25p80@2` node. The new chip would share the bus with the boot flash and the MCU link,
which runs every 9 ms from a realtime thread. This has the same problems as the SPI camera (see
[../camera/README.md](../camera/README.md)), for less benefit than Option 1.

## SPI NAND (e.g. W25N01G, 128 MB): no

Kernel 4.14 has no SPI-NAND driver (it arrived in 4.19), and the boot ROM can't boot from it.

## Comparison with USB storage

| | Bigger NOR chip | USB stick ([../usb_storage/README.md](../usb_storage/README.md)) |
|---|---|---|
| Extra space | +32 to 96 MB | GBs |
| Kernel work | none, if the chip ID is supported | none |
| Filesystem | JFFS2, which recovers well when power is cut | FAT32, which corrupts easily when power is cut |
| Hardware work | desolder an SOP8 chip, needs a programmer | solder 4 wires and a separate 5 V supply |

A bigger NOR chip is the more reliable choice for a modest increase, such as more maps, tools
and logs. For large amounts of data, USB is better.

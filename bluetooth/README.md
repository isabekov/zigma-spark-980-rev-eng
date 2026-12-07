# Bluetooth on the Zigma Spark 980

The `8723ds` kernel module is loaded on the robot. Does that mean it supports Bluetooth? Short
answer: **yes. The Bluetooth half of the RTL8723DS is wired up and works: `bt.sh start` brings
up `hci0` and it scans both Bluetooth LE and classic devices. It is off at runtime, though. The
vendor software turns it on only while the app sets up Wi-Fi, apparently for Bluetooth LE
pairing.**

The findings below come from SSH sessions on the robot on 2026-12-07: a read-only survey first,
then a live test (see [Live test](#live-test)). On 2026-12-08 the robot was also made
discoverable (see [Making it discoverable](#making-it-discoverable)).

## The chip

The Wi-Fi chip is a Realtek RTL8723DS, a combo chip with Wi-Fi and Bluetooth 4.2. The two halves
connect to the SoC separately:

- **Wi-Fi uses SDIO:** SDIO device `024c:d723` at `mmc0:0001:1`, bound to the `rtl8723ds` driver
  (`8723ds.ko`, `v5.13.5-29-g0dbf6713f.20210604_COEX20210106-3b3b`) and exposed as `wlan0`.
- **Bluetooth uses a UART** (HCI over Realtek's H5 three-wire protocol) plus a power/enable pin.
  It doesn't go through `8723ds.ko`.

So the loaded `8723ds` module by itself says nothing about Bluetooth. The Wi-Fi driver is set
up to share the radio with Bluetooth, though: `rtw_btcoex_enable=2`, and `dmesg` prints
`rtl8723ds BT-Coex version = COEX20210106-3b3b`.

## What's on the robot

| Item | Found |
|---|---|
| Kernel modules | `/root/modules/4.14.14/kernel/net/bluetooth/bluetooth.ko` (depends on `ecdh_generic`, `crc16`) and `/root/modules/hci_uart.ko` (includes Realtek's `rtk_btcoex` code). Both have vermagic `4.14.14 SMP mod_unload ARMv7 p2v8`, matching the running kernel. |
| Bluetooth firmware | `/root/firmware/rtlbt` → `/root/firmware/arobot/firmware/rtlbt/`, which holds `rtl8723d_fw` (55156 bytes) and `rtl8723d_config` (33 bytes). Also reachable as `/lib/firmware/rtlbt`. |
| Attach tool | `/root/bin/rtk_hciattach`, Realtek's tool that loads the firmware over H5 |
| BlueZ tools | `/usr/sbin/hciattach`, `hciconfig`, `hcitool`, `hcidump` |
| BlueZ config | `/etc/bluetooth` → `/root/etc/bluetooth/` (`main.conf`, `rfcomm.conf` with only the commented-out example), `/root/etc/dbus-1/system.d/bluetooth.conf`. `/var/lib/bluetooth` → `/tmp`. |
| Missing | No `bluetoothd`, `bluetoothctl`, `btmgmt`, `rfkill` or `dbus-daemon` binary |
| Startup script | `/root/bin/bt.sh` (see below) |

## UARTs

The device tree enables three UARTs, all 16550A-compatible with a base baud of 1500000:

| Port | Address | Pins | Use |
|---|---|---|---|
| `ttyS0` | `0x1c28000` | PB8, PB9 | Bluetooth HCI (H5), used by `bt.sh`. Idle until Bluetooth is started (`tx:0 rx:0` in the survey). |
| `ttyS1` | `0x1c28400` | PE21, PE22 | Lidar, opened by `demo_rplidar` (about 25 MB received) |
| `ttyS2` | `0x1c28800` | PB0, PB1 | Console (`console=ttyS2,115200`), opened by `autologin` and `debug_server` |

The device tree has no Bluetooth or rfkill node. The only rfkill device, `rfkill0`, is `phy0`
of type `wlan`.

## `bt.sh`

`/root/bin/bt.sh start`:

1. `modprobe bluetooth.ko`, then `insmod /root/modules/hci_uart.ko`.
2. Exports GPIO 161 as an output and pulses it 1 → 0 → 1 (0.3 s, 1 s, 0.3 s). This is the
   Bluetooth power/enable pin.
3. Runs `/root/bin/rtk_hciattach -n -s 115200 ttyS0 rtk_h5` in the background.
4. Waits up to 10 s for `hci0`, then runs `hciconfig hci0 up`. The lines that would start
   D-Bus and `bluetoothd -C -n` are commented out.

`bt.sh stop` takes `hci0` down, kills `rtk_hciattach`, unloads both modules and sets GPIO 161
to 0.

## Who runs it

- **`wifi_app_server_grit`**, in `send_wifi_config_cloud()`
  (`../wifi_app_server_grit/src/decompiled/wifi_app_recv.c:2691`). When
  `read_wifi_mode_value()` returns 2, meaning `WIFI_DRV=8723ds.ko` in
  `/root/etc/init.d/S60wifi`, it runs `bt.sh stop`, waits 0.5 s, runs `bt.sh start`, and
  sends `BleSupport:true` to the app together with `SoftAPMode:On`. See also
  [../wifi_app_server_grit/analysis/protocol/README.md](../wifi_app_server_grit/analysis/protocol/README.md)
  §1. With the `ssv6x5x.ko` driver (mode 1) Bluetooth is not started.
- **`/root/bin/kill_app.sh`** runs `bt.sh stop` when it shuts the apps down.

Nothing else references `bt.sh`. `demo_rplidar` doesn't.

## State before the live test

During the read-only survey:

- `bluetooth.ko` and `hci_uart.ko` were not loaded (`lsmod` showed only `phy_generic`,
  `8723ds`, `spi_slave_irq`).
- `/sys/class/bluetooth` did not exist and there was no `hci0`.
- `/proc/net/protocols` and `/proc/kallsyms` had no Bluetooth entries.
- GPIO 161 was not exported, so `bt.sh` had not run since boot.

## Conclusions

- The firmware is clearly built to use the RTL8723DS's Bluetooth: matching modules, firmware,
  attach tool, a start script, and a caller in the app server.
- Bluetooth is apparently used only for Bluetooth LE pairing while the app sets up Wi-Fi, and
  is otherwise off.
- The board has the Bluetooth UART (`ttyS0`, PB8/PB9) and enable pin (GPIO 161) wired.
  **Confirmed by the live test:** the firmware loads, `hci0` comes up, and both LE and classic
  scans find devices. Wi-Fi kept working while Bluetooth was up.
- Only the kernel HCI layer and the BlueZ command-line tools are present. Pairing, audio or
  serial profiles would need `bluetoothd` and D-Bus cross-built for the robot.

## Live test

Run on 2026-12-07 from an interactive root shell:

```sh
/root/bin/bt.sh start
hciconfig -a hci0          # address, firmware version, state
hcitool lescan             # Ctrl-C after a few seconds
hcitool scan               # classic inquiry
/root/bin/bt.sh stop
```

### Results

- **Firmware download:** `rtk_hciattach` syncs over H5 at 115200 baud and identifies the chip as
  `RTL8723DS` (LMP subversion 0x8723, ROM version 2). It loads `rtl8723d_fw` (55156 bytes, FW
  version `0xaa9937de`, SVN 22951, coexistence `BTCOEX_20200103-3535`) with `rtl8723d_config`
  (33 bytes), switches the UART to **1500000 baud** as the config file asks, and resets the
  controller. There is no `/opt/rtk_btconfig.txt` or `/opt/bdaddr`, so the address comes from
  the chip's eFuse.
- **Controller:** `hci0` on bus UART, address `D4:8A:3B:8C:E5:BE`, name `RTK_BT_4.1`,
  HCI/LMP version 4.1, revision `0xaa99`, LMP subversion `0x37de`, manufacturer Realtek (93).
  ACL MTU 1021:8, SCO MTU 255:12. The kernel log shows `rtk_btcoex` reading the same
  `hci_rev 0xaa99` and `lmp_subver 0x37de`.
- **Bluetooth LE scan:** `hcitool lescan` found nearby advertisers. A 10 s scan with
  `--duplicates` listed 22 addresses, mostly random ones without a name.
- **Classic inquiry:** `hcitool scan` found 2 devices, one of them a laptop by name.
- **Wi-Fi:** stayed up throughout (the SSH session over `wlan0` was not interrupted).

The patched firmware reports Bluetooth 4.1, although Realtek sells the RTL8723DS as a
Bluetooth 4.2 part.

### Pitfalls

- **Use a login shell, or set PATH.** In a non-interactive `ssh robot 'cmd'` session, PATH
  lacks `/sbin` and `/usr/sbin`. `bt.sh` then fails on `modprobe`, `insmod` and `hciconfig`, but
  still pulses GPIO 161 and starts `rtk_hciattach`, and exits with status 0. Use
  `export PATH=/sbin:/usr/sbin:/bin:/usr/bin:/root/bin:$PATH` first.
- **Don't run `bt.sh start` twice.** It doesn't check whether Bluetooth is already running.
  A second start power-cycles the chip through GPIO 161 under the running `rtk_hciattach`.
  The second attach fails with `OP_H5_SYNC Transmission timeout` and `Retransmission
  exhausts`, and `hci0` stays listed as `UP RUNNING` but times out on every command (`Can't
  read local name on hci0: Connection timed out (110)`). `bt.sh stop` followed by
  `bt.sh start` recovers it. The app server's own `stop` then `start` sequence avoids this.

### Output of the first run

```sh
root@zigmaspark980:~# /root/bin/bt.sh start

Realtek Bluetooth :Realtek Bluetooth init uart with init speed:115200, type:HCI UART H5
Realtek Bluetooth :Realtek hciattach version 3.1.8905594.20200602-140152

Realtek Bluetooth :Use epoll
Realtek Bluetooth :[SYNC] Get SYNC Resp Pkt
Realtek Bluetooth :[CONFIG] Get SYNC pkt
Realtek Bluetooth :[CONFIG] Get CONFG pkt
Realtek Bluetooth :[CONFIG] Get CONFG resp pkt
Realtek Bluetooth :dic is 1, cfg field 0x14
Realtek Bluetooth :H5 init finished

Realtek Bluetooth :Realtek H5 IC
Realtek Bluetooth :Receive cmd complete event of command: 1001
Realtek Bluetooth :HCI Version 0x08
Realtek Bluetooth :HCI Revision 0x000d
Realtek Bluetooth :LMP Subversion 0x8723
Realtek Bluetooth :Receive cmd complete event of command: fc6d
Realtek Bluetooth :Read ROM version 02
Realtek Bluetooth :LMP Subversion 0x8723
Realtek Bluetooth :EVersion 2
Realtek Bluetooth :IC: RTL8723DS
Realtek Bluetooth :Firmware/config: rtl8723d_fw, rtl8723d_config
Realtek Bluetooth :Couldnt open extra config /opt/rtk_btconfig.txt, No such file or directory
Realtek Bluetooth :Couldnt access customer BT MAC file /opt/bdaddr
Realtek Bluetooth :Origin cfg len 33
Realtek Bluetooth :55 ab 23 87 1b 00 0c 00 10 02 80 92 04 50 c5 ea
Realtek Bluetooth :19 e1 1b fd af 5b 01 a4 0b d9 00 01 0f e4 00 01
Realtek Bluetooth :08
Realtek Bluetooth :Config baudrate: 04928002
Realtek Bluetooth :uart flow ctrl: 0
Realtek Bluetooth :Vendor baud from Config file: 04928002
Realtek Bluetooth :New cfg len 33
Realtek Bluetooth :55 ab 23 87 1b 00 0c 00 10 02 80 92 04 50 c5 ea
Realtek Bluetooth :19 e1 1b fd af 5b 01 a4 0b d9 00 01 0f e4 00 01
Realtek Bluetooth :08
Realtek Bluetooth :Load FW /lib/firmware/rtlbt/rtl8723d_fw OK, size 55156
Realtek Bluetooth :rtb_get_fw_project_id: opcode 0, len 1, data 9
Realtek Bluetooth :FW version 0xaa9937de, Patch num 3
Realtek Bluetooth :Chip id 0x0001
Realtek Bluetooth :Chip id 0x0002
Realtek Bluetooth :Chip id 0x0003
Realtek Bluetooth :Patch length 0x8dac
Realtek Bluetooth :Start offset 0x00004980
Realtek Bluetooth :Svn version:    22951
Realtek Bluetooth :Coexistence: BTCOEX_20200103-3535

Realtek Bluetooth :FW  exists, Config file  exists
Realtek Bluetooth :Total len 36301 for fwc
Realtek Bluetooth :baudrate in change speed command: 0x02 0x80 0x92 0x04
Realtek Bluetooth :Receive cmd complete event of command: fc17
Realtek Bluetooth :Received cc of vendor change baud
Realtek Bluetooth :Final speed 1500000
Realtek Bluetooth :end_idx: 144, lp_len: 13, additional pkts: 3

Realtek Bluetooth :Start downloading...
Realtek Bluetooth :Send additional packet 18
Realtek Bluetooth :Send additional packet 19
Realtek Bluetooth :Last packet 148
Realtek Bluetooth :Send last pkt
Realtek Bluetooth :Disable host hw flow control
Realtek Bluetooth :h5_hci_reset: Issue hci reset cmd
Realtek Bluetooth :Receive cmd complete event of command: 0c03
Realtek Bluetooth :Received cc of hci reset cmd
Realtek Bluetooth :Init Process finished
Realtek Bluetooth :Realtek Bluetooth post process
Realtek Bluetooth :Device setup complete
root@zigmaspark980:~# hciconfig -a hci0          # address, firmware version, state
hci0:   Type: Primary  Bus: UART
        BD Address: D4:8A:3B:8C:E5:BE  ACL MTU: 1021:8  SCO MTU: 255:12
        UP RUNNING
        RX bytes:1067 acl:0 sco:0 events:30 errors:0
        TX bytes:699 acl:0 sco:0 commands:30 errors:0
        Features: 0xff 0xff 0xff 0xfe 0xdb 0xfd 0x7b 0x87
        Packet type: DM1 DM3 DM5 DH1 DH3 DH5 HV1 HV2 HV3
        Link policy: RSWITCH HOLD SNIFF PARK
        Link mode: SLAVE ACCEPT
        Name: 'RTK_BT_4.1'
        Class: 0x000000
        Service Classes: Unspecified
        Device Class: Miscellaneous,
        HCI Version: 4.1 (0x7)  Revision: 0xaa99
        LMP Version: 4.1 (0x7)  Subversion: 0x37de
        Manufacturer: Realtek Semiconductor Corporation (93)

root@zigmaspark980:~# hcitool lescan
LE Scan ...
3A:F9:64:BB:0F:2A (unknown)
11:57:87:3D:44:CA (unknown)
2B:85:04:78:D2:A4 (unknown)
55:3D:CF:78:D3:95 (unknown)
C5:B9:F2:EA:9D:76 (unknown)
7A:20:C9:D1:EF:77 KICKR CORE 713A
```

## Making it discoverable

Tested on 2026-12-08, with Bluetooth already started by `bt.sh start`. Run as root with
`/sbin` and `/usr/sbin` on PATH:

```sh
hciconfig hci0 name "Zigma Spark 980"   # optional, the default is RTK_BT_4.1
hciconfig hci0 class 0x000100           # optional, the default 0 shows as "Miscellaneous"
hciconfig hci0 piscan                   # inquiry scan + page scan: discoverable and connectable
hciconfig hci0 noscan                   # hide it again
```

### Result

- `hciconfig -a hci0` shows `UP RUNNING PSCAN ISCAN`, `Name: 'Zigma Spark 980'`,
  `Class: 0x000100` (Computer, Uncategorized) and `Simple Pairing mode: Disabled`.
- A Linux laptop's `bluetoothctl scan on` found `D4:8A:3B:8C:E5:BE`, and
  `hcitool name D4:8A:3B:8C:E5:BE` returned `Zigma Spark 980`.
- `bluetoothctl` listed it as `ROBOT`, with `LegacyPairing: yes`. Where `ROBOT` comes from is
  unknown: the robot's extended inquiry response data (`hcitool cmd 0x03 0x0051`, Read
  Extended Inquiry Response) is all zeros, so the name isn't in it.

### Limits

- **Pairing fails.** There's no `bluetoothd`, so nothing answers the controller's PIN or link
  key requests. Secure Simple Pairing is off, so a host sees the robot as a legacy-pairing
  device. Two ways to fix it:
  - Cross-build BlueZ `bluetoothd` and D-Bus for the robot. This is the full stack, and it is
    needed anyway for audio, serial (RFCOMM) or LE GATT services.
  - Write a small static helper on a raw HCI socket that answers PIN code requests with a fixed
    PIN and stores link keys. That's enough for pairing and a simple serial link, not for
    audio or GATT.
- **The settings don't last.** `bt.sh stop` or `start`, the app server's Wi-Fi setup (which
  runs both) and a reboot reset the name, class and scan mode.
- **Bluetooth LE advertising is a separate switch.** `hciconfig hci0 leadv 3` advertises
  without accepting connections, `leadv 0` advertises and accepts connections, and
  `hciconfig hci0 noleadv` stops it. No name is sent unless the advertising data is also set
  with `hcitool cmd 0x08 0x0008 …` (LE Set Advertising Data).

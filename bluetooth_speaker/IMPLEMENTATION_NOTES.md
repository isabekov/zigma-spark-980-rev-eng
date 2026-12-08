# Bluetooth speaker: implementation notes

This records how the Zigma Spark 980 was turned into a Bluetooth (A2DP) speaker: the starting
point, the design decisions, how the stack was built, every script used, how it was installed
on the robot, what was measured, and every pitfall met on the way. The user-facing summary is
in [README.md](README.md); the plan written before the work is in [PLAN.md](PLAN.md).

Date: 2026-12-08. Build host: Ubuntu, kernel 6.8, 22 cores. Robot: Linux 4.14.14 armv7l
(AM580, one Cortex-A7, 64 MB RAM) with Zigma Free (SSH as root over Dropbear) at 192.168.0.79.
Test phone: Xiaomi Redmi Note 11 (Android), Bluetooth address `03:1D:3C:9E:63:71`.

## Summary

- **Result:** the robot shows up as **Zigma Spark 980** (class Audio/Video, Loudspeaker). A
  phone paired with it without a PIN and played music through the robot's speaker; the user
  reported that it "is playing well". In a 78 s session `zigma-speakerd` received 15401 packets
  from the bridge with **0 lost**, 18 dropped to keep the delay short and 3 underruns.
- **Stack:** D-Bus 1.16.2, BlueZ 5.86 (`bluetoothd`), bluez-alsa 4.3.1 (`bluealsa`, A2DP sink,
  SBC), cross-built with Buildroot 2026.08.2 and the Zigma Free toolchain, plus two small C
  programs written for this: `zigma-bt-agent` (pairing) and `zigma-bt-bridge` (resampling and
  sending to `zigma-speakerd`), and a supervisor script `bt-speaker.sh`.
- **On the robot:** everything is in `/root/firmware/arobot/bt/` (9030 KB, 4484 KB on JFFS2),
  with its own copy of musl's loader and libraries. Boot script
  `/root/etc/init.d/S95bluetooth-speaker`. Pairing keys on flash in `bt/var/lib/bluetooth`.
- **Cost on the robot while playing:** about 11 MB resident memory and, from one `top` sample,
  about 25 % CPU (`bluealsa-cli open` 12 %, `bluealsa` 6 %, `zigma-bt-bridge` 6 %).
- **Not tested yet:** reconnecting after a reboot, recovery after the vendor's Wi-Fi setup
  restarts Bluetooth, an iPhone, a Linux laptop, and whether the vendor's Bluetooth LE Wi-Fi
  setup still works while `bluetoothd` runs.

## 1. Starting point

From [../bluetooth/README.md](../bluetooth/README.md) and
[../robot_speaker/README.md](../robot_speaker/README.md):

| Part | State before |
|---|---|
| Radio | RTL8723DS, Bluetooth over H5 on `ttyS0`, enable GPIO 161. `/root/bin/bt.sh start` loads `bluetooth.ko` and `hci_uart.ko`, runs `rtk_hciattach` and brings `hci0` up. |
| User space | Only the old BlueZ tools `hciconfig`, `hcitool`, `hcidump`, `hciattach`. No `bluetoothd`, `dbus-daemon`, `bluetoothctl`, alsa-lib. |
| Pairing | Fails: nothing answers the controller's PIN or link-key requests. |
| Speaker | `zigma-speakerd` (from `robot_speaker`) plays 48 kHz S16LE stereo `ZSP1` packets from UDP 5061. |
| Storage | `firmware` partition (`/dev/mtdblock5`, JFFS2, 20 MB) mounted at `/root/firmware/arobot`, 9704 KB free. |

Read-only check of the robot before installing (`scripts/robot-check.sh`):

- `tar`, `gzip`, `sha256sum`, `hciconfig`, `/root/bin/bt.sh` present; `timeout` missing.
- `zigma-speakerd` running.
- Memory: 58256 KB total, about 26 MB free including cache.
- Boot scripts in `/root/etc/init.d/`: `S00voice` … `S90zigma-speaker`, `S96ntpsync`,
  `S97crond`, `S98dropbear`, `S98zigma-free`, `S98zigma-mode`, `S99daemon`.
- `hci0` was already `UP RUNNING PSCAN ISCAN` (left from the discoverability test the night
  before).
- `/var/lib/bluetooth -> /tmp`, `/var/run -> ../run`.

## 2. Design decisions

### 2.1 Buildroot and BlueZ rather than a stack written from scratch

[PLAN.md](PLAN.md) compared both. A raw-socket implementation (SDP, AVDTP, SBC, pairing) would
be about 2000 lines and take weeks to make work with many phones. BlueZ and bluez-alsa are what
Linux speakers use, and Buildroot has packages for all of them. Buildroot builds every
dependency (glib, expat, libffi, pcre2, zlib, alsa-lib, readline, ncurses) with the right flags
and the right toolchain, which would otherwise be a day of cross-compiling by hand.

### 2.2 The toolchain

The robot's own vendor software is built with something else; Zigma Free and `robot_speaker`
use bootlin's `armv5-eabi--musl--stable-2026.08-1` (GCC 15.3.0, binutils 2.45.1, musl 1.2.6,
Linux headers 5.10, soft-float ARMv5). It is at
`zigma-spark-980-free/src/robot/build/toolchain/armv5-eabi--musl--stable-2026.08-1`. Buildroot
uses it as an *external* toolchain, so nothing compiles a compiler.

ARMv5 soft-float code runs on the Cortex-A7. It is slower than ARMv7 hard-float for floating
point, which is why the bridge's resampler is written in fixed point (2.6).

### 2.3 Shared libraries with a private loader

BlueZ and bluez-alsa cannot be built static in Buildroot (`depends on !BR2_STATIC_LIBS # uses
dlfcn`). The robot has no musl. So the package carries musl's loader (`libc.so` from the
toolchain's sysroot, installed as `lib/ld-musl-arm.so.1`, with a `libc.so` symlink because the
programs list `libc.so` as NEEDED) and every library the programs need. `patchelf` rewrites each
program's ELF interpreter to `/root/firmware/arobot/bt/lib/ld-musl-arm.so.1` and each ELF's
RUNPATH to `/root/firmware/arobot/bt/lib`. The programs then start like any other program, with
no wrapper and no `LD_LIBRARY_PATH`, and nothing outside `bt/` is touched.

### 2.4 Where things go on the robot

| Path | What | Why there |
|---|---|---|
| `/root/firmware/arobot/bt/` | programs, libraries, configs | the only partition with room (9.7 MB free); one folder, removed with `rm -rf` |
| `/root/firmware/arobot/bt/var/lib/bluetooth/` | pairing keys | on flash, so pairings survive a reboot; kept by `install.sh` on update |
| `/root/etc/init.d/S95bluetooth-speaker` | boot script | the firmware's `S70user` runs every `/root/etc/init.d/S??*` in name order; S95 comes after `S90zigma-speaker` |
| `/tmp/bt-speaker/` | pid files, per-stream locks | RAM |
| `/tmp/bt-speaker.log` | log of all daemons | RAM, like `/tmp/zigma-speakerd.log` |
| `/var/run/dbus/system_bus_socket` | D-Bus socket | the default path every client uses (`/var/run` is `/run`, RAM) |

### 2.5 Pairing keys: `STATE_DIRECTORY`

`/var/lib/bluetooth` links to `/tmp`, so `bluetoothd` would forget every pairing at reboot.
BlueZ 5.86 reads the environment variable `STATE_DIRECTORY` (meant for systemd) and uses it in
place of its compiled-in `/var/lib/bluetooth` (`src/textfile.c`, `create_filename()`).
`bt-speaker.sh` sets it to `/root/firmware/arobot/bt/var/lib/bluetooth`. This avoids changing
the vendor's symlink or rebuilding BlueZ with another `--localstatedir`.

### 2.6 Audio goes through `zigma-speakerd`

The codec has one playback stream. If `bluealsa-aplay` opened it, it would fight with
`zigma-speakerd` and the firmware's voice prompts, and it would need its own amplifier handling.
Instead the decoded PCM goes to `zigma-speakerd` on `127.0.0.1:5061` in its `ZSP1` format. That
reuses the amplifier pulse on GPIO 35, the mixer switch, the latency control (40 ms margin,
200 ms ceiling) and the release of the codec 1 s after the music stops.

How the PCM gets out of bluez-alsa: `bluealsa-cli open PCM_PATH` (bluez-alsa 4.x) copies a PCM
to stdout. `bt-speaker.sh` watches `bluealsa-cli monitor` for `PCMAdded …/a2dpsnk/source`, reads
the rate and channel count from `bluealsa-cli info`, and runs
`bluealsa-cli open PCM | zigma-bt-bridge -r RATE -c CHANNELS`. No alsa-lib configuration and
no ALSA plugin is needed.

**Sample rate:** phones send 44.1 kHz; `zigma-speakerd` opens the codec at 48 kHz. Whether the
AM580 codec accepts 44.1 kHz was never checked; resampling in the bridge avoids the question.
bluez-alsa has `--a2dp-force-audio-cd` (forces 44.1 kHz) but no option to force 48 kHz.

### 2.7 The pairing agent

BlueZ refuses to pair without an agent. `bluetoothctl` can act as one, but it needs a terminal
and asks "Accept pairing (yes/no)" for every request. `zigma-bt-agent` is a 260-line C program
on libdbus (no glib):

- Registers object `/zigma/agent` as `org.bluez.Agent1`, capability `NoInputNoOutput`, and asks
  to be the default agent. With that capability, Secure Simple Pairing uses "just works".
- `RequestPinCode` → the PIN (`-P`, default `0000`) for phones from before Bluetooth 2.1.
  `RequestPasskey` → the PIN as a number. `RequestConfirmation`, `RequestAuthorization` →
  accepted.
- `AuthorizeService` → accepted only for audio UUIDs (`0x110A`–`0x110F` A2DP/AVRCP, `0x0019`
  AVDTP, `0x0017` AVCTP); the device is then set `Trusted`, so later connections are not asked
  about. Anything else is answered `org.bluez.Error.Rejected`.
- Sets the adapter `Powered`, `Pairable` and `Discoverable` (unless `-n`).
- Watches `NameOwnerChanged` for `org.bluez` (bluetoothd restarted → register again) and
  `InterfacesAdded` for `/org/bluez/hci0` (adapter came back after `bt.sh stop`/`start` → set
  the adapter up again).

### 2.8 The supervisor

`bt-speaker.sh supervise` loops every 5 s: make sure `hci0` is up, then start whichever of
`dbus-daemon`, `bluetoothd`, `zigma-bt-agent`, `bluealsa` and the PCM watcher is not running.
Each is started in the foreground mode of the program (`--nofork`, `-n`) in the background of
the shell, with its pid in `/tmp/bt-speaker/NAME.pid`.

**`hci0` and the vendor's Wi-Fi setup.** `wifi_app_server_grit` runs `bt.sh stop` and
`bt.sh start` when the app sets up Wi-Fi, and `kill_app.sh` runs `bt.sh stop`. `bluetoothd`
follows the adapter through the kernel's management interface, so it keeps running; the agent
sets the adapter up again when it reappears. The supervisor runs `bt.sh` itself only if `hci0`
is not `UP RUNNING`, and then only if no `rtk_hciattach` is running or it has waited 30 s
(6 rounds). That avoids the pitfall from [../bluetooth/README.md](../bluetooth/README.md): two
`bt.sh start` without a `stop` in between leave the controller hung. It always runs `bt.sh stop`
before `bt.sh start`.

### 2.9 bluetoothd settings

[robot/main.conf](robot/main.conf):

| Setting | Why |
|---|---|
| `Name = Zigma Spark 980` | the name phones show |
| `Class = 0x000414` | major class Audio/Video, minor Loudspeaker; BlueZ adds the service class bits (shows as `0x040414`, Rendering) |
| `DiscoverableTimeout = 0`, `PairableTimeout = 0`, `AlwaysPairable = true` | stays discoverable and pairable |
| `JustWorksRepairing = always` | a phone that "forgot" the robot can pair again without removing the old key on the robot |
| `FastConnectable = true` | faster reconnects |
| `[Policy] AutoEnable = true` | powers the adapter as soon as it appears |
| `ReconnectAttempts = 0` | the robot doesn't try to connect to phones; phones connect to it |

`ControllerMode` is left at dual (BR/EDR + LE). A first draft had `ControllerMode = bredr`; it
was removed because it would switch LE off, and the vendor's Wi-Fi setup announces
`BleSupport:true`.

Plugins left out with `bluetoothd -P`: `micp,asha,tmap,bass,csip,gmap,sixaxis,hfp,mcp,vcp,neard,
ccp,bap,hostname,input,hog,network,sap,midi,battery,deviceinfo,scanparam` (LE Audio, HID,
hands-free, networking). `a2dp`, `avrcp`, `policy`, `autopair` and `admin` stay. `hfp` is out so
nothing offers a hands-free profile the robot can't serve (`bluealsa` runs with `-p a2dp-sink`
only).

### 2.10 The D-Bus bus

[robot/system.conf](robot/system.conf) is a minimal system bus: socket
`/var/run/dbus/system_bus_socket`, EXTERNAL authentication, one permissive policy (`allow own`,
`send_destination`, `receive_sender` for everything). Everything on the robot runs as root, so
per-service policies add nothing. No `<user>` element: `dbus-daemon` stays root, and no
`messagebus` user is needed. `--nopidfile`, no activation helper, no machine-id needed.

## 3. Build

### 3.0 From a clean checkout to the package, step by step

Run these on a Debian or Ubuntu computer (x86-64), from the `bluetooth_speaker/` folder, in
this order. Nothing here touches the robot. The steps need internet access (Buildroot and the
package sources are downloaded) and about 5 GB of disk.

**Step 0: the toolchain.** The build uses the Zigma Free toolchain and expects it unpacked at

```
$HOME/Downloads/Distributive/ZigmaSpark980_Hacking/zigma-spark-980-free/src/robot/build/toolchain/armv5-eabi--musl--stable-2026.08-1
```

(the default `TOOLCHAIN` in [scripts/build.env](scripts/build.env)). Zigma Free downloads it
there. If it isn't there, get `armv5-eabi--musl--stable-2026.08-1.tar.xz` from
<https://toolchains.bootlin.com/> (architecture armv5-eabi, libc musl, stable 2026.08-1) and
unpack it, either at that path or anywhere else and then set `TOOLCHAIN` for steps 1–3. The
tarball used here has SHA-256
`a7db571eaa0f1ba2eea9a3932e8ad64bfaf33bfb7e7b96dd09702fe3ecedcf1a`.

```sh
# only if the toolchain is somewhere else:
export TOOLCHAIN=/path/to/armv5-eabi--musl--stable-2026.08-1
```

**Step 1: host packages.**

```sh
scripts/install-build-deps.sh
```

Installs the missing Debian packages Buildroot needs (`sudo apt-get install …`; asks for the
password only if something is missing) and checks that
`$TOOLCHAIN/bin/arm-buildroot-linux-musleabi-gcc` exists. It stops with a message if the
toolchain is missing. Output on success: `Host packages: all present.` (or the install log)
and `Toolchain: …`.

**Step 2: Buildroot (about 15 minutes the first time).**

```sh
scripts/build.sh buildroot
```

Downloads `buildroot-2026.08.2.tar.xz` to `build/dl/`, checks its SHA-256, unpacks it to
`build/buildroot-2026.08.2/`, writes `build/zigma_bt_defconfig`, and builds D-Bus, BlueZ,
bluez-alsa, SBC and their libraries into `build/output/`. Ends with
`make: Leaving directory '…/build/buildroot-2026.08.2'` and status 0. Running it again only
rebuilds what changed. To keep a log: `scripts/build.sh buildroot 2>&1 | tee build/buildroot.log`.

Check: `ls build/output/target/usr/libexec/bluetooth/bluetoothd build/output/target/usr/bin/bluealsa build/output/target/usr/bin/dbus-daemon`.

**Step 3: our programs and the package (a few seconds).**

```sh
scripts/build.sh package
```

Compiles [src/zigma-bt-agent.c](src/zigma-bt-agent.c) and
[src/zigma-bt-bridge.c](src/zigma-bt-bridge.c) against `build/output/staging` (`make -C src`),
then assembles `out/bt/` from `build/output/target`, `src/` and `robot/`, rewrites the
programs' loader and library path, and packs the result. Ends with:

```
8.9M	…/out/bt
3.7M	…/out/zigma-bt.tar.gz
Built …/out/zigma-bt.tar.gz; install with ./install.sh ROBOT_IP KEY
```

Steps 2 and 3 together are `scripts/build.sh` (no argument). After editing only `src/` or
`robot/`, repeat step 3 alone.

**Step 4 (optional): test the bridge on the computer.**

```sh
tests/test-bridge.sh 44100
```

Prints `PASS` (section 4.3). Needs only `gcc` and `python3` on the computer.

**Result.** Everything the robot needs is in `out/`:

| Path | What | Goes to on the robot |
|---|---|---|
| `out/zigma-bt.tar.gz` | the `bt/` tree below, packed (owner root) | unpacked to `/root/firmware/arobot/bt/` |
| `out/zigma-bt.tar.gz.sha256` | its SHA-256 | — |
| `out/S95bluetooth-speaker` | boot script | `/root/etc/init.d/S95bluetooth-speaker` |
| `out/bt/bin/` | `dbus-daemon`, `bluetoothd`, `bluetoothctl`, `bluealsa`, `bluealsa-cli`, `zigma-bt-agent`, `zigma-bt-bridge` (ARM, stripped, loader and RUNPATH in `bt/lib`), `bt-speaker.sh` | `bt/bin/` |
| `out/bt/lib/` | `ld-musl-arm.so.1`, `libc.so` → it, and 15 shared libraries | `bt/lib/` |
| `out/bt/etc/` | `main.conf` (bluetoothd), `system.conf` (D-Bus), `dbus-1/bluetooth.conf` and `dbus-1/bluealsa.conf` (reference only) | `bt/etc/` |

**Check the package** (with the `patchelf` Buildroot built):

```sh
for f in out/bt/bin/*; do file "$f" | grep -q ELF || continue
  echo "$(basename "$f"): $(build/output/host/bin/patchelf --print-interpreter "$f")" \
       "$(build/output/host/bin/patchelf --print-rpath "$f")"; done
(cd out && sha256sum -c zigma-bt.tar.gz.sha256)   # prints: zigma-bt.tar.gz: OK
(cd out/bt && sha256sum bin/* lib/*.so*)    # compare with section 10
```

Every program should print `/root/firmware/arobot/bt/lib/ld-musl-arm.so.1
/root/firmware/arobot/bt/lib`. The binaries' checksums should match section 10 (the build is
reproducible with the same toolchain and Buildroot version); the tarball's own checksum differs
with every repack.

**Next:** `./install.sh ROBOT_IP KEY` installs `out/` on the robot (section 6). `install.sh` also
runs `scripts/build.sh` by itself if `out/zigma-bt.tar.gz` is missing.

**Start over:** `scripts/build.sh clean` deletes `build/` and `out/` and the compiled programs
in `src/`.

### 3.1 Scripts

| Script | What it does |
|---|---|
| [scripts/install-build-deps.sh](scripts/install-build-deps.sh) | checks the Debian/Ubuntu packages Buildroot needs (`build-essential`, `rsync`, `bc`, `cpio`, `unzip`, `file`, `wget`, `libncurses-dev`, …), installs missing ones with `sudo apt-get`, and checks that the toolchain is at `$TOOLCHAIN`. On this host all were already installed. |
| [scripts/build.env](scripts/build.env) | `TOOLCHAIN`, `BR_VERSION=2026.08.2`, `BR_SHA256`, `ROBOT_PREFIX=/root/firmware/arobot/bt`; each can be overridden from the environment |
| [scripts/build.sh](scripts/build.sh) | `all` (default): Buildroot, programs, package. `buildroot`, `package` (programs + package), `clean` |
| [br2-external/](br2-external/) | Buildroot external tree; only the defconfig matters |
| [src/Makefile](src/Makefile) | builds `zigma-bt-agent` (with libdbus from Buildroot's staging via `pkg-config`) and `zigma-bt-bridge` |

### 3.2 What `scripts/build.sh` does

1. **Buildroot.** Downloads `buildroot-2026.08.2.tar.xz` to `build/dl/` and checks its
   SHA-256 against `scripts/build.env`
   (`bc9497c8e3a734c277e541e2f7fcf9a6275dc92f75bd2f753b05981c54be8705`, the value in
   buildroot.org's `.sign` file), unpacks it to `build/buildroot-2026.08.2/`.
2. Writes `build/zigma_bt_defconfig`: the repository's defconfig plus
   `BR2_TOOLCHAIN_EXTERNAL_PATH` (this machine's toolchain path) and `BR2_DL_DIR=build/dl`.
3. Runs `make defconfig` and `make` with output in `build/output/`, under `env -i` with a plain
   `PATH` (see pitfall 2).
4. **Programs.** `make -C src` with the toolchain's `gcc`, `--sysroot=build/output/staging` and
   Buildroot's `pkg-config`.
5. **Package** into `out/bt/`:
   - from `build/output/target`: `dbus-daemon`, `bluetoothd` (from `usr/libexec/bluetooth`),
     `bluetoothctl`, `bluealsa`, `bluealsa-cli`; plus `zigma-bt-agent`, `zigma-bt-bridge`,
     `robot/bt-speaker.sh`, `robot/main.conf`, `robot/system.conf`, and the D-Bus policy files
     of BlueZ and bluez-alsa into `etc/dbus-1/` (not used by the permissive `system.conf`; kept
     for reference);
   - the libraries: starting from the programs, reads each ELF's NEEDED entries with
     `patchelf --print-needed`, copies each library from `target/lib` or `target/usr/lib`, and
     repeats for the copied libraries until nothing is missing (fails if one is not found);
   - musl's `libc.so` from the toolchain sysroot as `lib/ld-musl-arm.so.1`, `lib/libc.so` →
     symlink;
   - strips every ELF (`--strip-unneeded`), sets RUNPATH on all and the interpreter on the
     programs;
   - copies `robot/S95bluetooth-speaker` to `out/`, packs `out/zigma-bt.tar.gz` (owner root)
     and writes `out/zigma-bt.tar.gz.sha256`.

### 3.3 The defconfig

[br2-external/configs/zigma_bt_defconfig](br2-external/configs/zigma_bt_defconfig):

| Option | Why |
|---|---|
| `BR2_arm`, `BR2_arm926t` | an ARMv5 CPU, matching the toolchain |
| `BR2_OPTIMIZE_S` | size over speed |
| `BR2_TOOLCHAIN_EXTERNAL_CUSTOM`, `…_PREINSTALLED`, prefix `$(ARCH)-buildroot-linux-musleabi` | use the bootlin toolchain where it is |
| `BR2_TOOLCHAIN_EXTERNAL_GCC_15`, `…_HEADERS_5_10`, `…_CUSTOM_MUSL`, `…_CXX`, `…_OPENMP` | must match what the toolchain really is, or Buildroot stops (pitfall 1) |
| `BR2_INIT_NONE`, `BR2_SYSTEM_BIN_SH_NONE`, no BusyBox, no rootfs tar | only the packages are wanted, not a root filesystem |
| `BR2_PACKAGE_BLUEZ_ALSA` | selects `bluez5_utils` (with the audio plugins), `dbus`, `libglib2`, `sbc`, `alsa-lib` |
| `BR2_PACKAGE_BLUEZ5_UTILS_CLIENT` | `bluetoothctl` |
| `BR2_PACKAGE_HOST_PATCHELF` | for packaging |

### 3.4 Versions built

| Package | Version |
|---|---|
| bluez5_utils | 5.86 |
| bluez-alsa | 4.3.1 |
| sbc | 2.1 |
| dbus | 1.16.2 |
| libglib2 | 2.88.4 |
| alsa-lib | 1.2.16.1 |
| expat | 2.10.0 |
| libffi | 3.8.0 |
| pcre2 | 10.49 |
| zlib (libzlib) | 1.4 |
| readline | 8.3 |
| ncurses | 6.6-20251231 |

bluez-alsa was built by Buildroot with `--enable-a2dpconf --enable-aplay --enable-cli`, without
AAC, aptX, LDAC, MP3, Opus, mSBC, oFono, UPower, systemd. `bluealsa-aplay` is built but not
packaged.

### 3.5 Build time and size

- First full build: 18:15 (toolchain configured) to 18:29 (last package) on 22 cores, about
  14 minutes, downloads included (Buildroot builds one package at a time, each with 22 jobs).
- `build/` is about 5 GB.
- `out/bt`: 8.9 MB. `bt/bin` 2.2 MB (`bluetoothd` 1.36 MB, `bluetoothctl` 442 KB,
  `dbus-daemon` 201 KB, `bluealsa` 135 KB, `bluealsa-cli` 57 KB, `zigma-bt-agent` 21 KB,
  `zigma-bt-bridge` 16 KB). `bt/lib` 6.8 MB (`libgio-2.0` 1.74 MB, `libglib-2.0` 1.25 MB,
  `libasound` 1.0 MB, musl 755 KB, `libpcre2-8` 380 KB, `libgobject-2.0` 342 KB, `libdbus-1`
  297 KB, `libreadline` 284 KB, `libncurses` 246 KB, `libbluetooth` 183 KB, `libgcc_s` 165 KB,
  `libexpat` 143 KB, `libz` 81 KB, `libffi` 43 KB, `libsbc` 34 KB, `libgmodule-2.0` 18 KB).
- `zigma-bt.tar.gz`: 3.7 MB. On the robot's JFFS2 the tree takes 4484 KB (free space went from
  9704 KB to 5220 KB).
- Which program needs what:

  | Program | NEEDED |
  |---|---|
  | `bluealsa` | libasound, libbluetooth, libgio-2.0, libgobject-2.0, libglib-2.0, libsbc, libc |
  | `bluealsa-cli` | libdbus-1, libc |
  | `bluetoothctl` | libglib-2.0, libdbus-1, libreadline, libc |
  | `bluetoothd` | libglib-2.0, libdbus-1, libc |
  | `dbus-daemon` | libdbus-1, libexpat, libc |
  | `zigma-bt-agent` | libdbus-1, libc |
  | `zigma-bt-bridge` | libc |

- Repacking (`scripts/build.sh package`) produced byte-identical binaries.

## 4. The two programs

### 4.1 `zigma-bt-agent`

[src/zigma-bt-agent.c](src/zigma-bt-agent.c). Options: `-P PIN` (default `0000`),
`-a /org/bluez/hciN` (default `hci0`), `-n` (don't make it discoverable). Logs to stderr, which
`bt-speaker.sh` sends to `/tmp/bt-speaker.log`. Behaviour: section 2.7. Unregisters itself on
SIGTERM.

### 4.2 `zigma-bt-bridge`

[src/zigma-bt-bridge.c](src/zigma-bt-bridge.c). Options: `-r RATE` (default 44100),
`-c CHANNELS` (1 or 2), `-H HOST` (default `127.0.0.1`), `-p PORT` (default 5061).

- Reads S16LE frames from stdin, mono is copied to both channels.
- **Resampling** to 48 kHz with 4-point cubic Hermite (Catmull-Rom) interpolation. The input
  position is tracked exactly as a rational number: a phase counter in units of 1/48000 is
  increased by the input rate per output sample, so there is no drift. The fraction is turned
  into Q15 and the polynomial is evaluated in 64-bit integers: no floating point in the sample
  loop, which matters on a soft-float build. The output is 2 input samples late (the 4-point
  window). At exactly 48 kHz the samples pass through unchanged.
- Sends `ZSP1` packets of 240 frames (5 ms, 972 bytes): `"ZSP1"`, u32 LE sequence, u32 LE 0,
  samples. DSCP EF (`IP_TOS 0xB8`) like `zigma-speaker-udp-send`. Send errors are ignored; the
  stream keeps its pace.
- No pacing of its own: packets leave as audio arrives from the phone; `zigma-speakerd`
  absorbs the jitter and sheds excess delay.

### 4.3 Test of the bridge on the build computer

[tests/test-bridge.sh](tests/test-bridge.sh) compiles the bridge for the PC, feeds it 1 s of a
1 kHz mono sine (amplitude 16000) at the given rate, and
[tests/bridge-rx.py](tests/bridge-rx.py) receives the packets on UDP 5999 and checks them:

| Input rate | Packets | Frames | Frequency | Largest error vs. ideal sine | Result |
|---|---|---|---|---|---|
| 44100 | 200, contiguous | 48000 | 1000.0 Hz | 3.8 LSB | PASS |
| 48000 | 200, contiguous | 48000 | 999.0 Hz¹ | 1.0 LSB | PASS |
| 32000 | 200, contiguous | 48000 | 1000.0 Hz | 3.1 LSB | PASS |
| 16000 | 200, contiguous | 48000 | 1000.0 Hz | 16.0 LSB | PASS |

¹ Zero-crossing count of a signal that starts exactly at a crossing; the error column shows the
samples are exact. All runs also confirmed left == right for mono input.

## 5. Robot-side scripts

| File | Installed to | What |
|---|---|---|
| [robot/bt-speaker.sh](robot/bt-speaker.sh) | `bt/bin/bt-speaker.sh` | `start`, `stop`, `restart`, `status`, `ctl [CMD]`, `cli ARGS`; internal `supervise`, `pcm-watch` |
| [robot/S95bluetooth-speaker](robot/S95bluetooth-speaker) | `/root/etc/init.d/` | calls `bt-speaker.sh start/stop/restart/status`; does nothing if the stack isn't installed |
| [robot/main.conf](robot/main.conf) | `bt/etc/` | `bluetoothd -f` (2.9) |
| [robot/system.conf](robot/system.conf) | `bt/etc/` | `dbus-daemon --config-file` (2.10) |
| `bt/etc/bt-speaker.conf` | (optional, created by hand) | `PIN=`, `DISCOVERABLE=0/1`, `SPEAKER_PORT=`, `NOPLUGINS=` |

`bt-speaker.sh` details:

- Sets `PATH=$P/bin:/sbin:/usr/sbin:/bin:/usr/bin:/root/bin`,
  `DBUS_SYSTEM_BUS_ADDRESS=unix:path=/var/run/dbus/system_bus_socket` and `STATE_DIRECTORY`.
- `start`: creates `/tmp/bt-speaker`, the state folder (mode 700) and `/var/run/dbus`; logs a
  warning if `zigma-speakerd` isn't running; starts the supervisor in the background.
- Start order and pauses: `dbus-daemon` (1 s) → `bluetoothd -n -f main.conf -P …` (2 s) →
  `zigma-bt-agent -P PIN [-n]` → `bluealsa -i hci0 -p a2dp-sink` → 1 s → PCM watcher.
- PCM watcher: plays the A2DP sink PCMs that already exist, then follows
  `bluealsa-cli monitor`. For each `…/a2dpsnk/source` it runs a player loop, guarded by a lock
  folder per PCM path so the same stream never gets two players. The loop restarts
  `bluealsa-cli open | zigma-bt-bridge` (with the rate from `bluealsa-cli info`, so a codec
  change is picked up) until `bluealsa-cli info` fails, i.e. the phone disconnected.
- `stop`: supervisor, watcher, all `bluealsa-cli` and `zigma-bt-bridge`, `bluealsa`, agent,
  `bluetoothd`, then `dbus-daemon`, then `bt.sh stop` (Bluetooth off, as the vendor has it).
- `status`: which parts run, `hci0`, the adapter's name, class, Powered, Discoverable,
  Pairable, paired devices, audio streams.
- `ctl`: interactive `bluetoothctl --agent=off` on a terminal; with a command and no terminal,
  feeds the command on stdin and cleans the output (pitfall 12).

## 6. Installation

### 6.1 Scripts

| Script | What it does |
|---|---|
| [install.sh](install.sh) `ROBOT_IP KEY` | builds the tarball if missing; checks `tar`, `hciconfig`, `bt.sh` on the robot; warns if `zigma-speakerd` isn't running; checks free space (needs more than half the unpacked size + 1 MB); streams the tar over SSH into `/root/firmware/arobot/.bt-new`; streams the boot script to `S95bluetooth-speaker.new`; then on the robot: stops the old stack, moves the old `bt/var` (pairings) into the new tree, swaps the folders, puts the boot script in place, starts it, waits 8 s and prints `status` |
| `install.sh --uninstall ROBOT_IP KEY` | stops the stack, deletes the boot script and `/root/firmware/arobot/bt` (pairings too) |
| [scripts/robot-check.sh](scripts/robot-check.sh) `ROBOT_IP KEY` | read-only survey before installing (section 1) |
| [scripts/robot-diag.sh](scripts/robot-diag.sh) `ROBOT_IP KEY [LINES]` | status, both logs, memory, the daemons' memory, `top` |
| [scripts/robot-update-script.sh](scripts/robot-update-script.sh) `ROBOT_IP KEY [--restart]` | replaces only `bt-speaker.sh` on the robot (how the `status`/`ctl` fixes were deployed) |
| [scripts/robot-ssh.env](scripts/robot-ssh.env) | the `robot()` SSH helper shared by the three `robot-*.sh` scripts |

### 6.2 What was run, 2026-12-08

```sh
scripts/install-build-deps.sh            # all host packages present; toolchain found
scripts/build.sh buildroot               # failed: OpenMP (pitfall 1); defconfig fixed
scripts/build.sh buildroot               # ok
scripts/build.sh package                 # out/zigma-bt.tar.gz
scripts/robot-check.sh 192.168.0.79 ~/Zigma/ZigmaSpark980-20261128-120519/zigma_key   # (first by hand)
./install.sh 192.168.0.79 ~/Zigma/ZigmaSpark980-20261128-120519/zigma_key
#   -> "root@192.168.0.79: tar, hciconfig or /root/bin/bt.sh missing" (pitfall 9); fixed
./install.sh 192.168.0.79 ~/Zigma/ZigmaSpark980-20261128-120519/zigma_key   # ok
# status showed no adapter details (pitfall 12): bt-speaker.sh fixed, pushed with
scripts/robot-update-script.sh 192.168.0.79 ~/Zigma/ZigmaSpark980-20261128-120519/zigma_key
scripts/build.sh package                 # out/ in step with the robot
```

Output of the successful install:

```
Stack: 9030 KB uncompressed; /root/firmware/arobot has 9704 KB free (JFFS2 compresses).
supervisor: running
dbus: running
bluetoothd: running
agent: running
bluealsa: running
pcmwatch: running
hci0:	Type: Primary  Bus: UART
	BD Address: D4:8A:3B:8C:E5:BE  ACL MTU: 1021:8  SCO MTU: 255:12
	UP RUNNING PSCAN ISCAN
```

Log of the first start (`/tmp/bt-speaker.log`, the `Excluding (cli) …` plugin lines left out):

```
18:35:04 bt-speaker: supervisor started (pid 8000)
18:35:04 bt-speaker: started dbus (pid 8006)
18:35:05 bt-speaker: started bluetoothd (pid 8023)
bluetoothd[8023]: Bluetooth daemon 5.86
bluetoothd[8023]: Starting SDP server
bluetoothd[8023]: Bluetooth management interface 1.14 initialized
bluetoothd[8023]: src/adapter.c:reset_adv_monitors_complete() Failed to reset Adv Monitors: Unknown Command (0x01)
bluetoothd[8023]: Battery Provider Manager created
bluetoothd[8023]: Failed to set privacy: Rejected (0x0b)
18:35:07 bt-speaker: started agent (pid 8104)
18:35:08 zigma-bt-agent: agent registered (NoInputNoOutput)
18:35:08 bt-speaker: started bluealsa (pid 8106)
18:35:08 zigma-bt-agent: /org/bluez/hci0 powered, pairable, discoverable
bluetoothd[8023]: Endpoint registered: sender=:1.2 path=/org/bluez/hci0/A2DP/SBC/sink/1
bluetoothd[8023]: Endpoint registered: sender=:1.2 path=/org/bluez/hci0/A2DP/SBC/sink/2
18:35:09 bt-speaker: started pcmwatch (pid 8127)
```

Adapter after start (`hciconfig -a hci0`, `bluetoothctl show`):

```
Name: 'Zigma Spark 980'
Class: 0x040414
Service Classes: Rendering
Device Class: Audio/Video, Loudspeaker

Controller D4:8A:3B:8C:E5:BE (public)
	Name: Zigma Spark 980
	Class: 0x00040414 (263188)
	Powered: yes
	Discoverable: yes
	DiscoverableTimeout: 0x00000000 (0)
	Pairable: yes
	UUID: Audio Sink                (0000110b-0000-1000-8000-00805f9b34fb)
	UUID: A/V Remote Control Target (0000110c-0000-1000-8000-00805f9b34fb)
	UUID: A/V Remote Control        (0000110e-0000-1000-8000-00805f9b34fb)
	… (GAP, GATT, PnP Information, Device Information)
	Roles: central, peripheral
```

`bluealsa-cli status`: `Service: org.bluealsa`, `Version: v4.3.1`, `Adapters: hci0`,
`Profiles: A2DP-sink : SBC`.

## 7. Verification with a phone

The user paired a Redmi Note 11 from Android's Bluetooth settings and played music. Robot log:

```
18:36:44 zigma-bt-agent: /org/bluez/hci0/dev_03_1D_3C_9E_63_71: service 0000110d-0000-1000-8000-00805f9b34fb authorized, device trusted
bluetoothd[8023]: Endpoint registered: sender=:1.2 path=/org/bluez/hci0/A2DP/SBC/sink/3
18:36:45 bt-speaker: audio from /org/bluealsa/hci0/dev_03_1D_3C_9E_63_71/a2dpsnk/source: SBC, 44100 Hz, 2 channel(s)
zigma-bt-bridge: 44100 Hz 2 ch -> 127.0.0.1:5061, 48000 Hz stereo
bluetoothd[8023]: profiles/audio/avctp.c:init_uinput() AVRCP: failed to create uinput for RedmiNote11: No such file or directory
bluetoothd[8023]: /org/bluez/hci0/dev_03_1D_3C_9E_63_71/fd0: fd(18) ready
zigma-bt-bridge: end of stream after 15566 packets
18:38:54 bt-speaker: audio from /org/bluealsa/hci0/dev_03_1D_3C_9E_63_71/a2dpsnk/source ended
```

`/tmp/zigma-speakerd.log`:

```
18:36:57 zigma-speakerd: pcm open: buffer 16384 frames (341 ms), margin 40 ms, max 200 ms
18:36:57 zigma-speakerd: stream from 127.0.0.1:38354 (147 packets skipped while opening)
18:38:15 zigma-speakerd: stream from 127.0.0.1 ended: 15401 packets, 0 lost, 0 late, 18 dropped, 3 underruns
18:38:15 zigma-speakerd: pcm closed
```

Reading these:

- Pairing used "just works": the phone showed no PIN, and the agent accepted the A2DP service
  and trusted the device. `status` then lists `Paired: 03:1D:3C:9E:63:71 RedmiNote11`.
- The phone chose SBC at 44.1 kHz stereo, as expected; the bridge resampled to 48 kHz.
- Between `pcm open` (18:36:57) and the end (18:38:15) is 78 s; 15401 packets × 5 ms = 77 s.
  0 lost is expected on loopback. 18 packets (90 ms) were dropped and 3 underruns happened:
  `zigma-speakerd` adapting to the bursty arrival of A2DP audio (the phone sends in radio
  slots, not evenly). Not audible to the user.
- The phone paused/stopped at 18:38:15; `zigma-speakerd` closed the codec after 1 s.
  `bluealsa-cli open` ended when the phone disconnected the stream at 18:38:54.
- The bridge counted 15566 packets, 165 more than `zigma-speakerd` received: 147 skipped by
  `zigma-speakerd` while it opened the codec (normal, logged), the rest sent after it closed.

Resources while playing (`ps`, `top`):

| Process | VSZ KB | RSS KB | CPU (one sample) |
|---|---|---|---|
| `bluealsa` | 7040 | 4164 | 6 % |
| `bluetoothd` | 4308 | 3396 | 0 % |
| `dbus-daemon` | 1804 | 1476 | 0 % |
| `bluealsa-cli monitor` | 1264 | 696 | 0 % |
| `bluealsa-cli open` | 1264 | 696 | 12 % |
| `zigma-bt-agent` | 1232 | 596 | 0 % |
| `zigma-bt-bridge` | 928 | 520 | 6 % |

System: 23 % user, 23 % system, 53 % idle in that sample (including the vendor's
`demo_rplidar` at 12 %). Free memory 3.3 MB plus 21 MB cache. After the stream ended,
`zigma-bt-bridge` and `bluealsa-cli open` were gone and the idle stack used 0 % CPU.

The installed files match the repository (SHA-256, section 10).

## 8. Pitfalls

1. **Buildroot stops at `toolchain-external-custom` with "OpenMP support is not selected but
   is available in external toolchain".** Buildroot checks the declared toolchain options
   against the real toolchain. The bootlin toolchain has OpenMP (`BR2_GCC_ENABLE_OPENMP=y` in its
   `buildroot.config`), so `BR2_TOOLCHAIN_EXTERNAL_OPENMP=y` had to be added. The same applies
   to the GCC version (15), headers (5.10), C library (musl) and C++. The toolchain's
   `buildroot.config` and `README.txt` say what it was built with.
2. **Python virtualenv and `PATH`.** This host's `python3` is a venv
   (`~/.venv/bin/python3`). Buildroot also refuses a `PATH` with `.` or an empty entry.
   `build.sh` runs `make` under `env -i` with a plain system `PATH`, `HOME`, `TERM` and `LANG=C`.
3. **`zigma-spark-980-free/src/robot/build/musl/` is not a toolchain** (section 2.2); the
   compiler is in `build/toolchain/`.
4. **No static build.** `bluez5_utils` and `bluez-alsa` depend on `!BR2_STATIC_LIBS`. Hence the
   bundled loader and `patchelf` (2.3). The programs list `libc.so` as NEEDED, not
   `ld-musl-arm.so.1`, so `lib/libc.so` must exist (a symlink to the loader).
5. **`bluealsa` pulls in alsa-lib** (1 MB) although nothing here plays through ALSA: the daemon
   links `libasound`. glib/gio (3 MB with gobject and pcre2) are the other large part.
6. **The daemon is called `bluealsa` in 4.3.1**, not `bluealsad` (renamed in later versions).
   `build.sh` copies whichever of `bluealsad`, `bluealsa` exists.
7. **`/var/lib/bluetooth` is a symlink to `/tmp`.** Pairings would vanish at reboot. Fixed with
   `STATE_DIRECTORY` (2.5), not by changing the vendor's symlink. Don't bind-mount over it: a
   bind mount follows the symlink and would cover `/tmp`.
8. **`/var/run` is `../run`.** The D-Bus socket ends up in `/run/dbus/`; `bt-speaker.sh`
   creates `/var/run/dbus` and removes a stale socket before starting `dbus-daemon`.
9. **Non-interactive SSH has no `/sbin` and `/usr/sbin` in `PATH`** (known from
   [../bluetooth/README.md](../bluetooth/README.md)). The first `install.sh` stopped with
   "tar, hciconfig or /root/bin/bt.sh missing" because `hciconfig` is `/usr/sbin/hciconfig`.
   `install.sh` and `scripts/robot-ssh.env` now prefix every remote command with
   `export PATH=/sbin:/usr/sbin:/bin:/usr/bin:/root/bin;`. `bt-speaker.sh` sets its own PATH.
10. **BusyBox `command -v` takes one name.** `command -v tar gzip sha256sum` printed only
    `/bin/tar`, which first looked as if `gzip` and `sha256sum` were missing. They are present
    (`/bin/gzip`, `/usr/bin/sha256sum`); `robot-check.sh` checks one name at a time.
11. **No `timeout` on the robot.** Use `cmd & sleep N; kill`.
12. **`bluetoothctl CMD` prints nothing without a terminal.** Over SSH, `bluetoothctl show`
    and `bluetoothctl --timeout 3 show` exit 0 with no output, and so does `ssh -tt`. Fed on
    stdin (`printf 'show\nquit\n' | bluetoothctl`) it works but prints prompts, colour codes and
    carriage returns, and in interactive mode it registers its own pairing agent.
    `bt-speaker.sh ctl`/`status` therefore run `bluetoothctl --agent=off` (it then logs
    "Failed to register agent: org.bluez.Error.InvalidArguments", harmless and filtered), wait
    1 s for it to connect, send the commands, wait 1 s, send `quit`, and filter the output.
13. **BusyBox `sed` doesn't understand `\x1b`.** The escape character is removed with
    `tr -d '\033'` before `sed` strips the rest of the colour codes.
14. **No `uinput` in the kernel.** `bluetoothd` logs `AVRCP: failed to create uinput … No such
    file or directory`. The phone's play/pause/next sent to the robot go nowhere. Playback and
    volume are not affected.
15. **Harmless `bluetoothd` start-up errors** on this controller and kernel (management
    interface 1.14): `Failed to reset Adv Monitors: Unknown Command (0x01)` and
    `Failed to set privacy: Rejected (0x0b)`. Both are Bluetooth LE features.
16. **Don't set `ControllerMode = bredr`.** It turns LE off, which the vendor's Wi-Fi setup may
    use (2.9).
17. **Don't run `bt.sh start` twice** without `stop` (from [../bluetooth/README.md](../bluetooth/README.md)).
    The supervisor waits for a start already in progress (`rtk_hciattach` running) up to 30 s,
    and always runs `stop` before `start`.
18. **Phones send 44.1 kHz; `zigma-speakerd` plays 48 kHz.** Without resampling, music would
    play 9 % fast and high. The bridge resamples (2.6, 4.2).
19. **The resampler's own delay** (2 input samples) must be accounted for when testing it
    against an ideal sine; at 48 kHz there is no delay. The first version of the test assumed
    the delay at 48 kHz too and reported a false FAIL.
20. **UDP on loopback drops bursts.** The first bridge test received only 116 of 200 packets:
    the bridge sends 1 s of audio at once and the Python receiver's default buffer overflowed.
    The receiver sets `SO_RCVBUF` to 8 MB. On the robot audio arrives in real time, so this
    doesn't happen there (0 lost).
21. **Dropbear has no `scp` or `sftp`.** Files go over `ssh … 'cat > file'` or
    `ssh … 'tar -xf - -C dir'`, then are moved into place.
22. **The tarball must be repacked after every edit of `robot/`.** Once, `bt-speaker.sh` was
    pushed to the robot with `robot-update-script.sh` and `out/` still held the older copy.
    Run `scripts/build.sh package` after such edits; section 10 lists the checksums to compare.
23. **Build-host access.** In this session, an automatic search for the robot's SSH key in
    `~/Zigma` was blocked by Claude Code's permission check; the user then gave the key path
    (`~/Zigma/ZigmaSpark980-20261128-120519/zigma_key`).

## 9. Operation and troubleshooting

On the robot (`B=/root/firmware/arobot/bt/bin/bt-speaker.sh`):

```sh
/root/etc/init.d/S95bluetooth-speaker status|start|stop|restart
tail -f /tmp/bt-speaker.log           # pairing, streams, daemon messages
tail -f /tmp/zigma-speakerd.log       # what reaches the speaker
$B ctl devices Paired                 # paired devices
$B ctl remove 03:1D:3C:9E:63:71       # forget a device
$B ctl                                # interactive bluetoothctl (on a terminal)
$B cli list-pcms                      # streams from connected devices
$B cli info /org/bluealsa/hci0/dev_03_1D_3C_9E_63_71/a2dpsnk/source
ls /root/firmware/arobot/bt/var/lib/bluetooth/D4:8A:3B:8C:E5:BE/   # stored pairings
```

From the computer:

```sh
scripts/robot-diag.sh 192.168.0.79 KEY          # everything in one go
scripts/robot-update-script.sh 192.168.0.79 KEY --restart
./install.sh 192.168.0.79 KEY                   # update (keeps pairings)
./install.sh --uninstall 192.168.0.79 KEY
```

Symptoms and causes are in the README's
[If something doesn't work](README.md#4-if-something-doesnt-work) table.

## 10. Files and checksums

SHA-256 of the installed files, identical on the robot, in `out/bt` and in the repository:

| File | SHA-256 |
|---|---|
| `bt/bin/bluealsa` | `6d3a983258ff6ff3022ff800ae1dbe4234d4adafb71bc57ae99b232798f13c03` |
| `bt/bin/bluealsa-cli` | `700781fba16e51d019d90cb7f781b439e7873a19c032e55c61aae0870e9c8539` |
| `bt/bin/bluetoothctl` | `3b84686312b80ff53a7478944b5c71f334d70942649d289a973193a29d98ffae` |
| `bt/bin/bluetoothd` | `5f4143055581a0c26e194cf4cf5eafaeda5b7b58aeffa74848a7e1c365c82b4d` |
| `bt/bin/bt-speaker.sh` | `d9a27b732a851f577778c7a6d2b2e11e506c2f4106bcaf3ecd6c8976596fd3b3` |
| `bt/bin/dbus-daemon` | `41c30bed1143d6ab8173292b32223c6e7d11ae09900142c9227f2f11d0c9d3d6` |
| `bt/bin/zigma-bt-agent` | `82d81bd6624938be34ed9cb7b9ef005343ad8fc2b8814b579eb166982b8a06d5` |
| `bt/bin/zigma-bt-bridge` | `0ee9e1b871d292fa69041a444ded064f795e15510e190f7f01b3387c4da1597e` |
| `/root/etc/init.d/S95bluetooth-speaker` | `52c5137165d663f87071fb4002e00998d3f4e480d929767b2c0f2cf4e8053907` |
| `bt/lib/ld-musl-arm.so.1` | `a7535c8450ada15d60dd6d7a71a5ed132dae053e800a683704b1a8788435d789` |
| `bt/lib/libasound.so.2` | `b7e052f5872a984f5251e715ebc3117b3c46ed957202ce36a183535dad967e0a` |
| `bt/lib/libbluetooth.so.3` | `a31bf0f873f752c25de1d9d7e6668534ff158779d6b9f86c9743de2b96080819` |
| `bt/lib/libdbus-1.so.3` | `fcd158ea4432eceba898023fd68e025fc24ed5ddf75c6715add7ac9c166a653f` |
| `bt/lib/libexpat.so.1` | `08cdffe9a10bc014933c3a917627ff648621d77dbdae97935407593bb34542d3` |
| `bt/lib/libffi.so.8` | `e1c5b89d69333e1280218829de6947b0a0deb192c8fcd017880642476a79601b` |
| `bt/lib/libgcc_s.so.1` | `1ad77d6d2204c4ba2512182f890e9ebd772ef42b7dad6423fb15daf6082b1a3e` |
| `bt/lib/libgio-2.0.so.0` | `a4eed1570f5dc3c3c43577adcb228f2deb29b21c90c0eb7cafed7f9717ff9308` |
| `bt/lib/libglib-2.0.so.0` | `983143d938bd3b485ce0344017b579a5f3410c727103e87d6f7cbd553dc42967` |
| `bt/lib/libgmodule-2.0.so.0` | `aa2bed50e632d2f6e5242fb844fa3a1dfa55fe4d96530e47852b40513f7e11d4` |
| `bt/lib/libgobject-2.0.so.0` | `aa60a45dd25fa132717052dcdd4df9458014b4a311639a917985b8fd3479c484` |
| `bt/lib/libncurses.so.6` | `5572ed85632df82056e06c3ce7d22a6741dc49b1ce5b340b0675c8ef479122f2` |
| `bt/lib/libpcre2-8.so.0` | `00245ce0b39ba1ad20bd249dd9aeaf9b6a8539d2c15585015a7453df7b56ff83` |
| `bt/lib/libreadline.so.8` | `57d5c4f761a8bd6437f4b21fac49cdc222fc6d1198bc5a0c7ba104e608abd135` |
| `bt/lib/libsbc.so.1` | `70ea102f8036c015299d6fabb3beb25b68a35ef60c8dac931b0704e1fb51ac94` |
| `bt/lib/libz.so.1` | `6583a7e2fbd255860fe3cc50253fee3049a2d9b91452f5e5a6492b094ae92b7b` |
| `out/zigma-bt.tar.gz` | `ed6292fb9df83b4bccc75e8a84b64698391e041c1821437f146cc3338012563f` |

The tarball's checksum changes with every repack (file times in the archive); the files inside
don't.

Repository layout:

```
bluetooth_speaker/
├── README.md                 user guide: build, install, test
├── IMPLEMENTATION_NOTES.md   this file
├── PLAN.md                   the plan written before the work
├── install.sh                install / update / uninstall on the robot
├── scripts/
│   ├── install-build-deps.sh host packages for Buildroot
│   ├── build.env             versions and paths
│   ├── build.sh              Buildroot + programs + package
│   ├── robot-ssh.env         SSH helper for the robot-*.sh scripts
│   ├── robot-check.sh        read-only survey of the robot
│   ├── robot-diag.sh         status, logs, memory, CPU
│   └── robot-update-script.sh  push only bt-speaker.sh
├── br2-external/             Buildroot external tree (zigma_bt_defconfig)
├── src/                      zigma-bt-agent.c, zigma-bt-bridge.c, Makefile
├── robot/                    bt-speaker.sh, S95bluetooth-speaker, main.conf, system.conf
├── tests/                    test-bridge.sh, bridge-rx.py
├── build/                    (ignored) Buildroot, downloads, output, ~5 GB
└── out/                      (ignored) bt/ tree and zigma-bt.tar.gz
```

## 11. Open items

- **Reboot test:** reboot the robot, check that `S95bluetooth-speaker` starts and that the
  phone reconnects without pairing (keys in `bt/var/lib/bluetooth`).
- **Wi-Fi setup test:** run the app's Wi-Fi setup, then check that `hci0` comes back, the
  adapter is discoverable again, and the phone can reconnect. Also check that the app's Bluetooth
  LE part still works while `bluetoothd` runs.
- **Other devices:** an iPhone (may prefer AAC; SBC should still be offered), a Linux laptop
  (`bluetoothctl pair/trust/connect`), Windows, macOS. A laptop attempt during this session did
  not see the robot in a 15 s scan while the phone was connected, and was not pursued further.
- **Robot sounds:** check what happens when the robot speaks (voice prompt) during music.
- **Pairing window:** optionally accept new pairings only for a while after a button press or
  an app command, instead of `DISCOVERABLE=1` all the time.
- **AAC:** `BR2_PACKAGE_FDK_AAC=y` in the defconfig (about 1 MB); CPU cost on the robot unknown.
- **Space:** `bluetoothctl` with readline and ncurses could be left out (about 1 MB unpacked).

# The robot as a Bluetooth (A2DP) speaker

Makes the Zigma Spark 980 show up as a Bluetooth speaker named **Zigma Spark 980**. Phones and
computers pair with it without a PIN and play through the robot's speaker.

```
phone ──A2DP (SBC)──▶ RTL8723DS (hci0) ──▶ bluetoothd + zigma-bt-agent (pairing)
    ──▶ bluealsa (A2DP sink, decodes SBC) ──▶ bluealsa-cli open | zigma-bt-bridge
    ──▶ 44.1 → 48 kHz, UDP 127.0.0.1:5061 (ZSP1) ──▶ zigma-speakerd ──▶ speaker
```

**Status:** works. Installed on the robot on 2026-12-08; an Android phone paired without a PIN
and played music through the robot's speaker (see [Tests done](#tests-done)). The design and
the reasons behind it are in [PLAN.md](PLAN.md); everything that was done, measured and ran into
trouble is in [IMPLEMENTATION_NOTES.md](IMPLEMENTATION_NOTES.md).

## What it is made of

| Part | Where it comes from | What it does |
|---|---|---|
| `dbus-daemon` | Buildroot `dbus` 1.16.2 | the system bus BlueZ and bluez-alsa talk over |
| `bluetoothd`, `bluetoothctl` | Buildroot `bluez5_utils` 5.86 | Bluetooth host stack: pairing, SDP, AVDTP |
| `bluealsa`, `bluealsa-cli` | Buildroot `bluez-alsa` 4.3.1, with `sbc` 2.1 | A2DP sink endpoint, SBC decoder |
| `zigma-bt-agent` | [src/zigma-bt-agent.c](src/zigma-bt-agent.c) | pairing agent for a device with no screen or keys |
| `zigma-bt-bridge` | [src/zigma-bt-bridge.c](src/zigma-bt-bridge.c) | resamples to 48 kHz and sends to `zigma-speakerd` |
| `bt-speaker.sh` | [robot/bt-speaker.sh](robot/bt-speaker.sh) | starts everything in order and keeps it running |
| `S95bluetooth-speaker` | [robot/S95bluetooth-speaker](robot/S95bluetooth-speaker) | starts `bt-speaker.sh` at boot |
| `main.conf`, `system.conf` | [robot/](robot/) | `bluetoothd` and D-Bus settings |

**Size:** 8.9 MB unpacked (`bt/lib` 6.8 MB, mostly glib/gio and alsa-lib, which `bluealsa`
links), 3.7 MB as `zigma-bt.tar.gz`. JFFS2 compresses about as well as gzip, so expect about
4 MB of the 9.5 MB free on the `firmware` partition. `bluetoothctl` with readline and ncurses
is about 1 MB of it; it can be left out if space gets short.

The robot has no `bluetoothd`, D-Bus or alsa-lib, only the kernel's Bluetooth layer, so the
stack comes with its own libraries and its own copy of musl's loader. Everything lives in one
folder on the `firmware` partition, `/root/firmware/arobot/bt/`:

```
bt/bin/    programs and bt-speaker.sh
bt/lib/    ld-musl-arm.so.1 and the shared libraries (glib, dbus, sbc, ...)
bt/etc/    main.conf, system.conf, bt-speaker.conf (optional)
bt/var/lib/bluetooth/   pairing keys, kept across reboots and updates
```

The programs' ELF interpreter and library path point into `bt/lib` (rewritten with `patchelf`
when packaging), so they use nothing from the robot's `/lib` and don't affect the vendor
software. `rm -rf /root/firmware/arobot/bt` removes all of it.

### How the pieces fit

- **Pairing.** `zigma-bt-agent` registers with `bluetoothd` as the default agent with the
  capability `NoInputNoOutput`. Phones then pair with Secure Simple Pairing "just works": no PIN
  to type, at most a "Pair?" question on the phone. Phones from before Bluetooth 2.1 are asked for
  a PIN, which is `0000`. The agent lets paired devices use the audio services only (A2DP,
  AVRCP) and marks them trusted, so they reconnect without asking.
- **Keys survive a reboot.** `/var/lib/bluetooth` on the robot links to `/tmp`. `bt-speaker.sh`
  sets `STATE_DIRECTORY`, which BlueZ 5.86 uses in place of `/var/lib/bluetooth`, to
  `bt/var/lib/bluetooth` on flash. Keys are written only when a device pairs.
- **Audio.** `bluealsa -p a2dp-sink` offers the A2DP sink (SBC) and decodes it. For each phone
  that connects, `bt-speaker.sh` runs `bluealsa-cli open PCM | zigma-bt-bridge`. The bridge
  converts the phone's 44.1 kHz to the 48 kHz that `zigma-speakerd` plays (cubic interpolation,
  fixed point) and sends 5 ms `ZSP1` packets to `127.0.0.1:5061`. So `zigma-speakerd` stays the
  only owner of the codec: it switches the amplifier on, keeps the delay short, and frees the
  codec 1 s after the music stops, so the robot's voice prompts can play between songs.
- **Wi-Fi setup restarts Bluetooth.** The vendor's `wifi_app_server_grit` runs `bt.sh stop` and
  `bt.sh start` when the app sets up Wi-Fi. `bluetoothd` notices the adapter leave and come
  back, and the agent makes it discoverable again. If `hci0` stays down for 30 s, the supervisor
  in `bt-speaker.sh` runs `bt.sh stop` and `bt.sh start` itself. It also restarts any daemon that
  exits.
- **Bluetooth LE** is left on (`bluetoothd` in dual mode), so the vendor's Bluetooth LE Wi-Fi
  setup should keep working. Not tested.

## Build

On a Debian or Ubuntu computer. Needs the Zigma Free toolchain
(`armv5-eabi--musl--stable-2026.08-1`, the one [../robot_speaker/robot/Makefile](../robot_speaker/robot/Makefile)
uses), about 5 GB of disk and 20–40 minutes the first time.

```sh
scripts/install-build-deps.sh   # apt packages Buildroot needs; checks the toolchain
scripts/build.sh                # Buildroot, the two programs, out/zigma-bt.tar.gz
```

| Script | What it does |
|---|---|
| [scripts/install-build-deps.sh](scripts/install-build-deps.sh) | installs the missing host packages with `apt-get` and checks the toolchain path |
| [scripts/build.sh](scripts/build.sh) | downloads Buildroot 2026.08.2 to `build/` and checks its SHA-256, builds the [br2-external/configs/zigma_bt_defconfig](br2-external/configs/zigma_bt_defconfig) packages, compiles [src/](src/), then copies what the robot needs to `out/bt`, rewrites the ELF interpreter and library path, and packs `out/zigma-bt.tar.gz` |
| [scripts/build.env](scripts/build.env) | versions and paths; `TOOLCHAIN=/elsewhere scripts/build.sh` overrides the toolchain |
| [tests/test-bridge.sh](tests/test-bridge.sh) | tests `zigma-bt-bridge` on the computer: a 1 kHz tone in, checks the 48 kHz packets out (`tests/test-bridge.sh 44100`) |

`scripts/build.sh package` redoes only the last two steps (after a change in `src/` or
`robot/`); `scripts/build.sh clean` deletes `build/` and `out/`.

## Install

Requires Zigma Free's SSH access and **`zigma-speakerd` from [../robot_speaker](../robot_speaker/README.md)
on the robot** (`../robot_speaker/install.sh` installs it). Then:

```sh
./install.sh 192.168.0.79 ~/Zigma/<install-folder>/zigma_key
./install.sh --uninstall 192.168.0.79 ~/Zigma/<install-folder>/zigma_key
```

Helpers, all `SCRIPT ROBOT_IP KEY`:

| Script | What it does |
|---|---|
| [scripts/robot-check.sh](scripts/robot-check.sh) | read-only check before installing: tools, `zigma-speakerd`, free flash and memory, Bluetooth |
| [scripts/robot-diag.sh](scripts/robot-diag.sh) | status, both logs, memory and CPU of the daemons |
| [scripts/robot-update-script.sh](scripts/robot-update-script.sh) | replace only `bt-speaker.sh` (`--restart` to restart the stack) |

`install.sh` builds the tarball if `out/` is empty, checks the free space on the `firmware`
partition, streams the files over SSH (Dropbear has no `scp`), keeps existing pairings, installs
`/root/etc/init.d/S95bluetooth-speaker`, starts it and prints its status. At boot the firmware's
`S70user` runs every `/root/etc/init.d/S??*` in name order, so it starts after
`S90zigma-speaker`.

### Settings

Optional, in `/root/firmware/arobot/bt/etc/bt-speaker.conf` on the robot (a shell file), then
`/root/etc/init.d/S95bluetooth-speaker restart`:

```sh
PIN=0000          # PIN for phones from before Bluetooth 2.1
DISCOVERABLE=0    # 1 (default): anyone nearby can see and pair with it.
                  # 0: hidden; already paired devices can still connect.
```

The name and the class are in `bt/etc/main.conf` (`Name = Zigma Spark 980`).

**Security:** with the defaults, anyone within Bluetooth range can pair and play audio, like
most cheap speakers. Pair your devices, then set `DISCOVERABLE=0` if that matters to you.

## Test it

### 1. On the robot

```sh
/root/etc/init.d/S95bluetooth-speaker status
```

Expected: `supervisor`, `dbus`, `bluetoothd`, `agent`, `bluealsa` and `pcmwatch` running,
`hci0` `UP RUNNING PSCAN ISCAN`, `Name: Zigma Spark 980`, `Powered: yes`,
`Discoverable: yes`, `Pairable: yes`. The log is `/tmp/bt-speaker.log`;
`tail -f /tmp/bt-speaker.log` there while you pair is the quickest way to see what happens.

### 2. From a phone

1. Android: Settings → Connected devices → Pair new device. iPhone: Settings → Bluetooth.
2. Tap **Zigma Spark 980**. If the phone asks "Pair?", confirm. No PIN is needed.
3. The phone should show it as connected, for media audio. Play any music or video.
4. On the robot, `/tmp/bt-speaker.log` shows the agent accepting the pairing, then
   `audio from /org/bluealsa/hci0/dev_…/a2dpsnk/source: SBC, 44100 Hz, 2 channel(s)`, and
   `/tmp/zigma-speakerd.log` shows `stream from 127.0.0.1…`.
5. The phone's volume buttons set the volume (AVRCP absolute volume, applied by bluealsa).
6. Pause: the speaker stops; after 1 s `zigma-speakerd` closes the codec. Disconnect and
   reconnect from the phone: no pairing again.
7. Reboot the robot and reconnect from the phone: the pairing should still be there.

### 3. From a Linux laptop

Use the address shown for **Zigma Spark 980** by `scan on`. The Bluetooth address is
specific to each robot; the address in the screenshot below belongs to one test robot.

```sh
bluetoothctl
[bluetooth]# scan on                   # wait for "Zigma Spark 980" and note its address
[bluetooth]# pair <robot-address>
[bluetooth]# trust <robot-address>
[bluetooth]# connect <robot-address>
[bluetooth]# quit
```

Or use a graphical tool. Blueman's device list shows the robot as a loudspeaker:

![Blueman listing "Zigma Spark 980", Loudspeaker, D4:8A:3B:8C:E5:BE](zigma_bluetooth_sink.png)

A sound output "Zigma Spark 980" appears (PipeWire/PulseAudio). Then
`pactl list short sinks | grep bluez` shows its sink name. Pass that name to
`paplay -d <sink-name> /usr/share/sounds/alsa/Front_Center.wav`, or pick it in the
sound settings. On macOS and Windows, pair it from the Bluetooth settings like any speaker.

### 4. If something doesn't work

| Symptom | Look at |
|---|---|
| The phone doesn't find it | `status`: `hci0` must show `PSCAN ISCAN` and `Discoverable: yes`. Is `DISCOVERABLE=0` set? |
| Pairing fails | `/tmp/bt-speaker.log`: does `zigma-bt-agent` say `agent registered`? On the phone, "forget" the device and pair again. |
| Connected, but no sound | `bt-speaker.sh cli list-pcms` should list `…/a2dpsnk/source`. Is `zigma-speakerd` running (`killall -0 zigma-speakerd`)? Its log is `/tmp/zigma-speakerd.log`. |
| Sound stutters | Wi-Fi and Bluetooth share one radio; heavy Wi-Fi traffic (cloud, map uploads) can cause dropouts. `zigma-speakerd -v` logs underruns. |
| It stopped after the app set up Wi-Fi | Wait 30 s; the supervisor restarts `hci0`. Otherwise `S95bluetooth-speaker restart`. |

Handy commands on the robot (`bt-speaker.sh` sets PATH and the D-Bus address):

```sh
B=/root/firmware/arobot/bt/bin/bt-speaker.sh
$B status                   # daemons, adapter, paired devices, streams
$B ctl show                 # adapter state
$B ctl devices Paired       # paired devices
$B ctl remove AA:BB:...     # forget a device
$B cli list-pcms            # audio streams from connected devices
$B cli info /org/bluealsa/hci0/dev_AA_BB_.../a2dpsnk/source
```

## Tests done

### On the robot, 2026-12-08

- `install.sh` installed the stack (9030 KB unpacked; the `firmware` partition had 9704 KB
  free before). All daemons started within 5 s. `hciconfig` shows `UP RUNNING PSCAN ISCAN`,
  `Name: 'Zigma Spark 980'`, class `0x040414` (Audio/Video, Loudspeaker; service class
  Rendering); `bluetoothctl show` lists `Audio Sink` and the AVRCP UUIDs, `Discoverable: yes`,
  `Pairable: yes`.
- A Redmi Note 11 (Android) found and paired with it, no PIN. Log:
  ```
  zigma-bt-agent: /org/bluez/hci0/dev_03_1D_3C_9E_63_71: service 0000110d-… authorized, device trusted
  bt-speaker: audio from /org/bluealsa/hci0/dev_03_1D_3C_9E_63_71/a2dpsnk/source: SBC, 44100 Hz, 2 channel(s)
  zigma-bt-bridge: 44100 Hz 2 ch -> 127.0.0.1:5061, 48000 Hz stereo
  zigma-speakerd: stream from 127.0.0.1:38354 (147 packets skipped while opening)
  ```
  Music played well.
- **While playing**, with the vendor software running: resident memory `bluealsa` 4.2 MB,
  `bluetoothd` 3.4 MB, `dbus-daemon` 1.5 MB, `bluealsa-cli open` 0.7 MB, `zigma-bt-agent`
  0.6 MB, `zigma-bt-bridge` 0.5 MB, about 11 MB in all. CPU (one `top` sample): `bluealsa-cli
  open` 12 %, `bluealsa` 6 %, `zigma-bt-bridge` 6 %.
- `bluetoothd` logs `AVRCP: failed to create uinput … No such file or directory`: the kernel has
  no `uinput`, so the phone's play/pause buttons are not turned into key events. Harmless for
  playback; absolute volume still works.
- `bluetoothctl CMD` prints nothing without a terminal; `bt-speaker.sh ctl CMD` and `status`
  feed it the command on stdin instead.

### On the build computer

- `tests/test-bridge.sh`: the bridge, compiled for the PC, turned 1 s of a 1 kHz sine into
  200 contiguous packets of 48 kHz audio (48000 frames) at input rates 44100, 48000, 32000 and
  16000 Hz; largest error against an ideal sine 3.8, 1.0, 3.1 and 16 LSB; mono copied to both
  channels.
- The build (Buildroot 2026.08.2, the Zigma Free toolchain) completes. All seven programs are
  ARM EABI5 PIE executables with interpreter `/root/firmware/arobot/bt/lib/ld-musl-arm.so.1`
  and RUNPATH `/root/firmware/arobot/bt/lib`, and every library they need is in `bt/lib`.
  There is no ARM emulator on the build computer; they were first run on the robot.

Not tested yet: reconnecting after a reboot, recovery after the Wi-Fi setup restarts
Bluetooth, a Linux laptop, an iPhone, and that the vendor's Bluetooth LE Wi-Fi setup still works
while `bluetoothd` runs.

## Limits

- **SBC only.** AAC would need `fdk-aac` (about 1 MB more); add `BR2_PACKAGE_FDK_AAC=y` to the
  defconfig. iPhones and Android phones play SBC fine.
- **One phone at a time is heard.** Two can connect; `zigma-speakerd` plays the first stream
  and ignores the other until it stops.
- **Delay** about 150–250 ms for A2DP plus about 0.1 s in `zigma-speakerd`. Video players on
  phones and computers correct for it.
- **Robot voice prompts** can't play while music plays (the codec has one stream), as with the
  Wi-Fi speaker.
- **Memory:** about 11 MB resident while playing (measured above), out of about 26 MB free
  (including cache) before.

# The robot as a Bluetooth (A2DP) speaker: the plan

*This is the plan written before the work. It was carried out as Option 1 on 2026-12-08; see
[README.md](README.md) for the result and [IMPLEMENTATION_NOTES.md](IMPLEMENTATION_NOTES.md)
for the details.*

How hard is it to make the Zigma Spark 980 a Bluetooth speaker that phones and computers can
connect to with A2DP? Short answer: **moderate. Expect about 1–3 days, mostly cross-building
and putting the pieces together. The radio, the kernel and the speaker path already work; the
missing part is the user-space Bluetooth stack.**

This is a plan, not a tested setup. It is based on
[../bluetooth/README.md](../bluetooth/README.md) (Bluetooth bring-up, discoverability),
[../robot_speaker/README.md](../robot_speaker/README.md) and
[../robot_speaker/IMPLEMENTATION_NOTES.md](../robot_speaker/IMPLEMENTATION_NOTES.md) (the
speaker, `zigma-speakerd`), and [../spi_flash/README.md](../spi_flash/README.md) (flash
layout). Points that are still guesses are marked as such.

## What's already there

| Part | State |
|---|---|
| Radio | RTL8723DS, Bluetooth on `ttyS0` (H5 at 1500000 baud), enable pin GPIO 161. `bt.sh start` brings up `hci0`; classic (BR/EDR) inquiry finds devices; `hciconfig hci0 piscan` makes the robot discoverable. A2DP runs over classic Bluetooth. |
| Kernel | `bluetooth.ko` (the core, including L2CAP) and Realtek's `hci_uart.ko`, built for the running 4.14.14 kernel. `hci_uart.ko` includes `rtk_btcoex`, which watches for A2DP links and tells the Wi-Fi driver (`rtw_btcoex_enable=2`) to share the radio. |
| Speaker | `zigma-speakerd` plays raw 48 kHz S16LE stereo PCM from UDP port 5061 to `/dev/snd/pcmC0D0p`, handles the amplifier GPIO 35 and mixer control 2, and keeps the queued audio short. |
| CPU, RAM | One Cortex-A7 core, 64 MB RAM, about 30 MB free while the robot runs. SBC decoding needs a few percent of the CPU. |
| Storage | The `firmware` partition (`/dev/mtdblock5`, 20 MB JFFS2, mounted at `/root/firmware/arobot`) has about 9.5 MB free. |

## What's missing

There is no `bluetoothd`, `dbus-daemon`, `bluetoothctl`, `btmgmt` or alsa-lib on the robot, only
the kernel HCI layer and the old BlueZ command-line tools (`hciconfig`, `hcitool`, `hcidump`).
So:

- **Pairing fails:** nothing answers the controller's PIN or link-key requests.
- **No SDP record:** a phone looks for the Audio Sink service (UUID `0x110B`) before it connects.
- **No A2DP:** nothing handles the AVDTP signalling (L2CAP PSM 25) or decodes SBC.

## Option 1 (recommended): BlueZ + bluez-alsa, built with Buildroot

Build with the Zigma Free Buildroot toolchain (`armv5-eabi--musl--stable-2026.08-1`, the one
`robot_speaker/robot/Makefile` uses) and enable:

- `dbus`
- `bluez5_utils` (`bluetoothd`, `bluetoothctl`)
- `bluez-alsa` with the A2DP sink, and `sbc`
- optional: `fdk-aac` for AAC, `libopenaptx` for aptX

These pull in glib, expat and alsa-lib.

### Where to install

- **Programs and libraries:** in a folder of their own on the `firmware` partition, for example
  `/root/firmware/arobot/bt/`, started through a wrapper that sets `LD_LIBRARY_PATH`. That way
  they don't mix with the vendor's `arobot` files or Zigma Free and can be removed in one go.
- **Size (estimate):** about 4–6 MB uncompressed for a shared build. JFFS2 compresses as it
  stores, usually to about half for ARM binaries, so roughly 2.5–3.5 MB on flash out of 9.5 MB
  free. `fdk-aac` adds about 1 MB.
- **Boot script and config:** on the 4 MB `/` overlay (`data` partition), like
  `S90zigma-speaker`: `/root/etc/init.d/S9xbluetooth-speaker` and `/etc/bluetooth/main.conf`
  (`/etc/bluetooth` already links to `/root/etc/bluetooth/`).
- **Vendor updates:** not checked whether a vendor firmware update rewrites the `firmware`
  partition. Keep the build in this repository so it can be reinstalled.

### What has to be wired up

1. **Pairing keys survive a reboot.** `/var/lib/bluetooth` links to `/tmp`, so pairings would be
   lost at every reboot. Point it at a folder on the `firmware` partition. Keys are only written
   when a device pairs, so flash wear is not a concern.
2. **A pairing agent.** BlueZ refuses to pair without one. The robot has no screen or keypad, so
   use a `NoInputNoOutput` (just-works) agent: `bluetoothctl` with `agent NoInputNoOutput` and
   `default-agent`, or a small agent of about 50 lines. Optionally accept new pairings only for a
   while after a button press or an app command.
3. **Boot order:** `bt.sh start` → `hciconfig` name and class (Audio, e.g. `0x240414`, Loudspeaker)
   → `dbus-daemon --system` → `bluetoothd` → agent → `bluealsa -p a2dp-sink` → player. Make the
   robot discoverable and connectable (`piscan`, or `discoverable on` in `bluetoothctl`).
4. **The Wi-Fi setup restarts Bluetooth.** `wifi_app_server_grit` runs `bt.sh stop` then
   `bt.sh start` when the app sets up Wi-Fi, and `kill_app.sh` runs `bt.sh stop`. Both tear the
   stack down underneath `bluetoothd`. The boot script should notice (`hci0` gone or reset) and
   restart the stack afterwards.
5. **One owner for the codec.** The codec has one playback stream. If `bluealsa-aplay` opened
   it, it would fight with `zigma-speakerd` and the firmware's voice prompts. Better: take the
   decoded PCM from bluez-alsa and send it to `zigma-speakerd` on `127.0.0.1:5061` in its
   `ZSP1` packet format. That reuses the amplifier handling, the delay control and the release of
   the codec after 1 s of silence, so voice prompts can play between songs.
6. **Sample rate.** Phones usually send 44.1 kHz; `zigma-speakerd` assumes 48 kHz. Either
   resample to 48 kHz before sending, or use the packet header's reserved field to carry the
   rate and open the codec at 44.1 kHz, *if* the AM580 codec accepts it (not checked yet).
7. **Pitfalls from [../bluetooth/README.md](../bluetooth/README.md#pitfalls):** set PATH to
   include `/sbin` and `/usr/sbin` in scripts, and never run `bt.sh start` twice without a
   `stop` in between.

### Startup speed

Programs on JFFS2 over 25 MHz SPI flash load slowly; that is also why `zigma-speakerd`'s first
codec open takes about 0.7 s after a restart. Expect the Bluetooth stack to take a few seconds to
come up at boot.

## Option 2 (not recommended): write it from scratch on raw sockets

A static program on raw HCI and L2CAP sockets: an SDP server (L2CAP PSM 1) with an Audio Sink
record, AVDTP signalling and media (PSM 25), SBC decoding, and pairing handling. Probably around
2000 lines of C. It saves a few MB and D-Bus, but getting it to work with many different phones
would take weeks.

## How good can it sound?

- **Codecs.** SBC at bitpool 53 (about 328 kbit/s) is close to transparent; AAC is also fine.
  aptX (352 kbit/s) fits. **LDAC (up to 990 kbit/s) does not:** the Bluetooth chip talks to the
  CPU over a UART at 1.5 Mbaud with H5 framing, about 1 Mbit/s usable, shared with control
  traffic.
- **Shared radio.** Wi-Fi and Bluetooth share one radio and antenna. A2DP plus heavy Wi-Fi
  traffic from the robot (cloud, maps) can cause stutter; `rtk_btcoex` reduces it but doesn't
  remove it.
- **The speaker is the real limit.** A small speaker behind the codec's headphone amplifier; the
  difference between SBC and anything better won't be audible.
- **Delay.** A2DP adds about 150–250 ms. Phones and computers correct for it in video players,
  since A2DP reports its delay.
- **The Wi-Fi path is already better.** The current UDP path
  ([../robot_speaker/README.md](../robot_speaker/README.md)) sends uncompressed 48 kHz 16-bit
  audio with about 0.1 s delay. What Bluetooth adds is convenience: a phone can connect
  directly, without a computer running the PipeWire bridge.

## Suggested order

1. Build `dbus-daemon` and `bluetoothd`, run them by hand, and get a phone to pair with a
   `NoInputNoOutput` agent and keep the pairing across a reboot. This is needed by every option
   and is where surprises would show up.
2. Add bluez-alsa with SBC only, connect from a phone, and check that audio arrives
   (`bluealsa-cli list-pcms`).
3. Send the PCM to `zigma-speakerd` and settle the 44.1/48 kHz question.
4. Write the boot script, including recovery after the Wi-Fi setup restarts Bluetooth.
5. Optionally add AAC.

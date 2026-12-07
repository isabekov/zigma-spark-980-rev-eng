# The robot as a sound card

Adds an output device, **Zigma Spark 980 (robot speaker)**, to the computer's PipeWire, so you
can pick the robot in the sound settings and play any audio through its speaker.

```
app ──▶ PipeWire null sink "zigma_spark_980" ──monitor──▶ parec (raw s16le 48 kHz 2ch, 10 ms)
    ──▶ zigma-speaker-udp-send ──UDP 5061, 5 ms packets──▶ robot: zigma-speakerd
    ──▶ /dev/snd/pcmC0D0p, card 0 "AM580 Audio Codec" ──▶ speaker
```

There are two transports. **UDP** (the default) uses a small daemon on the robot and plays
about **0.1 s** after the application. **SSH** pipes the audio into `tinyplay` over SSH and
needs nothing on the robot, but plays about **0.95 s** late (measured with the laptop
microphone, see [IMPLEMENTATION_NOTES.md](IMPLEMENTATION_NOTES.md#10-udp-transport)).

| File | Installed to | Purpose |
|---|---|---|
| `50-zigma-spark-980-sink.conf` | `~/.config/pipewire/pipewire.conf.d/` | the virtual sink (48 kHz stereo, the codec's native format; 256-frame quantum) |
| `zigma-speaker-bridge` | `~/.local/bin/` | sends the sink to the robot while something plays |
| `zigma-speaker-udp-send` | `~/.local/bin/` | packs raw PCM from stdin into UDP packets |
| `zigma-speaker.service` | `~/.config/systemd/user/` | runs the bridge at login |
| `robot.env.example` | `~/.config/zigma-speaker/robot.env` | robot address, SSH key, transport |
| `robot/zigma-speakerd.c`, `robot/Makefile` | built to `robot/zigma-speakerd` → robot `/root/bin/` | the UDP player daemon (static ARM binary, 65 KB) |
| `robot/S90zigma-speaker` | robot `/root/etc/init.d/` | starts the daemon at boot |

## Install

Requires Zigma Free's SSH access to the robot. Building the daemon needs the Zigma Free musl
toolchain (`make -C robot`, see `robot/Makefile`). `install.sh` runs it if the binary is
missing.

```sh
./install.sh 192.168.0.79 ~/Zigma/<install-folder>/zigma_key          # UDP (default)
./install.sh 192.168.0.79 ~/Zigma/<install-folder>/zigma_key ssh      # SSH only, nothing on the robot
./install.sh --uninstall [192.168.0.79 KEY]   # with the robot: also remove the daemon there
```

Then choose the device in GNOME Settings → Sound, `pavucontrol`, or
`pactl set-default-sink zigma_spark_980`. Test: `paplay -d zigma_spark_980 some.wav`.
Logs: `journalctl --user -u zigma-speaker -f` on the computer, `/tmp/zigma-speakerd.log` on the
robot.

## How it behaves

- **On demand.** The bridge polls `pactl` twice a second. It starts sending when an unpaused
  stream plays into the sink, and stops 3 s (`IDLE_SECS`) after the last one stops or is
  paused.
- **zigma-speakerd** (UDP) opens the codec when packets arrive and closes it 1 s after they
  stop. It writes to the ALSA kernel interface itself and reads how much audio is queued:
  - it keeps a 40 ms safety margin at the worst moment of each second, and drops the excess;
  - it widens the margin by 10 ms after each underrun;
  - it never queues more than 200 ms;
  - when Wi-Fi loses packets (up to 20 in a row), it fills the gap with silence;
  - it skips the audio that queued up while the codec was being opened.

  Only one computer at a time is played; other senders are ignored until it stops.
- **Amplifier.** Each stream pulses the amplifier GPIO 35 and sets `Headphone Playback Switch`
  (tinymix control 2) to on, as the firmware's `voice_audio_enable` / `S00voice` do.
- **Volume.** The sink's volume slider scales the audio sent to the robot. The robot's hardware
  volume (control 1, set from the app/`S00voice`) is left untouched.
- **Robot voice prompts.** The codec has one playback stream. While the computer plays, the
  firmware's `madplay` prompts cannot open it and are skipped or delayed. The firmware's
  `killall tinyplay` does not stop `zigma-speakerd`.
- **Security.** The daemon plays audio from anyone on the network who can reach UDP 5061. It
  only parses a 12-byte header and copies samples to the codec.

The investigation, tests, measurements and design decisions are recorded in
[IMPLEMENTATION_NOTES.md](IMPLEMENTATION_NOTES.md).

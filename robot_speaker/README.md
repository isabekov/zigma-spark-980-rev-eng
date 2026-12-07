# The robot as a sound card

Adds an output device, **Zigma Spark 980 (robot speaker)**, to the computer's PipeWire, so you
can pick the robot in the sound settings and play any audio through its speaker.

```
app ──▶ PipeWire null sink "zigma_spark_980" ──monitor──▶ parec (raw s16le 48 kHz 2ch)
    ──ssh──▶ robot: tinyplay /proc/self/fd/0 ──▶ card 0 "AM580 Audio Codec" ──▶ speaker
```

| File | Installed to | Purpose |
|---|---|---|
| `50-zigma-spark-980-sink.conf` | `~/.config/pipewire/pipewire.conf.d/` | the virtual sink (48 kHz stereo, the codec's native format) |
| `zigma-speaker-bridge` | `~/.local/bin/` | streams the sink to the robot while something plays |
| `zigma-speaker.service` | `~/.config/systemd/user/` | runs the bridge at login |
| `robot.env.example` | `~/.config/zigma-speaker/robot.env` | robot address and SSH key |

## Install

Requires Zigma Free's SSH access to the robot.

```sh
./install.sh 192.168.0.79 ~/Zigma/<install-folder>/zigma_key
./install.sh --uninstall
```

Then choose the device in GNOME Settings → Sound, `pavucontrol`, or
`pactl set-default-sink zigma_spark_980`. Test: `paplay -d zigma_spark_980 some.wav`.
Logs: `journalctl --user -u zigma-speaker -f`.

## How it behaves

- **On demand.** The bridge polls `pactl` twice a second. It connects when an unpaused stream
  plays into the sink, and disconnects 3 s (`IDLE_SECS`) after the last one stops or is paused.
  The SSH connection is multiplexed (`ControlPersist=10m`), so restarting playback is fast.
- **Robot side.** Each session pulses the amplifier GPIO 35 and sets `Headphone Playback
  Switch` (tinymix control 2) to on, as the firmware's `voice_audio_enable` / `S00voice` do. It
  then runs `tinyplay` on raw PCM from stdin. Nothing is installed on the robot.
- **Volume.** The sink's volume slider scales the audio sent to the robot. The robot's hardware
  volume (control 1, set from the app/`S00voice`) is left untouched.
- **Latency** is about 0.2–0.4 s (robot buffer 8 × 1024 frames = 170 ms, plus Wi-Fi). Fine for
  music. Video may need an A/V offset in the player. If the sound stutters, raise
  `PERIOD_COUNT` in `robot.env`. `tinyplay` recovers from underruns by itself.
- **Robot voice prompts.** The codec has one playback stream. While the computer streams, the
  firmware's `madplay` prompts cannot open it and are skipped or delayed. If the firmware kills
  `tinyplay` to interrupt a prompt, the bridge reconnects after 2 s.

The investigation, tests and design decisions are recorded in
[IMPLEMENTATION_NOTES.md](IMPLEMENTATION_NOTES.md).

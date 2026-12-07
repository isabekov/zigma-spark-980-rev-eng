# Robot speaker as a PC sound card: implementation notes

This records how the computer was made to play audio through the Zigma Spark 980's speaker:
what was examined on the robot, the tests run, the design decisions, what was installed on the
computer, and how the result was verified. The user-facing summary is in
[README.md](README.md).

Date: 2026-12-07. Host: Ubuntu, kernel 6.8, PipeWire 1.0.5 with `pipewire-pulse` and
WirePlumber. Robot: Linux 4.14.14 armv7l with Zigma Free (SSH as root over Dropbear) at
192.168.0.79.

## 1. Goal

Add an output device that applications on the computer can select, and play any sound through
the robot's speaker. Nothing permanent was to be installed on the robot.

## 2. Finding how the robot makes sound

### 2.1 From the decompiled firmware

`wifi_app_server_grit/analysis/protocol/README.md` says the voice manager thread
`wifi_app_voice_mgr` plays prompts with `madplay`/`tinyplay`. The decompiled code is in
`wifi_app_server_grit/src/decompiled/voice.c`:

| Function | Address | What it does |
|---|---|---|
| `wifi_app_voice_mgr` | `0x1b7bc` | Reads the amplifier GPIO from env `GPIO_AUDIO_PA_380` (default **35**). Uses a "speaker" GPIO **147** only if `BOARD_MODEL` is unset and `/sys/class/gpio/gpio147` exists. Exports GPIO 35, sets it to output and 0. Reads the volume with `/root/etc/init.d/S00voice volume`. Then loops: takes a prompt id from a queue, finds the file in `/root/voice`, calls `voice_audio_enable()` and runs `madplay -q <file>.mp3` or `tinyplay <file>.wav`. |
| `voice_audio_enable` | `0x1b5b4` | Sets GPIO 147 to 1 (if used), then **pulses GPIO 35: 1, wait 20 ms, 0**. |
| `voice_audio_disable` | `0x1b608` | Sets GPIO 147 to 0 (if used) and reports "voice play complete" to the MCU. |
| interrupt path | (in `0x1b674`) | `tinymix set 2 0; killall -9 madplay tinyplay; tinymix set 2 1`. |

Two details matter for the bridge. The voice manager waits while a `madplay` or `tinyplay`
process exists (only while its state is `-1`). The interrupt path kills **every** `tinyplay`
process.

### 2.2 On the live robot (read-only probe)

SSH access used the key from the Zigma Free installer folder
(`~/Zigma/ZigmaSpark980-20261128-120519/zigma_key`). Of the three keys there, it was the one
the robot accepted. Results:

```
/proc/asound/cards : 0 [Codec]: AM580_Audio_Cod - AM580 Audio Codec
/proc/asound/pcm   : 00-00: CDC PCM Codec-0 : playback 1 : capture 1
/dev/snd           : controlC0 pcmC0D0p pcmC0D0c timer
tools              : /usr/bin/tinyplay tinymix tinycap madplay; BusyBox (no `timeout`, no `aplay`, no python)
GPIO 35            : exported, direction out, value 0
GPIO 147           : not exported (so it is not used on this board)
memory             : 58 MB total, ~31 MB available; /tmp is a 28 MB tmpfs
```

`tinymix contents` (13 controls):

| # | Control | Value |
|---|---|---|
| 0 | DAC Playback Volume | 63 (0–63) |
| 1 | Headphone Playback Volume | 53 (0–63), set from `S00voice` `VOLUME=53` |
| 2 | Headphone Playback Switch | On, On |
| 6 | DAC Playback Switch | Off, Off |
| 12 | Headphone Source Playback Route | DACMixer |

`/root/etc/init.d/S00voice start` runs `tinymix set 1 $VOLUME; tinymix set 2 1`. The speaker
is fed through the "Headphone" path. Control 2 is the output switch.

## 3. Experiments on the robot

| # | Test | Result |
|---|---|---|
| 1 | `head -c 4000 /dev/zero \| tinyplay /dev/stdin -i raw -r R -c 2 -b 16` | fails: `/dev/stdin` does not exist, and this build rejects `-b` |
| 2 | `tinyplay /proc/self/fd/0 -i raw -r 48000 -c 2` | **works**: `playing '/proc/self/fd/0': 2 ch, 48000 hz, 16 bit` (16 bit is the default) |
| 3 | 2 s of 660 Hz sine from the host (`sox … vol 0.3`) piped over SSH. Before playing, GPIO 35 was pulsed as in `voice_audio_enable`. `hw_params` was read during playback. | **The user heard the tone.** `hw_params`: `RW_INTERLEAVED, S16_LE, 2 ch, 48000 Hz, period_size 1024, buffer_size 2048`. 48 kHz stereo S16 is accepted natively, with no conversion. |
| 4 | Two tones with a **1.5 s gap** in the input (a forced underrun) | `tinyplay` recovered and exited with 0 at EOF. A Wi-Fi stall does not kill the stream. |
| 5 | `-n 8` | rejected (`unknown option '-n'`). The long form `--period-count 8` works. |
| 6 | `--period-size 1024 --period-count 8` | `buffer_size: 8192` frames = **170 ms** at 48 kHz. The DMA prealloc is 512 KB (max 4 MB), so larger buffers are possible. |

Bandwidth: 48000 × 2 ch × 2 B = 192 KB/s ≈ 1.5 Mbit/s, which the robot's Wi-Fi handles easily.

## 4. Design

```
application
   │  (selects output "Zigma Spark 980 (robot speaker)")
   ▼
PipeWire null sink  node.name=zigma_spark_980, 48 kHz, FL FR
   │  monitor (with monitor.channel-volumes = true, so the sink volume applies)
   ▼
parec -d zigma_spark_980.monitor --raw --format=s16le --rate=48000 --channels=2 --latency-msec=20
   │  stdout
   ▼
ssh root@robot (ControlMaster mux, keepalive, IPQoS lowdelay)
   │  stdin of the remote command
   ▼
robot: pulse GPIO 35; tinymix set 2 1; exec tinyplay /proc/self/fd/0 -i raw -r 48000 -c 2
                                                    --period-size 1024 --period-count 8
   ▼
card 0 "AM580 Audio Codec" ─▶ amplifier ─▶ speaker
```

Decisions and why:

- **Null sink plus a host-side bridge, not a network audio protocol.** The robot has no
  PulseAudio, PipeWire, RTP or ALSA plugins, only tinyalsa and BusyBox. Raw PCM over the
  existing Zigma Free SSH access needs nothing installed on the robot.
- **48 kHz S16LE stereo.** This is the codec's native configuration (test 3). PipeWire
  converts any source to it on the host, where CPU is cheap, and the robot does no resampling.
- **Raw PCM, not MP3 via `madplay -`.** Encoding would add latency and CPU load on both sides
  for no real bandwidth gain.
- **Stream only while something plays.** Keeping a monitor capture open makes the sink look
  busy all the time. It would also hold the robot's only playback PCM, which blocks its voice
  prompts, and keep the amplifier on. So the bridge looks at **sink inputs** (application
  streams) on the sink, not at the sink state. The stream starts when at least one sink input
  has `Corked: no` and stops 3 s (`IDLE_SECS`) after none is left. A paused player counts as
  idle.
- **Polling `pactl` every 0.5 s** rather than `pactl subscribe`. It is simpler, survives a
  PipeWire restart without reconnect logic, and costs about two short `pactl` runs per second.
- **SSH multiplexing** (`ControlMaster=auto`, `ControlPersist=10m`, socket in
  `$XDG_RUNTIME_DIR`). This avoids a full key exchange each time playback starts.
  `ServerAliveInterval=5`/`CountMax=3` detect a dead robot within about 15 s.
- **Process group for the pipeline** (`setsid bash -c 'parec | ssh …'`). `stop_stream` kills
  `-$pid` so `parec` and `ssh` end together. When the SSH channel closes, Dropbear closes the
  remote stdin and `tinyplay` exits after it reaches EOF.
- **Robot-side guard against stale streams.** The remote command writes its PID to
  `/tmp/zigma-speaker.pid` and then `exec`s `tinyplay`, so the PID is the player's. The next
  session kills that PID first (only if its cmdline contains `tinyplay`). It then waits up to
  2 s for the process to exit, so the new player does not hit "device busy".
- **Amplifier handling copied from the firmware.** The same 1 → 20 ms → 0 pulse on GPIO 35 as
  `voice_audio_enable`, plus `tinymix set 2 1` in case an earlier voice interrupt left the
  output switched off. The GPIO is only written if `/sys/class/gpio/gpio35/value` exists. Its
  export and direction are left to the firmware.
- **Volume.** `monitor.channel-volumes = true` makes the PipeWire slider scale the samples
  sent to the robot. The robot's hardware volume (control 1, owned by the app and `S00voice`)
  is not changed.
- **Reconnect.** If the pipeline dies while a stream is still active, the bridge waits 2 s
  and starts it again. This covers the firmware's `killall -9 tinyplay` and Wi-Fi drops. The
  systemd unit also restarts the bridge itself on failure.

## 5. Files

All in `robot_speaker/` of this repository:

| File | Installed to | Content |
|---|---|---|
| `50-zigma-spark-980-sink.conf` | `~/.config/pipewire/pipewire.conf.d/` | `context.objects` entry: `adapter` with `support.null-audio-sink`, `node.name = zigma_spark_980`, `node.description = "Zigma Spark 980 (robot speaker)"`, `media.class = Audio/Sink`, `audio.rate = 48000`, `audio.position = [FL FR]`, `monitor.channel-volumes = true`, `object.linger = true` |
| `zigma-speaker-bridge` | `~/.local/bin/` (0755) | bash: loads `robot.env`, polls `pactl`, starts and stops the `parec \| ssh \| tinyplay` pipeline (section 4) |
| `zigma-speaker.service` | `~/.config/systemd/user/` | `ExecStart=%h/.local/bin/zigma-speaker-bridge`, `Restart=on-failure`, `RestartSec=5`, ordered after `pipewire`, `pipewire-pulse` and `wireplumber`, `WantedBy=default.target` |
| `robot.env.example` | template for `~/.config/zigma-speaker/robot.env` | `ROBOT_HOST`, `ROBOT_KEY`, optional `IDLE_SECS`, `PERIOD_SIZE`, `PERIOD_COUNT` (and `SINK`, `PA_GPIO`, read by the bridge) |
| `install.sh` | — | `./install.sh ROBOT_IP KEY` checks over SSH that `tinyplay` exists, installs the three files, writes `robot.env`, restarts PipeWire, and enables and starts the service. `./install.sh --uninstall` disables the service, removes the files and restarts PipeWire (it keeps `robot.env`). |
| `README.md` | — | usage and behaviour |
| `IMPLEMENTATION_NOTES.md` | — | this file |

Bridge settings (`robot.env` or environment):

| Variable | Default | Meaning |
|---|---|---|
| `ROBOT_HOST` | required | robot IP or hostname |
| `ROBOT_KEY` | `~/.ssh/zigma` | SSH private key for `root@robot` |
| `SINK` | `zigma_spark_980` | PipeWire node name to forward |
| `IDLE_SECS` | `3` | disconnect delay after the last active stream |
| `PERIOD_SIZE` | `1024` | robot ALSA period, in frames |
| `PERIOD_COUNT` | `8` | robot ALSA periods. Raise it if the sound stutters. |
| `PA_GPIO` | `35` | amplifier enable GPIO |

## 6. Installation performed on this computer

```sh
cd robot_speaker
./install.sh 192.168.0.79 ~/Zigma/ZigmaSpark980-20261128-120519/zigma_key
```

This created:

- `~/.config/pipewire/pipewire.conf.d/50-zigma-spark-980-sink.conf`
- `~/.local/bin/zigma-speaker-bridge`
- `~/.config/systemd/user/zigma-speaker.service` (+ symlink in `default.target.wants/`)
- `~/.config/zigma-speaker/robot.env` (`ROBOT_HOST=192.168.0.79`, `ROBOT_KEY=` the key above)

and restarted `pipewire`, `pipewire-pulse` and `wireplumber`, which interrupted host audio for
a moment.

Nothing was installed on the robot. Each session leaves only `/tmp/zigma-speaker.pid` there
(tmpfs, cleared on reboot). Each session also pulses GPIO 35 and sets mixer control 2 to on,
which the firmware also does before each prompt.

## 7. Verification

1. `pactl list short sinks` shows
   `zigma_spark_980  PipeWire  float32le 2ch 48000Hz  SUSPENDED`.
   (PipeWire reports the sink as float32; `parec` asks for s16le and PipeWire converts.)
2. `systemctl --user is-active zigma-speaker` → `active`.
3. A 3 s two-tone chord (`sox … synth 3 sine 523 sine 659 vol 0.25`) was played with
   `paplay -d zigma_spark_980`. Two seconds in, the robot showed
   `tinyplay /proc/self/fd/0 -i raw -r 48000 -c 2 --period-size 1024 --period-count 8` running
   and `/proc/asound/card0/pcm0p/sub0/status` `state: RUNNING`.
4. About 5 s after the chord ended, no `tinyplay` was left on the robot. The service journal
   showed:
   ```
   streaming zigma_spark_980 to 192.168.0.79
   stopping stream
   ```

The sine wave from test 3 in section 3 was confirmed by ear; the chord in step 3 was checked
only on the robot. Not yet tested: long playback over Wi-Fi (underrun frequency), and the
reconnect after a firmware voice interrupt.

## 8. Known limitations

- **Latency** is about 0.2–0.4 s: `parec` 20 ms, the network, and the robot buffer (170 ms).
  Players do not know about it, so video needs a manual A/V offset.
- **One playback stream on the robot.** While the computer streams, the firmware's prompts
  cannot open the PCM. With its state at `-1` the voice manager waits for `tinyplay` to exit;
  otherwise `madplay` fails and the prompt is lost. The voice queue holds 5 prompts.
- **Firmware interrupts** run `killall -9 tinyplay`, which cuts the stream. The bridge
  reconnects after about 2 s and the audio in between is lost.
- **Mono speaker.** Both channels are sent. How the board mixes them to its single speaker
  was not examined.
- **Robot power save or a Wi-Fi outage** makes SSH time out (~15 s). The bridge keeps retrying
  while something plays.
- **Robot address.** `ROBOT_HOST` is fixed in `robot.env`. If DHCP changes the robot's IP,
  edit the file and run `systemctl --user restart zigma-speaker`. A DHCP reservation avoids
  this.

## 9. Operation and troubleshooting

```sh
pactl set-default-sink zigma_spark_980          # make the robot the default output
paplay -d zigma_spark_980 file.wav              # one-off test
journalctl --user -u zigma-speaker -f           # bridge log
systemctl --user restart zigma-speaker          # after editing robot.env
ssh -i KEY root@ROBOT 'ps | grep [t]inyplay; cat /proc/asound/card0/pcm0p/sub0/status'
./install.sh --uninstall                        # remove everything from the computer
```

- **No sound, but the journal shows "streaming":** check `tinymix` controls 1 and 2 on the
  robot, and that the robot volume is not 0 in the app (`S00voice` `VOLUME`).
- **Stutter:** set `PERIOD_COUNT=16` (340 ms) in `robot.env` and restart the service.
- **"stream ended unexpectedly" repeating:** the SSH key or address is wrong, or the robot is
  unreachable. Run the `ssh … true` command by hand to see the error.

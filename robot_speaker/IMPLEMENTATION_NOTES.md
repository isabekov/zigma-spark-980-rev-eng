# Robot speaker as a PC sound card: implementation notes

This records how the computer was made to play audio through the Zigma Spark 980's speaker:
what was examined on the robot, the tests run, the design decisions, what was installed on the
computer, and how the result was verified. The user-facing summary is in
[README.md](README.md).

Sections 1–9 describe the first version, which streamed over SSH into `tinyplay`. That
transport has since been removed (section 11); the bridge now sends over UDP only, and SSH is
used only by `install.sh`. Section 10 describes the UDP transport that replaced it as the
default: how the ~1 s delay of the SSH version was measured with the laptop microphone, where
the delay came from, and the `zigma-speakerd` daemon on the robot.

Date: 2026-12-07. Host: Ubuntu, kernel 6.8, PipeWire 1.0.5 with `pipewire-pulse` and
WirePlumber. Robot: Linux 4.14.14 armv7l with Zigma Free (SSH as root over Dropbear) at
192.168.0.79.

## Summary

The robot is an output device on the computer: **Zigma Spark 980 (robot speaker)**. With the
UDP transport it plays sound about **0.1 s** after the application, against **0.94 s** with the
first, SSH-based version.

| Setup | Delay (laptop microphone, robot 2 m away) |
|---|---|
| SSH + `tinyplay` | 944 ms behind the laptop's own speaker, no beeps lost |
| UDP + `zigma-speakerd` | 60–90 ms queued on the robot + ~20 ms on the computer and Wi-Fi; roughly level with the laptop speaker |

**Why SSH was slow** (section 10.2):

- Audio recorded while the SSH connection was being set up queued in front of everything else.
- `tinyplay` plays every byte it receives, so that backlog never went away.
- SSH as a protocol was not the main cause. The fix needed a player that drops excess audio.
- PipeWire also handed the audio out in 43 ms lumps (2048-frame cycles).

**What was built:**

- **On the robot:** `zigma-speakerd` (C, static ARM binary, 65 KB), section 10.4.
  - It listens on **UDP 5061** and drives the sound chip directly through the ALSA kernel
    interface, so it can see how much audio is waiting.
  - It keeps a **40 ms** safety margin and drops any audio beyond it, widening the margin by
    **10 ms** after each dropout.
  - It fills gaps from lost packets with silence and discards audio that piled up while the
    speaker was being switched on.
  - It releases the speaker **1 s** after the audio stops, so the robot's voice prompts can
    play again.
  - It starts at boot from `/root/etc/init.d/S90zigma-speaker`.
- **On the computer:**
  - the PipeWire null sink, now running in **5 ms** cycles (`node.force-quantum = 256`);
  - a bridge service that starts and stops the stream with playback (UDP only; the original
    SSH transport was removed, section 11);
  - `zigma-speaker-udp-send`, which cuts the audio into **5 ms** UDP packets.

**Remaining issues** (sections 8 and 10.8):

- **Clipped starts:** a sound that starts after more than 3 s of silence loses up to ~0.5 s at
  the beginning. After a robot restart, the first sound loses ~0.7 s more. Short notification
  sounds can be lost.
- **Rare gaps:** a bad Wi-Fi moment causes a short gap, about once in a 30 s test.
- **No access control:** anyone on the network can send sound to UDP 5061.
- **Voice prompts:** while the computer is playing, the robot's own prompts are lost or delayed.

## 1. Goal

Add an output device that applications on the computer can select, and play any sound through
the robot's speaker. The first version installed nothing on the robot. For lower delay, the UDP
transport (section 10) adds one daemon and one boot script there.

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
| `50-zigma-spark-980-sink.conf` | `~/.config/pipewire/pipewire.conf.d/` | `context.objects` entry: `adapter` with `support.null-audio-sink`, `node.name = zigma_spark_980`, `node.description = "Zigma Spark 980 (robot speaker)"`, `media.class = Audio/Sink`, `audio.rate = 48000`, `audio.position = [FL FR]`, `node.force-quantum = 256` (added for UDP, section 10.5), `monitor.channel-volumes = true`, `object.linger = true` |
| `zigma-speaker-bridge` | `~/.local/bin/` (0755) | bash: loads `robot.env`, polls `pactl`, starts and stops the `parec \| zigma-speaker-udp-send` pipeline |
| `zigma-speaker-udp-send` | `~/.local/bin/` (0755) | Python: packs raw PCM from stdin into UDP packets (section 10.3) and skips backlogs of more than 100 ms |
| `zigma-speaker.service` | `~/.config/systemd/user/` | `ExecStart=%h/.local/bin/zigma-speaker-bridge`, `Restart=on-failure`, `RestartSec=5`, ordered after `pipewire`, `pipewire-pulse` and `wireplumber`, `WantedBy=default.target` |
| `robot.env.example` | template for `~/.config/zigma-speaker/robot.env` | `ROBOT_HOST`, optional `UDP_PORT`, `IDLE_SECS` (and `SINK`, read by the bridge) |
| `robot/zigma-speakerd.c`, `robot/Makefile` | built to `robot/zigma-speakerd` (ignored by git) → robot `/root/bin/zigma-speakerd` | the UDP player daemon (section 10.4) |
| `robot/S90zigma-speaker` | robot `/root/etc/init.d/` | starts the daemon at boot, logging to `/tmp/zigma-speakerd.log` |
| `install.sh` | — | `./install.sh ROBOT_IP KEY` checks over SSH that `tinymix` exists, builds the daemon if needed, installs it and the boot script on the robot, and starts it. It then installs the host files, writes `robot.env`, restarts PipeWire, and enables and starts the service. `./install.sh --uninstall [ROBOT_IP KEY]` disables the service, removes the host files and restarts PipeWire (it keeps `robot.env`); with the robot address and key it also removes the daemon from the robot. |
| `README.md` | — | usage and behaviour |
| `IMPLEMENTATION_NOTES.md` | — | this file |

Bridge settings (`robot.env` or environment):

| Variable | Default | Meaning |
|---|---|---|
| `ROBOT_HOST` | required | robot IP or hostname |
| `UDP_PORT` | `5061` | zigma-speakerd's port |
| `SINK` | `zigma_spark_980` | PipeWire node name to forward |
| `IDLE_SECS` | `3` | stop sending this long after the last active stream |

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

- **Latency.** The estimate made at the time (0.2–0.4 s: `parec` 20 ms, the network, the
  robot's 170 ms buffer) was wrong. Measured with the microphone, the SSH version was **944 ms**
  late, because the audio captured while SSH connected was never dropped (section 10.2). The UDP
  transport brings it to about 0.1 s. Players do not know about this delay, so video over SSH
  needs a manual A/V offset.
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
ssh -i KEY root@ROBOT 'cat /proc/asound/card0/pcm0p/sub0/status'   # codec state while playing
ssh -i KEY root@ROBOT 'cat /tmp/zigma-speakerd.log'                  # udp: daemon log
ssh -i KEY root@ROBOT '/root/etc/init.d/S90zigma-speaker restart'    # udp: restart the daemon
ssh -i KEY root@ROBOT '/root/etc/init.d/S90zigma-speaker stop; /root/bin/zigma-speakerd -v'   # udp: statistics every 10 s
./install.sh --uninstall                        # remove everything from the computer
./install.sh --uninstall ROBOT KEY              # ... and the daemon from the robot
```

- **No sound, but the journal shows "streaming":** check `tinymix` controls 1 and 2 on the
  robot, and that the robot volume is not 0 in the app (`S00voice` `VOLUME`).
- **UDP: no sound, and the daemon log shows no "stream from":** check `ROBOT_HOST` in
  `robot.env`, that `zigma-speakerd` runs (`ps | grep zigma-speakerd`), and that
  `netstat -lnu` on the robot lists port 5061.
- **UDP: frequent underruns in the daemon log:** start the daemon with a larger margin, e.g.
  `OPTS="-t 80"` in `/root/etc/init.d/S90zigma-speaker`, then restart it.

## 10. UDP transport

### 10.1 Measuring the delay with the laptop microphone

The user reported that the SSH version sounded about 1 s late, and offered the laptop
microphone for measurements (the robot was 2 m away). The test script (kept out of the
repository) works like this:

- **Test files.** Two WAV files with beeps on the same irregular schedule, at 1.0, 2.2, 4.1,
  4.8, 6.9, 8.5, 9.4 and 11.6 s:
  - **robot file:** 1 kHz beeps, 60 ms long, played into `zigma_spark_980`;
  - **laptop file:** 2.35 kHz beeps, 250 ms long, played on the laptop's own speaker at the
    same moment.
- **Recording.** The built-in microphone (the `hw_sofhdadsp_6` source; the other input heard
  nothing) is recorded with `parec`.
- **Onset detection.** For each frequency: a matched filter (FFT convolution with a complex
  tone of 20 ms for the robot band, 200 ms for the laptop band), then the first crossing of 25 %
  of the peak, corrected by a quarter of the filter length.
- **Matching.** A time offset is fitted that lines up each band's onsets with the schedule. The
  robot's delay is the robot offset minus the laptop offset.

Mistakes made on the way, kept here because they produce believable wrong numbers:

1. **Beeps 1.5 s apart.** With regular spacing, a 45 ms and a 1.545 s delay look the same. The
   irregular schedule fixes this.
2. **3 kHz for the laptop.** That is the third harmonic of 1 kHz, and the robot's small speaker
   distorts, so the robot triggered both bands. The first result, "5 ms", was wrong. 2.35 kHz
   is not a harmonic of 1 kHz.
3. **A short, quiet laptop beep** was detected in only 4 of 8 places, giving "1544 ms". The
   250 ms beep with a 200 ms filter is detected 8 of 8 times.

Even with these fixes, the laptop reference is not an absolute zero. Its own output delay is
unknown (PipeWire reported 0 for it), and later runs varied between −90 and +60 ms. Below
about 100 ms, the robot-side numbers come from the daemon's own counter of audio queued in the
codec (`SNDRV_PCM_IOCTL_DELAY`, logged with `-v`).

### 10.2 What the SSH version actually did

| Run | Robot beeps heard | Robot delay vs. laptop speaker |
|---|---|---|
| SSH transport (`tinyplay` over SSH) | 8/8 | **944 ms** |

No beep was lost, so the delay is a standing backlog. It did not come from SSH encryption or
TCP:

- **Startup backlog that never drains.** `parec` starts capturing before the SSH connection is
  up. Everything captured while the connection is being made (up to ~0.7 s) waits in the pipe
  and socket buffers.
- **Nothing ever drops audio.** `tinyplay` plays every byte it receives, so that backlog stays
  for the whole stream.
- **Buffers on top of it:** the robot's 170 ms ALSA buffer, and PipeWire running the null sink
  in 2048-frame (43 ms) cycles (see 10.5).

A UDP sender alone would not fix this. The fix is a player that can see how much audio is
queued and throw away the excess.

### 10.3 Packet format

UDP to port **5061**, one packet per 5 ms:

| Offset | Size | Field |
|---|---|---|
| 0 | 4 | magic `ZSP1` |
| 4 | 4 | sequence number, little-endian u32, +1 per packet |
| 8 | 4 | reserved, 0 (means 48 kHz, S16LE, 2 channels) |
| 12 | n × 4 | interleaved S16LE stereo samples, n ≤ 1024 |

The sender uses 240 frames (5 ms) per packet: 972 bytes of payload, which fits in one Ethernet
frame without IP fragmentation. That is 200 packets/s and about 1.6 Mbit/s. The packets carry
DSCP EF (`IP_TOS 0xB8`) so that Wi-Fi with WMM puts them in the voice queue.

### 10.4 zigma-speakerd (robot)

`robot/zigma-speakerd.c` is about 400 lines of C. It is built by `robot/Makefile` with the
Zigma Free Buildroot toolchain (`armv5-eabi--musl--stable-2026.08-1`) into a static, stripped
binary of 66,636 bytes. It uses no alsa-lib or tinyalsa. It drives `/dev/snd/pcmC0D0p` through
the kernel ioctls in `<sound/asound.h>` from the toolchain sysroot:

| Step | ioctl / call | Details |
|---|---|---|
| open | `open(O_RDWR)` | when the first packet of a stream arrives. Fails with EBUSY while a voice prompt plays; then it retries on later packets. |
| hw params | `SNDRV_PCM_IOCTL_HW_PARAMS` | Masks and intervals filled by hand, as tinyalsa does: RW_INTERLEAVED, S16_LE, 2 ch, 48000 Hz, period 256 frames × 64 periods. The result is a 16384-frame (341 ms) buffer, of which at most 200 ms is used. |
| sw params | `SNDRV_PCM_IOCTL_SW_PARAMS` | `start_threshold` = 2 × margin, `stop_threshold` = buffer (an underrun becomes an xrun), `avail_min` = period, boundary = the largest buffer × 2ⁿ that fits a long |
| amplifier | sysfs + `system("tinymix set 2 1")` | GPIO 35 pulse 1 → 20 ms → 0, as `voice_audio_enable` does |
| queue depth | `SNDRV_PCM_IOCTL_DELAY` | frames queued but not yet played, checked before every write |
| write | `SNDRV_PCM_IOCTL_WRITEI_FRAMES` | on EPIPE/ESTRPIPE (underrun): margin +10 ms (up to max/2), sw params again, `PREPARE`, retry |
| close | `SNDRV_PCM_IOCTL_DRAIN`, `close` | 1 s (`-i`) after the last packet, so the firmware can play prompts again |

The delay control, per received packet:

1. **Wrong sender or old packet.** Packets from an address other than the current sender's are
   ignored. A sequence number below the expected one (duplicate or too late) is counted as
   *late* and dropped.
2. **Lost packets.** A gap of up to 20 packets is filled with silence of the same length, so
   later audio is not played early. The fill stops before it would exceed the maximum.
3. **Steady excess.** Each 1 s window records the **lowest** queue level seen. That minimum is
   the part of the buffer that Wi-Fi jitter never needed. If it is above margin + one packet,
   the excess (minimum − margin) is shed by dropping the next packets.
4. **Hard ceiling.** A packet that would push the queue above `-m` (200 ms) is dropped at once.
5. **Underruns.** Each underrun raises the margin by 10 ms, adapting to the link.
6. **Opening the codec.** Opening takes 60–75 ms when the robot is warm, and about 0.7 s the
   first time after a restart (`tinymix` and the binary are not cached yet). Packets that
   arrive meanwhile are discarded from the socket (`recv(MSG_DONTWAIT)` until empty), and
   playback starts from the next packet. Otherwise they become standing delay.

Options: `-p` port (5061), `-t` margin ms (40), `-m` maximum ms (200), `-i` idle ms (1000),
`-P`/`-n` period size and count (256/64), `-g` amplifier GPIO (35, −1 for none), `-D` PCM path,
`-d` run in the background, `-v` log statistics every 10 s.

The daemon logs to stderr. `S90zigma-speaker` sends that to `/tmp/zigma-speakerd.log` (tmpfs),
about three lines per stream:

```
pcm open: buffer 16384 frames (341 ms), margin 40 ms, max 200 ms
stream from 192.168.0.14:49740 (148 packets skipped while opening)
stream from 192.168.0.14 ended: 3144 packets, 0 lost, 0 late, 7 dropped, 1 underruns
```

On the robot:

- **Daemon:** `/root/bin/zigma-speakerd`.
- **Boot script:** `/root/etc/init.d/S90zigma-speaker` (start/stop/restart). It is run at boot
  by the firmware's `/etc/init.d/S70user`, which calls every `/root/etc/init.d/S??*` with
  `start`.
- **Port and firewall:** the daemon listens on `0.0.0.0:5061/udp`. The robot has no iptables.
- **Space:** both files take 67 KB of the 4 MB overlay.

### 10.5 Host side

- **`zigma-speaker-udp-send`** (Python, standard library only) reads `parec` output, cuts it
  into 240-frame packets, adds the header and sends them. If more than 100 ms arrives at once
  (a backlog: a stall on the computer, or a stream start), it keeps only the newest 10 ms.
- **`zigma-speaker-bridge`** has `UDP_PORT`. It runs
  `parec … --latency-msec=10 | zigma-speaker-udp-send HOST PORT` in its own process group.
- **The sink config** now has `node.force-quantum = 256`. While it was missing, `parec`
  delivered about 40 ms every 42.7 ms (measured: median read 40 ms, interval 42.6 ms), whatever
  `--latency-msec` asked for. The null sink drove its own graph at a 2048-frame quantum. With
  256 frames, `parec` delivers 10 ms every 10.6 ms. Only this sink's graph is affected; the
  laptop's hardware sink keeps its own quantum.

A dead end on the way: the first version of the backlog skip triggered at 40 ms. Because
`parec` was then delivering 40–50 ms lumps, it threw away about 18 % of the audio: 2580 instead
of ~3150 packets per 16 s, 15–17 underruns per stream, and only 3 of 8 beeps heard. The quantum
fix and the 100 ms threshold together solved it.

### 10.6 Results

Measured with the method in 10.1, the robot at 2 m. Runs start from idle, through the
installed service, as an application would:

| Version | Robot beeps heard | Delay | Daemon statistics per ~16 s stream |
|---|---|---|---|
| SSH + `tinyplay` | 8/8 | 944 ms vs. laptop speaker | — |
| UDP, first daemon (target 80 ms, no excess shedding), sender run by hand | 8/8 | ~160 ms (first robot beep ~1.66 s, playback started at ~0.5 s) | 150–156 ms queued, 118 dropped |
| UDP + shedding by window minimum, margin 30 ms | 8/8 | 64 ms vs. laptop | 51 ms queued, 3 dropped, 0 underruns |
| … via the service, first stream after a PipeWire restart | 6/8 | 102 ms | 14 lost, 142 dropped |
| … via the service, second stream | 8/8 | 35 ms | 0 lost, 1 dropped, 0 underruns |
| + backlog skip at 40 ms (broken, see 10.5) | 3/8 | — | 15–17 underruns |
| + quantum 256, skip at 100 ms, socket flush on open | 8/8 ×3 | −51 … +7 ms vs. laptop | 0 lost, 2–7 dropped, 1 underrun |
| + default margin 40 ms, 30 s run with `-v` | — | — | 59–86 ms queued, 0 lost, 12 dropped, 1 underrun (at 25 s; margin → 50 ms) |

Overall delay from application to speaker: 60–90 ms queued in the codec, plus about 20 ms on
the computer (5 ms PipeWire cycle, 10 ms `parec` fragment, sender) and on Wi-Fi. That is about
**0.1 s**, roughly the same as the laptop's own speaker, compared with 0.95 s over SSH.

### 10.7 Installation performed

```sh
./install.sh 192.168.0.79 ~/Zigma/ZigmaSpark980-20261128-120519/zigma_key      # TRANSPORT=udp
```

On the robot, this streams `robot/zigma-speakerd` and `robot/S90zigma-speaker` over `ssh cat`
(Dropbear has no scp). It writes them as `*.new` files, stops the old daemon, moves the new
files in place, starts the daemon and checks that it runs. On the computer, it also installs
`zigma-speaker-udp-send` and writes `TRANSPORT=udp` to `robot.env`. After the later fixes, the
daemon, the sender and the sink config were copied again in the same way, and PipeWire and
the service were restarted.

Checked afterwards:

- `ps` on the robot shows `/root/bin/zigma-speakerd -d`.
- `netstat -lnu` shows `0.0.0.0:5061`.
- The service journal shows `streaming zigma_spark_980 to 192.168.0.79 over udp` (now `over udp/5061`) /
  `stopping stream` for each test.

### 10.8 Limitations of the UDP transport

- **Start of each stream.** Sound that starts from idle loses its beginning:
  - **up to 0.5 s** until the bridge's poll notices the stream and starts `parec`;
  - **60–75 ms** while the codec opens on the robot;
  - **about 0.7 s** instead of that on the first stream after the robot or the daemon
    restarts.

  Short sounds from idle, such as notifications, may be lost. Continuous playback is not
  affected. Within `IDLE_SECS` (3 s) of the last stream the bridge is still sending, so
  nothing is lost then.
- **Dropouts.** Shedding drops whole 5 ms packets, which can click faintly, usually only at the
  start of a stream. Wi-Fi spikes beyond the margin cause an underrun, an audible gap of about
  0.1 s, after which the margin grows by 10 ms.
- **Clock drift.** The PC's and the robot's sample clocks are not synchronised. Within a stream,
  a faster sender is corrected by shedding, and a slower sender eventually causes an underrun.
  At ordinary crystal tolerances (≤ 100 ppm), that is one 5 ms drop or one underrun every
  minute or so at most.
- **No access control.** Anyone on the LAN can play sound on the robot through UDP 5061.
- **Voice prompts.** The codec has one playback stream, so firmware prompts that come during
  playback are lost or delayed (section 8). The firmware's `killall -9 madplay tinyplay` no
  longer interrupts the stream.

## 11. SSH transport removed

On 2026-12-08 the SSH transport (sections 1–4: `parec | ssh | tinyplay`) was removed at the
user's request; the robot speaker sink now uses only UDP to `zigma-speakerd`.

- `zigma-speaker-bridge` lost `TRANSPORT`, `ROBOT_KEY`, the SSH options and control socket, the
  remote `tinyplay` command, and its settings `PERIOD_SIZE`, `PERIOD_COUNT` and `PA_GPIO`
  (the daemon pulses the amplifier itself, `-g`). It never opens an SSH connection.
- `install.sh` takes no transport argument and always installs the daemon. It still uses SSH to
  copy the daemon to the robot, and checks for `tinymix` (which the daemon runs) instead of
  `tinyplay`. `robot.env` now holds only `ROBOT_HOST`; the key is passed on the command line.

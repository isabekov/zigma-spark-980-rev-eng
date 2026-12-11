# Lidar: model and resolution

A summary of the details in [README.md](README.md).

## Model

- **Camsense Lidar, Camsense X1 protocol.** The firmware never names the exact part, so
  "X1" is inferred from the frame format.
- `HOSLAM_LIDAR_MODEL=camsense` selects `amicro::LaserCamsense`, which is also the fallback
  for any unknown model name.
- On the live robot a thread named `camsense` is running, and its stack points into
  `LaserCamsense_receive_thread`.
- Frames are 36 bytes, start with `55 AA 03 08`, and carry 8 samples each.
- `demo_rplidar` also contains drivers for YDLIDAR (S2N/S3K), LDROBOT, XDR and others
  (15 in total), but this robot does not use them.

## Resolution and performance (measured on the robot)

| Parameter | Value |
|---|---|
| Angular step | ≈0.9° per sample (8 samples cover ≈6.3–6.4°), ≈400 samples per revolution |
| Distance | 14-bit value in mm (1 mm steps, max 16.383 m), plus an 8-bit quality byte that the software ignores |
| Resolution seen by SLAM | samples are grouped into 1° bins (`ranges[360]`, `angle_increment` = −1°) |
| Range | `range_min` 0.12 m; `range_max` 8.0 m but not enforced (returns up to 8.97 m seen) |
| Rotation | ≈312–320 rpm standing still, 299–323 rpm while cleaning, ≈5 scans/s; below 240 rpm the software reports "unstable speed" |
| Frame rate | ≈261 frames/s |
| Missed returns | ≈13 % of samples are "no return" (`00 80 00`) |
| Link | UART `/dev/ttyS1`, 115200 8N1, one-way (nothing is written to the Lidar) |
| Power | switched through GPIO 34 |
| Mounting offset | `HOSLAM_LASER_ANGLE` = −3.24° |

#!/usr/bin/env python3
"""Find and decode Camsense lidar frames (55 AA 03 08, 36 bytes) in a byte stream or dump.

usage: lidar_peek.py [--angle DEG] [--hex] <file>

<file> is either raw bytes (a UART capture of /dev/ttyS1, or a memory dump such as
demo_rplidar's receive buffer at 0x4c307c read from /proc/<pid>/mem), or, with --hex, a
text file with one hex-encoded frame per line (e.g. captured_frames.txt; '#' lines ignored).

Every header whose checksum verifies is printed with its speed, start/end angle and the
8 samples. Sample angles are also shown the way demo_rplidar maps them into its scan:
    angle = start + i * (end - start) / 7 + 290 + HOSLAM_LASER_ANGLE     (mod 360)
--angle sets HOSLAM_LASER_ANGLE (this robot: -3.243356).
"""
import argparse
import struct

HEADER = b"\x55\xaa\x03\x08"
FRAME_LEN = 36
MOUNT_OFFSET = 290.0  # constant added by LaserCamsense_vf05


def checksum(frame):
    """Camsense checksum over the first 34 bytes (17 little-endian words); returns 2 bytes."""
    c = 0
    for (w,) in struct.iter_unpack("<H", frame[:34]):
        c = ((c << 1) + w) & 0xFFFFFFFF
    c = c + (c >> 15)
    return bytes([c & 0xFF, (c & 0x7FFF) >> 8])


def decode(frame, laser_angle):
    speed, start = struct.unpack_from("<HH", frame, 4)
    (end,) = struct.unpack_from("<H", frame, 32)
    a0 = (start - 0xA000) / 64.0
    a1 = (end - 0xA000) / 64.0
    span = (a1 - a0) % 360.0
    out = []
    for i in range(8):
        lo, hi, q = frame[8 + 3 * i: 11 + 3 * i]
        dist = (hi & 0x3F) << 8 | lo
        flags = hi >> 6
        ang = (a0 + i * span / 7.0 + MOUNT_OFFSET + laser_angle) % 360.0
        out.append((ang, dist, flags, q))
    return speed, a0, a1, out


def frames_from_bytes(data):
    pos = data.find(HEADER)
    while 0 <= pos <= len(data) - FRAME_LEN:
        yield pos, data[pos:pos + FRAME_LEN]
        pos = data.find(HEADER, pos + 1)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("file")
    ap.add_argument("--hex", action="store_true", help="input is one hex frame per line")
    ap.add_argument("--angle", type=float, default=0.0, help="HOSLAM_LASER_ANGLE in degrees")
    args = ap.parse_args()

    if args.hex:
        frames = []
        for n, line in enumerate(open(args.file)):
            line = line.strip()
            if line and not line.startswith("#"):
                frames.append((n + 1, bytes.fromhex(line)))
    else:
        frames = list(frames_from_bytes(open(args.file, "rb").read()))

    good = bad = 0
    for where, f in frames:
        if len(f) != FRAME_LEN or checksum(f) != f[34:36]:
            bad += 1
            continue
        good += 1
        speed, a0, a1, samples = decode(f, args.angle)
        print(f"@{where:<6} speed=0x{speed:04x} ({speed / 64:.1f} rpm)  start={a0:7.2f}  end={a1:7.2f}")
        for ang, dist, flags, q in samples:
            tag = "  invalid" if flags & 2 else ""
            print(f"    {ang:7.2f} deg  {dist:5d} mm  q={q:3d}  flags={flags}{tag}")
    print(f"# {good} frames with a valid checksum, {bad} rejected")


if __name__ == "__main__":
    main()

#!/usr/bin/env python3
"""Decode Camsense lidar frames from stdin as they arrive (live stream).

usage: ssh root@ROBOT_IP 'cat /dev/ttyS1' | lidar_stream.py [--angle DEG] [--raw]

Reads raw UART bytes from stdin, finds 36-byte frames (55 AA 03 08) with a valid checksum
and prints one line per frame: motor speed and the valid samples as angle:distance.
Samples flagged "no return" are left out. See README.md in this folder for how to get the
bytes off the robot.

--angle sets HOSLAM_LASER_ANGLE (default: this robot's -3.243356).
--raw   also prints the frame's start/end angle and every sample with flags and quality.
"""
import argparse
import os
import sys

# Reuse the frame checksum and decoder from the protocol analysis.
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                "..", "analysis", "lidar_protocol"))
from lidar_peek import FRAME_LEN, HEADER, checksum, decode


def frames(fd):
    """Yield checksum-valid frames read from file descriptor fd, resyncing on bad data."""
    buf = b""
    while True:
        chunk = os.read(fd, 4096)
        if not chunk:
            return
        buf += chunk
        while True:
            p = buf.find(HEADER)
            if p < 0 or len(buf) - p < FRAME_LEN:
                break
            fr = buf[p:p + FRAME_LEN]
            if checksum(fr) != fr[34:36]:
                buf = buf[p + 1:]  # bad frame: look for the next header
                continue
            buf = buf[p + FRAME_LEN:]
            yield fr
        if HEADER not in buf:
            buf = buf[-(len(HEADER) - 1):]  # keep a possible partial header


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--angle", type=float, default=-3.243356,
                    help="HOSLAM_LASER_ANGLE in degrees (default: %(default)s)")
    ap.add_argument("--raw", action="store_true", help="print all samples with flags/quality")
    args = ap.parse_args()

    try:
        for fr in frames(sys.stdin.fileno()):
            speed, a0, a1, pts = decode(fr, args.angle)
            if args.raw:
                print(f"{speed / 64:5.1f} rpm  start={a0:7.2f} end={a1:7.2f}  " +
                      " ".join(f"{a:6.1f}:{d}/{fl}/{q}" for a, d, fl, q in pts), flush=True)
            else:
                print(f"{speed / 64:5.1f} rpm  " +
                      " ".join(f"{a:6.1f}°:{d}mm" for a, d, fl, q in pts if not fl & 2),
                      flush=True)
    except KeyboardInterrupt:
        pass
    except BrokenPipeError:  # output closed (e.g. piped into head): exit quietly
        os.dup2(os.open(os.devnull, os.O_WRONLY), sys.stdout.fileno())


if __name__ == "__main__":
    main()

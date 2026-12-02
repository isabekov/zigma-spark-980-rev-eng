#!/usr/bin/env python3
"""Find and decode demo_rplidar SPI frames (AA 55 header + CRC-16/UMTS) in a memory dump.

usage: spi_peek.py <dump> [base_address]

<dump> is any byte dump, e.g. the TX ring read from /proc/<pid>/mem:
    dd if=/proc/$pid/mem bs=4096 skip=$((0x4cf)) count=3 > ring.bin   ->  spi_peek.py ring.bin 0x4cf000
Every 4-byte-aligned AA 55 whose CRC checks is printed with its header fields and, for flat
(0x4xxx) messages, the inner {msg_id, body_len} and the start of the body.
"""
import struct
import sys

HDR = struct.Struct("<2sIIIHIII")  # magic, frag_len, seq, ref, msg_id, total_len, offset, ack


def crc16_umts(data):
    crc = 0
    for b in data:
        crc ^= b << 8
        for _ in range(8):
            crc = ((crc << 1) ^ 0x8005) & 0xFFFF if crc & 0x8000 else (crc << 1) & 0xFFFF
    return crc


def main():
    data = open(sys.argv[1], "rb").read()
    base = int(sys.argv[2], 0) if len(sys.argv) > 2 else 0
    for off in range(0, len(data) - HDR.size - 2, 4):
        if data[off:off + 2] != b"\xaa\x55":
            continue
        _, n, seq, ref, mid, total, pos, ack = HDR.unpack_from(data, off)
        end = off + HDR.size + n
        if n > 0x1E2 or end + 2 > len(data):
            continue
        if crc16_umts(data[off:end]) != struct.unpack_from("<H", data, end)[0]:
            continue
        body = data[off + HDR.size:end]
        line = (f"0x{base + off:08x} id=0x{mid:04x} seq={seq} ref={ref} ack={ack} "
                f"frag={n} off={pos} total={total}")
        if not mid & 0x8000 and pos == 0 and len(body) >= 8:
            fid, blen = struct.unpack_from("<II", body)
            line += f" | flat id=0x{fid:04x} body_len={blen} body={body[8:40].hex()}"
        else:
            line += f" | {body[:32].hex()}"
        print(line)


if __name__ == "__main__":
    main()

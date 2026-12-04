#!/usr/bin/env python3
"""Decode the msgtap stream live.

Input lines (stdin):
  M <epoch.ms> <tid> <comm> SND|RCV key=0x.. mtype=N len=N json=...|hex=...   (msgtap)
  L <app_server.log line>                                                     (tail -F)

  ssh robot 'run msgtap + tail' | msgtap_decode.py --raw raw.log | tee decoded.log

Repeated identical MCU status packets are counted, not printed. Lines starting with `L`
are app-server log lines; the periodic map-push lines are dropped.
"""
import argparse
import json
import os
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from decode_app_packet import FAN, MODE, MOVE, STATE, SUB2, WATER, status  # noqa: E402

Q = {0x01: "client→app", 0x02: "app→client", 0x0e: "→hoslam", 0x0f: "hoslam→app",
     0x15: "app→upgrader", 0x16: "upgrader→app"}
HOSLAM_IN = {1: "AA packet for MCU (→ SPI 0x404f)", 4: "zone-clean rects", 5: "virtual walls",
             6: "forbidden zones", 8: "enter power save", 9: "wakeup ack",
             0x10: "request map config", 0x12: "request logs", 0x16: "request current map",
             0x18: "load map", 0x1a: "startup", 0x1b: "delete map", 0x24: "split room",
             0x25: "merge rooms", 0x29: "editing rooms v1", 0x2b: "map editable?",
             0x2c: "get working rooms", 0x2d: "get editing rooms", 0x2e: "save room policy",
             0x2f: "get current room", 0x33: "startup", 0x34: "startup", 0x36: "startup",
             0x38: "room detect", 0x40: "selected rooms", 0x41: "room mode off",
             0x42: "room mode on", 0x45: "export maps", 0x48: "realtime log"}
HOSLAM_OUT = {3: "AA packet from MCU (SPI 0x4001)", 7: "map cleared", 9: "wake up",
              10: "wall/zone set result", 0xb: "enter power save",
              0x11: "current walls + forbidden zones", 0x13: "log report", 0x15: "map id",
              0x17: "map file", 0x19: "set-map result", 0x1b: "delete result",
              0x1c: "map list", 0x20: "room segment result", 0x22: "rooms set result",
              0x24: "split result", 0x25: "merge result", 0x28: "rooms clear result",
              0x2b: "map editable flag", 0x2c: "working rooms", 0x2d: "editing rooms",
              0x2e: "rooms set result", 0x2f: "current room", 0x33: "grid data type",
              0x35: "u-log", 0x40: "selected-room result", 0x41: "set default result",
              0x42: "restore result", 0x45: "all maps", 0x50: "segmentation finished"}
CLIENT_IN = {1: "work", 2: "wifi", 3: "upgrade", 4: "settings", 7: "log req", 8: "device-info req",
             9: "map cmd", 10: "factory", 11: "rooms", 13: "debug", 14: "room policy file"}
CLIENT_OUT = {1: "wifi config", 2: "STATUS", 3: "install progress", 4: "settings", 7: "log file",
              8: "device info", 9: "map file", 10: "factory", 12: "command result"}
AA_MCU_IN = {0x06: "status", 0x07: "wifi config button", 0x09: "factory test", 0x0a: "play voice",
             0x0c: "version req", 0x21: "voice version req", 0x22: "volume", 0x23: "wifi test",
             0x24: "factory", 0x25: "CLEAN FINISHED", 0x33: "calibration req", 0xff: "debug"}
AA_SOC_OUT = {0x05: "wifi state", 0x09: "factory result", 0x0a: "voice done", 0x0b: "upgrade state",
              0x0c: "versions", 0x21: "voice version", 0x22: "volume", 0x24: "factory mode",
              0x25: "per-room strategy {3, fan, water, ymop, ground}", 0x33: "calibration"}
SKIP_LOG = ("grid_header", "edit flag", "recv_traj_path", "send map and positions",
            "recv_path:", "save path", "recv_map:")


def aa(p, outgoing):
    if len(p) < 4 or p[0] != 0xAA:
        return "not AA: " + p.hex()
    n, cmd = p[1], p[2]
    body = p[3:2 + n]
    ok = len(p) > 2 + n and p[2 + n] == (sum(p[2:2 + n]) & 0xFF)
    tag = "" if ok else " [BAD SUM]"
    raw = p[:3 + n].hex(" ")
    if cmd == 0x02 and body and body[0] in SUB2:
        name, f = SUB2[body[0]]
        try:
            val = f(body)
        except Exception:
            val = body[1:].hex()
        return f"AA 02/{body[0]:02x} {name} = {val}{tag}   [{raw}]"
    names = AA_SOC_OUT if outgoing else AA_MCU_IN
    return f"AA cmd {cmd:02x} {names.get(cmd, '?')} data={body.hex(' ')}{tag}"


class Decoder:
    def __init__(self):
        self.last_status = None
        self.repeat = 0
        self.last_snd = {}  # (key, mtype, payload) -> time, to mark hoslam duplicates

    def status_line(self, p):
        s = status(p)
        keys = ("state", "water", "fan", "battery", "errno", "area", "time", "fan_percent",
                "y_type_mop", "relocation", "accessory")
        return "  ".join(f"{k}={s[k]}" for k in keys)

    def handle(self, line):
        line = line.rstrip("\n")
        if line.startswith("L "):
            text = line[2:]
            if any(k in text for k in SKIP_LOG):
                return None
            return f"         LOG  {text}"
        if not line.startswith("M "):
            return f"         ---  {line}" if line.strip() else None
        try:
            _, ts, tid, comm, d, key, mtype, ln, payload = line.split(" ", 8)
        except ValueError:
            return f"         ???  {line}"
        key = int(key.split("=")[1], 16)
        mtype = int(mtype.split("=")[1])
        t = time.strftime("%H:%M:%S", time.localtime(float(ts))) + ts[ts.index("."):]
        kind, data = payload.split("=", 1)
        route = Q.get(key, f"q{key:#x}")
        who = "hoslam" if comm.startswith("appctl") else "app"

        if kind == "json":
            names = CLIENT_IN if key == 0x01 else CLIENT_OUT
            try:
                obj = json.loads(data)
                obj.pop("ProtocolVersion", None)
                body = json.dumps(obj, separators=(",", ":"), ensure_ascii=False)
            except ValueError:
                body = data
            arrow = "CLIENT ⇒ APP " if key == 0x01 else "APP ⇒ CLIENT "
            return f"{t} {arrow} mtype {mtype} ({names.get(mtype, '?')}): {body}"

        raw = bytes.fromhex(data)
        if key == 0x0f and mtype == 3 and len(raw) > 4:
            p = raw[4:]
            if len(p) > 2 and p[2] == 0x06:
                st = self.status_line(p)
                if st == self.last_status:
                    self.repeat += 1
                    return None
                rep = f" (previous ×{self.repeat + 1})" if self.last_status else ""
                self.last_status, self.repeat = st, 0
                return f"{t} MCU ⇒ APP     STATUS {st}{rep}"
            return f"{t} MCU ⇒ APP     {aa(p, False)}"
        if key == 0x0e:
            sig = (mtype, data)
            if who == "app":
                self.last_snd[sig] = float(ts)
                desc = HOSLAM_IN.get(mtype, "?")
                if mtype == 1 and len(raw) > 4:
                    desc = aa(raw[4:], True)
                elif raw:
                    desc += f" data={raw[:48].hex()}{'…' if len(raw) > 48 else ''}"
                return f"{t} APP ⇒ HOSLAM  mtype {mtype:#x}: {desc}"
            # received by hoslam: duplicate of an app-server send, or from another sender
            sent = self.last_snd.pop(sig, None)
            if sent is not None and float(ts) - sent < 5:
                return None
            desc = HOSLAM_IN.get(mtype, "?")
            if mtype == 1 and len(raw) > 4:
                desc = aa(raw[4:], True)
            return f"{t} OTHER ⇒ HOSLAM mtype {mtype:#x} (not from the app server, e.g. zigmactl): {desc}"
        if key == 0x0f:
            if who == "hoslam":  # hoslam's send; the app server's receive prints it
                return None
            desc = HOSLAM_OUT.get(mtype, "?")
            return f"{t} HOSLAM ⇒ APP  mtype {mtype:#x} {desc}: {raw[:64].hex()}{'…' if len(raw) > 64 else ''}"
        return f"{t} {route} mtype {mtype}: {raw[:64].hex()}"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--raw", help="also append every input line to this file")
    a = ap.parse_args()
    raw = open(a.raw, "a", buffering=1) if a.raw else None
    dec = Decoder()
    for line in sys.stdin:
        if raw:
            raw.write(line)
        out = dec.handle(line)
        if out:
            print(out, flush=True)


if __name__ == "__main__":
    main()

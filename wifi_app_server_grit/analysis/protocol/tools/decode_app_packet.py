#!/usr/bin/env python3
"""Decode MCU app-protocol packets ("AA packets") carried between wifi_app_server_grit and
the AM380 MCU (through hoslam: msgq 0xe mtype 1 -> SPI 0x404f, and SPI 0x4001 -> msgq 0xf
mtype 3).

  decode_app_packet.py aa0302250229
  decode_app_packet.py "aa 3d 06 00 00 00 1e 0b 00 ..."

Frame: AA <len> <cmd> <data[len-1]> <sum>, sum = (cmd + data...) & 0xff (packet_checksum).
"""
import sys

WATER = {2: "Low", 0: "Default", 1: "High", 3: "Max", 10: "Pause", 11: "None"}
FAN = {0: "Normal", 1: "Strong", 2: "Quiet", 10: "Pause", 11: "None"}
STATE = {10: "EdgeClean", 14: "SpotClean", 12: "RoomDetect", 11: "AutoClean", 1: "Standby",
         2: "Standby(paused)", 22: "BackCharging", 4: "Hibernating", 30: "PileCharging",
         31: "DirCharging", 3: "Malfunction", 21: "DirectionControl", 20: "PlanningLocation",
         13: "PlanningRect", 50: "LocationAlarm", 15: "SelectClean", 70: "CleanDone"}
MODE = {0: "EdgeClean", 1: "SpotClean", 2: "AutoClean", 3: "BackCharging", 4: "PlanningRect",
        12: "ContinueClean"}
MOVE = {0: "MoveFront", 1: "MoveLeft", 2: "MoveRight", 3: "MoveBack", 4: "MoveStop"}
SUB2 = {  # cmd 0x02 (SoC -> MCU) sub-opcodes, first data byte
    0x20: ("goto point", lambda d: "x,y float32 LE (13-byte payload)"),
    0x21: ("remote control", lambda d: MOVE.get(d[1], d[1])),
    0x22: ("clean mode", lambda d: MODE.get(d[1], d[1])),
    0x24: ("fan / suction (FanStatus)", lambda d: FAN.get(d[1], d[1])),
    0x25: ("water level (WaterLevel)", lambda d: WATER.get(d[1], d[1])),
    0x26: ("pause(0) / standby", lambda d: d[1]),
    0x27: ("ContinueCleaning", lambda d: d[1]),
    0x28: ("SetYMopMode", lambda d: d[1]),
    0x29: ("LocationAlarm (find me)", lambda d: d[1]),
    0x2a: ("UndisturbMode", lambda d: d[1]),
    0x2c: ("over_ridge", lambda d: d[1]),
    0x39: ("fan percent", lambda d: f"{d[1]} %"),
    0x40: ("factory reset (ResetRobot)", lambda d: d[1]),
    0x41: ("cliff_detect (0 enable, 1 disable)", lambda d: d[1]),
}


def status(p):
    """cmd 0x06 MCU status, p = whole packet starting at AA."""
    u16 = lambda o: p[o] | p[o + 1] << 8
    return {
        "state": f"{p[6]} {STATE.get(p[6], '?')}",
        "water": f"{p[7]} {WATER.get(p[7], '?')}",
        "fan": f"{p[8]} {FAN.get(p[8], '?')}",
        "powersave": p[9], "con_clean": p[10], "y_type_mop": p[11],
        "errno": p[27], "battery": p[28], "area": u16(29), "time": u16(31),
        "afw_version": f"{p[33]}.{p[34]:02d}.{p[35]:02d}",
        "dnd_mode": p[37], "obstacles_cross": p[38],
        "cliff_detect(app)": int(p[39] != 1), "relocation": p[40],
        "fan_percent": p[62] if len(p) > 62 else None,
        "accessory": "tank (fan=None)" if p[8] == 11 else
                     "dustbin (water=None)" if p[7] == 11 else "both reported",
    }


def main():
    p = bytes.fromhex("".join(sys.argv[1:]).replace(" ", ""))
    if p[0] != 0xAA:
        sys.exit("not an AA packet")
    n, cmd = p[1], p[2]
    body = p[3:2 + n]
    s = sum(p[2:2 + n]) & 0xFF
    ok = len(p) > 2 + n and p[2 + n] == s
    print(f"len={n} cmd=0x{cmd:02x} data={body.hex(' ')} sum=0x{s:02x} {'OK' if ok else 'BAD'}")
    if cmd == 0x02 and body and body[0] in SUB2:
        name, f = SUB2[body[0]]
        print(f"  cmd 0x02 sub 0x{body[0]:02x}: {name} = {f(body)}")
    elif cmd == 0x06:
        for k, v in status(p).items():
            print(f"  {k:18} {v}")


if __name__ == "__main__":
    main()

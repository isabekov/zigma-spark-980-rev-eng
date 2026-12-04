#!/usr/bin/env python3
"""Dump the enum name tables and the two message dispatch tables from the
original wifi_app_server_grit ELF (read-only, no dependencies)."""
import struct, sys, subprocess

path = sys.argv[1] if len(sys.argv) > 1 else "../../original/wifi_app_server_grit"
data = open(path, "rb").read()

# ELF32 section headers -> virtual address to file offset map
e_shoff, = struct.unpack_from("<I", data, 0x20)
e_shentsize, e_shnum, e_shstrndx = struct.unpack_from("<HHH", data, 0x2e)
secs = []
for i in range(e_shnum):
    name, typ, flags, addr, off, size = struct.unpack_from("<IIIIII", data, e_shoff + i * e_shentsize)
    secs.append((name, typ, addr, off, size))
shstr_off = secs[e_shstrndx][3]
def sname(n): return data[shstr_off + n:data.index(b"\0", shstr_off + n)].decode()
SECS = {sname(s[0]): s for s in secs}

def v2o(va):
    for _, typ, addr, off, size in secs:
        if addr and addr <= va < addr + size and typ != 8:  # skip NOBITS
            return off + va - addr
    raise ValueError(hex(va))
def u32(va): return struct.unpack_from("<I", data, v2o(va))[0]
def cstr(va):
    o = v2o(va); return data[o:data.index(b"\0", o)].decode("latin1")

# handler names: the dynamic symbol table (binary is -rdynamic) does not cover the
# static handlers, so the names recovered in src/decompiled/ are listed here
NAMES = {0x2140c: "parse_work_status", 0x21354: "parse_wifi_status", 0x21f40: "parse_upgrade",
         0x220bc: "parse_msg5_ignored", 0x1ec54: "parse_msg6_ignored",
         0x1ec58: "parse_log_request", 0x21ef8: "parse_device_info_request",
         0x21074: "parse_settings", 0x20dec: "parse_map_cmd", 0x20d54: "parse_factory_test",
         0x20458: "parse_zone_cmd", 0x20368: "parse_debug_cmd", 0x201c4: "parse_clean_policy",
         0x22c80: "send_device_info", 0x22be0: "send_wifi_config", 0x230a4: "send_robot_state",
         0x23ff8: "send_trajectory_path", 0x22750: "send_map_data", 0x22574: "send_save_path",
         0x224e0: "send_installation_progress", 0x22448: "send_voice_config",
         0x22388: "send_voice_pack_flag", 0x22e50: "send_log_file",
         0x223d8: "send_factory_test_result", 0x226bc: "send_log_file_typed"}
# function names from the dynamic symbol table (binary is -rdynamic)
syms = {}
ds, dstr = SECS[".dynsym"], SECS[".dynstr"]
for i in range(ds[4] // 16):
    st_name, st_value, st_size, st_info = struct.unpack_from("<IIIB", data, ds[3] + i * 16)
    if st_value and (st_info & 0xf) == 2:
        syms[st_value & ~1] = data[dstr[3] + st_name:data.index(b"\0", dstr[3] + st_name)].decode()

ENUMS = [("robot_status (WorkStatus report)", 0x2b9bc, 0x11),
         ("robot_pause_status", 0x2ba44, 0x11),
         ("error_info", 0x2bacc, 0x15),
         ("factory_test_item", 0x2bb74, 0x1b),
         ("factory_test_result", 0x2bc4c, 3),
         ("manual_control (WorkStatus cmd)", 0x2bc64, 5),
         ("clean_mode (WorkStatus cmd)", 0x2bc8c, 7),
         ("start_pause (WorkStatus cmd)", 0x2bcc4, 1),
         ("fan (FanStatus)", 0x2bccc, 5),
         ("water (WaterLevel)", 0x2bcf4, 6)]
for title, va, n in ENUMS:
    print(f"## {title} @ {va:#x} ({n} entries)")
    for i in range(n):
        val, sp = u32(va + 8 * i), u32(va + 8 * i + 4)
        print(f"  {val:#06x} {val:4d}  {cstr(sp)}")
    print()

def table(title, va, n):
    print(f"## {title} @ {va:#x}")
    for i in range(n):
        t, fn = u32(va + 8 * i), u32(va + 8 * i + 4)
        print(f"  type {t:#06x} ({t:3d}) -> {fn & ~1:#x} {syms.get(fn & ~1) or NAMES.get(fn & ~1, '?')}")
    print()
table("recv dispatch (wifi app -> server, wifi_app_msg_parse)", 0x2c1ac, 0xd)
# send table: scan until a zero/implausible entry
n = 0
while True:
    t, fn = u32(0x2d1f0 + 8 * n), u32(0x2d1f0 + 8 * n + 4)
    if not (0x10000 < fn < 0x40000) or t > 0x1000: break
    n += 1
print("## map-frame type -> send type (recv_data table @ 0x28621):",
      list(data[v2o(0x28621):v2o(0x28621) + 5]))
print()
table("send dispatch (server -> wifi app, wifi_app_msg_send)", 0x2d1f0, n)

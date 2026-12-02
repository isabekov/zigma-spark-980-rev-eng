#!/usr/bin/env python3
"""Dump protobuf-c message and enum descriptors embedded in a 32-bit LE ELF as .proto text.

usage: protobuf_c_dump.py <elf> [--addr]   (--addr: annotate descriptor addresses)
"""
import struct, sys

MSG_MAGIC, ENUM_MAGIC = 0x28AAEEF9, 0x114315AF
TYPES = ["int32", "sint32", "sfixed32", "int64", "sint64", "sfixed64", "uint32", "fixed32",
         "uint64", "fixed64", "float", "double", "bool", "enum", "string", "bytes", "message"]
LABELS = ["required", "optional", "repeated", ""]

data = open(sys.argv[1], "rb").read()
annotate = "--addr" in sys.argv
e_phoff, = struct.unpack_from("<I", data, 0x1C)
e_phentsize, e_phnum = struct.unpack_from("<HH", data, 0x2A)
segs = []
for i in range(e_phnum):
    p_type, off, vaddr, _, filesz, _, _, _ = struct.unpack_from("<8I", data, e_phoff + i * e_phentsize)
    if p_type == 1:
        segs.append((vaddr, off, filesz))


def v2o(va):
    for vaddr, off, filesz in segs:
        if vaddr <= va < vaddr + filesz:
            return off + va - vaddr
    return None


def o2v(o):
    for vaddr, off, filesz in segs:
        if off <= o < off + filesz:
            return vaddr + o - off
    return None


def u32(va):
    return struct.unpack_from("<I", data, v2o(va))[0]


def cstr(va):
    o = v2o(va)
    if not va or o is None:
        return None
    return data[o:data.index(b"\0", o)].decode("latin1")


msgs, enums = {}, {}
for o in range(0, len(data) - 4, 4):
    m, = struct.unpack_from("<I", data, o)
    va = o2v(o)
    if va is None or m not in (MSG_MAGIC, ENUM_MAGIC):
        continue
    try:
        if m == MSG_MAGIC:
            name, short, cname, pkg, size, nf, fields = (u32(va + 4 + 4 * i) for i in range(7))
            fl = []
            for i in range(nf):
                f = fields + 48 * i
                fname, fid, label, ftype, _, off, desc = (u32(f + 4 * k) for k in range(7))
                fl.append((cstr(fname), fid, label, ftype, off, desc))
            msgs[va] = (cstr(name), size, fl)
        else:
            name, short, cname, pkg, nv, values = (u32(va + 4 + 4 * i) for i in range(6))
            vals = [(cstr(u32(values + 12 * i)), struct.unpack("<i", struct.pack("<I", u32(values + 12 * i + 8)))[0])
                    for i in range(nv)]
            enums[va] = (cstr(name), vals)
    except (TypeError, struct.error, ValueError):
        continue

names = {**{k: v[0] for k, v in msgs.items()}, **{k: v[0] for k, v in enums.items()}}
for va, (name, vals) in sorted(enums.items(), key=lambda kv: kv[1][0]):
    print(f"enum {name} {{" + (f"  // @0x{va:x}" if annotate else ""))
    for vn, vv in vals:
        print(f"  {vn} = {vv};")
    print("}\n")
for va, (name, size, fl) in sorted(msgs.items(), key=lambda kv: kv[1][0]):
    print(f"message {name} {{" + (f"  // @0x{va:x}, sizeof {size}" if annotate else ""))
    for fname, fid, label, ftype, off, desc in fl:
        t = names.get(desc, f"?0x{desc:x}") if ftype in (13, 16) else TYPES[ftype]
        lab = LABELS[label] + " " if LABELS[label] else ""
        print(f"  {lab}{t} {fname} = {fid};")
    print("}\n")

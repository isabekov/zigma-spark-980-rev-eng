#!/usr/bin/env python3
"""Find absolute pointers stored in .rodata/.data of the original ELF.
A word is a pointer if it is (a) a function entry (|1 for Thumb) from the Ghidra index,
(b) an address inside .rodata that starts a NUL-terminated string or is a referenced data item,
or (c) an address inside .data/.bss."""
import struct, sys, csv
elf, index_tsv, out = sys.argv[1], sys.argv[2], sys.argv[3]
b = open(elf, 'rb').read()
# section table
shoff, = struct.unpack_from('<I', b, 0x20); shentsize, shnum, shstrndx = struct.unpack_from('<HHH', b, 0x2e)
secs = {}
hdrs = [struct.unpack_from('<IIIIIIIIII', b, shoff + i*shentsize) for i in range(shnum)]
strtab = hdrs[shstrndx][4]
for h in hdrs:
    name = b[strtab+h[0]: b.index(b'\0', strtab+h[0])].decode()
    secs[name] = dict(addr=h[3], off=h[4], size=h[5])
funcs = {}
for row in csv.reader(open(index_tsv), delimiter='\t'):
    funcs[int(row[0], 16)] = row[1]
ro, da, bs = secs['.rodata'], secs['.data'], secs['.bss']
def inr(s, v): return s['addr'] <= v < s['addr'] + s['size']
def byte_at(v):
    return b[ro['off'] + v - ro['addr']]
res = []
for sec in ('.rodata', '.data'):
    s = secs[sec]
    for o in range(0, s['size'] - 3, 4):
        v, = struct.unpack_from('<I', b, s['off'] + o)
        a = s['addr'] + o
        kind = None
        if (v & ~1) in funcs and v >= secs['.text']['addr']:
            kind = 'func'; tgt = funcs[v & ~1]
        elif inr(ro, v) and (v == ro['addr'] or byte_at(v - 1) == 0) and 0x20 <= byte_at(v) < 0x7f:
            kind = 'rodata_str'; tgt = ''
        elif inr(da, v) or inr(bs, v) or v == bs['addr'] + bs['size']:
            kind = 'rw'; tgt = ''
        if kind:
            res.append((sec, a, v, kind, tgt))
with open(out, 'w') as f:
    for r in res:
        f.write('%s\t0x%x\t0x%x\t%s\t%s\n' % r)
print(len(res), 'pointer candidates')

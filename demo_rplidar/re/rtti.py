#!/usr/bin/env python3
"""Recover Itanium C++ RTTI (typeinfo objects, class hierarchy) and vtables
from a stripped 32-bit ARM ELF.

Usage: rtti.py <elf> <functions.tsv from Attrib.java> <outdir>
Writes classes.tsv  (typeinfo addr, kind, class, bases)
       vtables.tsv  (vtable addr, class, offset_to_top, slot list of function addrs)
"""
import struct, subprocess, sys, os, re

elf, functions_tsv, outdir = sys.argv[1:4]
b = open(elf, 'rb').read()
shoff, = struct.unpack_from('<I', b, 0x20)
es, n, si = struct.unpack_from('<HHH', b, 0x2e)
hdr = [struct.unpack_from('<IIIIIIIIII', b, shoff + i * es) for i in range(n)]
st = hdr[si][4]
SEC = {b[st + h[0]: b.index(b'\0', st + h[0])].decode(): h for h in hdr}

def sec_range(name):
    h = SEC[name]
    return h[3], h[3] + h[5], h[4]

TEXT = sec_range('.text')
RO = sec_range('.rodata')
DATA_SECS = [s for s in ('.data.rel.ro', '.data') if s in SEC]
PLT = sec_range('.plt') if '.plt' in SEC else (0, 0, 0)
BSS = sec_range('.bss')

def word(va):
    for s in DATA_SECS + ['.rodata']:
        lo, hi, off = sec_range(s)
        if lo <= va < hi - 3:
            return struct.unpack_from('<I', b, off + va - lo)[0]
    return None

def cstr(va):
    lo, hi, off = RO
    if not (lo <= va < hi):
        return None
    e = b.index(b'\0', off + va - lo)
    try:
        return b[off + va - lo:e].decode('ascii')
    except UnicodeDecodeError:
        return None

funcs = set()
for line in open(functions_tsv):
    funcs.add(int(line.split('\t')[0], 16))

def demangle_type(mangled):
    out = subprocess.run(['c++filt'], input='_ZTS' + mangled, capture_output=True, text=True).stdout.strip()
    return out[len('typeinfo name for '):] if out.startswith('typeinfo name for ') else mangled

MANGLED_RE = re.compile(r'^(N|S[a-z])?[0-9]+[A-Za-z_]')

# 1) typeinfo objects: {vptr, name*} (+ base* for si, + flags/count/bases for vmi)
typeinfo = {}                      # addr -> (mangled, vptr)
for s in DATA_SECS:
    lo, hi, off = sec_range(s)
    for va in range(lo, hi - 7, 4):
        nm = cstr(word(va + 4))
        if nm and MANGLED_RE.match(nm) and word(va) is not None and word(va) != 0:
            typeinfo[va] = (nm, word(va))
# The vptr of each typeinfo is &__cxxabiv1::__X_type_info vtable + 8 (copy-relocated into .bss).
vptr_kinds = {}
for va, (nm, vp) in typeinfo.items():
    vptr_kinds.setdefault(vp, []).append(va)
# classify vptrs: si has a 3rd word pointing at another typeinfo, vmi has flags,count,base...
def kind_of(va):
    w2 = word(va + 8)
    if w2 in typeinfo:
        return 'si'
    cnt = word(va + 12)
    if cnt is not None and 1 <= cnt <= 8 and word(va + 16) in typeinfo:
        return 'vmi'
    return 'class'
kind_by_vptr = {}
for vp, lst in vptr_kinds.items():
    ks = [kind_of(v) for v in lst]
    kind_by_vptr[vp] = max(set(ks), key=ks.count)

names = {va: demangle_type(nm) for va, (nm, vp) in typeinfo.items()}
os.makedirs(outdir, exist_ok=True)
with open(os.path.join(outdir, 'classes.tsv'), 'w') as f:
    for va in sorted(typeinfo):
        k = kind_by_vptr[typeinfo[va][1]]
        bases = []
        if k == 'si':
            bases = [names.get(word(va + 8), hex(word(va + 8)))]
        elif k == 'vmi':
            for i in range(word(va + 12)):
                bt = word(va + 16 + 8 * i)
                bases.append(names.get(bt, hex(bt)))
        f.write('0x%x\t%s\t%s\t%s\n' % (va, k, names[va], ';'.join(bases)))

# 2) vtables: {offset_to_top, typeinfo*, fn0, fn1, ...}
def is_code(v):
    return v is not None and ((v & ~1) in funcs or (PLT[0] <= v < PLT[1]))
vt = []
for s in DATA_SECS:
    lo, hi, off = sec_range(s)
    for va in range(lo + 4, hi - 7, 4):
        ti = word(va)
        if ti not in typeinfo:
            continue
        ott = word(va - 4)
        if ott is None or not (ott == 0 or ott >= 0xffff0000):      # 0 or small negative
            continue
        slots, p = [], va + 4
        while True:
            w = word(p)
            if w is None or not (is_code(w) or w == 0):
                break
            if w == 0 and not is_code(word(p + 4)):
                break
            slots.append(w)
            p += 4
        if not slots:
            continue
        vt.append((va - 4, names[ti], ott - (1 << 32) if ott >= 0x80000000 else ott, slots))
with open(os.path.join(outdir, 'vtables.tsv'), 'w') as f:
    for va, cls, ott, slots in vt:
        f.write('0x%x\t%s\t%d\t%s\n' % (va, cls, ott, ','.join('0x%x' % s for s in slots)))
print('typeinfo objects: %d, vtables: %d (%d slots)' % (len(typeinfo), len(vt), sum(len(s) for *_, s in vt)))

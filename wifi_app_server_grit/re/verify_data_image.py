#!/usr/bin/env python3
"""Verify the data image in the rebuilt ELF against the original binary.

Every word of g_ro/g_rw must equal the original, except relocated pointers,
which must point to the same thing: the same function (by name) or the same
offset inside the image.  Usage: verify_data_image.py <original> <rebuilt> <readelf> <ghidra index.tsv>"""
import struct, subprocess, sys
orig, new, readelf, index_tsv = sys.argv[1:5]

def sections(path):
    b = open(path, 'rb').read()
    shoff, = struct.unpack_from('<I', b, 0x20); es, n, si = struct.unpack_from('<HHH', b, 0x2e)
    h = [struct.unpack_from('<IIIIIIIIII', b, shoff + i * es) for i in range(n)]
    st = h[si][4]
    return b, {b[st + x[0]: b.index(b'\0', st + x[0])].decode(): x for x in h}

def symbols(path):
    out = subprocess.run([readelf, '-sW', path], capture_output=True, text=True).stdout
    syms = {}
    for line in out.splitlines():
        f = line.split()
        if len(f) >= 8 and f[3] in ('FUNC', 'OBJECT') and f[6] != 'UND':
            syms.setdefault(f[7].split('@')[0], (int(f[1], 16), int(f[2], 0) if f[2].isdigit() else int(f[2], 16)))
    return syms

ob, osec = sections(orig)
nb, nsec = sections(new)
nsyms = symbols(new)
osyms = symbols(orig)
o_func_at = {a & ~1: n for n, (a, s) in osyms.items()}
for line in open(index_tsv):          # names of static functions come from the Ghidra export
    a, n = line.split('\t')[:2]
    o_func_at[int(a, 16)] = n
n_name_at = {}
for n, (a, s) in nsyms.items():
    n_name_at.setdefault(a & ~1, n)

def vaddr_to_off(sec, va):
    for name, h in sec.items():
        if h[3] <= va < h[3] + h[5] and h[1] != 8:   # not NOBITS
            return h[4] + va - h[3]
    return None

def new_word(sym, off):
    va = nsyms[sym][0] + off
    fo = vaddr_to_off(nsec, va)
    return struct.unpack_from('<I', nb, fo)[0]

ro, da, bss = osec['.rodata'], osec['.data'], osec['.bss']
RO_BASE = ro[3] & ~7
RW_BASE = da[3] & ~7
g_ro, g_rw = nsyms['g_ro'][0], nsyms['g_rw'][0]
ok = reloc = bad = 0
problems = []
for sym, base, sec in (('g_ro', RO_BASE, ro), ('g_rw', RW_BASE, da)):
    for va in range(sec[3] & ~3, sec[3] + sec[5] - 3, 4):
        if va < sec[3]:
            continue
        ow = struct.unpack_from('<I', ob, sec[4] + va - sec[3])[0]
        nw = new_word(sym, va - base)
        if ow == nw:
            ok += 1
            continue
        # relocated pointer: classify what the original pointed at, check the new target
        if (ow & ~1) in o_func_at and o_func_at[ow & ~1] == n_name_at.get(nw & ~1):
            reloc += 1
        elif ro[3] <= ow < ro[3] + ro[5] and nw == g_ro + (ow - RO_BASE):
            reloc += 1
        elif da[3] <= ow < bss[3] + bss[5] and nw == g_rw + (ow - RW_BASE):
            reloc += 1
        else:
            bad += 1
            problems.append('%s 0x%x: original 0x%08x rebuilt 0x%08x' % (sym, va, ow, nw))
print('identical words: %d, correctly relocated pointers: %d, mismatches: %d' % (ok, reloc, bad))
for p in problems[:20]:
    print('  ' + p)
sys.exit(1 if bad else 0)

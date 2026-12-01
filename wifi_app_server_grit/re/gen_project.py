#!/usr/bin/env python3
"""Generate the compilable C project from Ghidra pass-2 output.

Usage: gen_project.py <elf> <ghidra_pass2_dir> <project_root>

Inputs (ghidra_pass2_dir): index.tsv, func_globals.tsv, functions/<addr>.c
Outputs (project_root): src/decompiled/*.c, include/decomp_protos.h,
include/decomp_globals.h, src/data_image.c

Hand-maintained files (include/ghidra_compat.h, src/md5.c, ...) are never
touched. Hand fixes to decompiled functions live in re/overrides/<addr>.c and
replace the Ghidra output for that function verbatim.
"""
import collections
import os
import re
import struct
import sys

ELF, P2, ROOT = sys.argv[1:4]
HERE = os.path.dirname(os.path.abspath(__file__))
OVERRIDES = os.path.join(HERE, 'overrides')

# ---------------------------------------------------------------- ELF layout
blob = open(ELF, 'rb').read()
shoff, = struct.unpack_from('<I', blob, 0x20)
shentsize, shnum, shstrndx = struct.unpack_from('<HHH', blob, 0x2e)
hdrs = [struct.unpack_from('<IIIIIIIIII', blob, shoff + i * shentsize) for i in range(shnum)]
strtab_off = hdrs[shstrndx][4]
SEC = {}
for h in hdrs:
    nm = blob[strtab_off + h[0]: blob.index(b'\0', strtab_off + h[0])].decode()
    SEC[nm] = dict(addr=h[3], off=h[4], size=h[5])
RO, DATA, BSS, TEXT, PLT = SEC['.rodata'], SEC['.data'], SEC['.bss'], SEC['.text'], SEC['.plt']
RO_BASE = RO['addr'] & ~7                    # keep 8-byte congruence of the original
RO_END = RO['addr'] + RO['size']
RW_BASE = DATA['addr'] & ~7
RW_END = (BSS['addr'] + BSS['size'] + 7) & ~7

# ---------------------------------------------------------------- modules
# Address ranges follow the original link order (one range ~ one object file).
MODULES = [
    (0x15568, 0x15569, 'main.c', 'Program entry point and process supervision'),
    (0x162f8, 0x17498, 'sys_util.c', 'Shell/popen helpers, system queries, configuration files, logging'),
    (0x17498, 0x17574, 'sys_queue.c', 'Fixed-size pointer ring queue'),
    (0x17574, 0x17658, 'sys_sem.c', 'SysV semaphore wrappers'),
    (0x17658, 0x17784, 'sys_timer.c', 'POSIX timer wrappers'),
    (0x17784, 0x17a32, 'sys_uart.c', 'UART (termios) wrappers'),
    (0x17a32, 0x192c8, 'robot_comm.c', 'Packet protocol to the hoslam (navigation) process'),
    (0x192c8, 0x19a14, 'factory_test.c', 'Factory test mode'),
    (0x19a14, 0x1a838, 'firmware_upgrade.c', 'Firmware (.arf) upgrade handling'),
    (0x1a838, 0x1aff8, 'shmfifo.c', 'SysV shared-memory FIFO + ulog reader threads'),
    (0x1aff8, 0x1b5b4, 'ipc_msg.c', 'SysV message queues to wifi/hoslam/upgrade apps'),
    (0x1b5b4, 0x1bd28, 'voice.c', 'Voice prompt management'),
    (0x1bd28, 0x1c834, 'map_log.c', 'Map / path / virtual-wall log streaming'),
    (0x1e250, 0x1ec54, 'wifi_app_data.c', 'Map data parsing and enum->string tables'),
    (0x1ec54, 0x22388, 'wifi_app_recv.c', 'Inbound wifi-app JSON message handlers'),
    (0x22388, 0x26050, 'wifi_app_send.c', 'Outbound wifi-app JSON messages'),
    (0x26050, 0x26388, 'ulog.c', 'Real-time log / ulog writer'),
    (0x26388, 0x26a38, 'shmfifo2.c', 'Second shared-memory FIFO and semaphore implementation'),
]
# Replaced by maintained source (not emitted from Ghidra output)
REPLACED = [
    (0x15a40, 0x162f8, 'md5.c'),
    (0x1c834, 0x1ca66, 'base64.c'),
    (0x1ca66, 0x1e250, 'cJSON (third_party/cjson)'),
]
# Toolchain/runtime code: CRT start files, libgcc division helpers, fstat stub
DROPPED = [(0x14fdc, 0x15568), (0x15960, 0x15a40), (0x26a38, 0x27200)]

def module_of(a):
    for lo, hi, name, _ in MODULES:
        if lo <= a < hi:
            return name
    return None

def in_ranges(a, rs):
    return any(r[0] <= a < r[1] for r in rs)

# ---------------------------------------------------------------- functions
funcs = collections.OrderedDict()
for line in open(os.path.join(P2, 'index.tsv')):
    addr, name, size, sig = (line.rstrip('\n').split('\t') + [''] * 4)[:4]
    funcs[int(addr, 16)] = dict(name=name, sig=sig)
func_names = {f['name'] for f in funcs.values()}
func_by_entry = {a: f['name'] for a, f in funcs.items()}

unassigned = [hex(a) for a in funcs if module_of(a) is None
              and not in_ranges(a, REPLACED) and not in_ranges(a, DROPPED)]
if unassigned:
    sys.exit('unassigned functions: %s' % unassigned)

# ---------------------------------------------------------------- globals
GLOBAL_RE = re.compile(r'^(DAT|PTR|UNK|LAB|s|u)_')
per_func = collections.defaultdict(list)
types_of = collections.defaultdict(set)
addr_of = {}
for line in open(os.path.join(P2, 'func_globals.tsv')):
    faddr, name, gaddr, gtype, size, kind = line.rstrip('\n').split('\t')
    if not gaddr:
        continue
    ga = int(gaddr, 16)
    if not (RO_BASE <= ga < RO_END or RW_BASE <= ga < RW_END):
        continue                      # code symbols (functions/labels) are real C functions
    gtype = gtype or 'undefined1'
    per_func[int(faddr, 16)].append((name, ga, gtype))
    types_of[name].add(gtype)
    addr_of[name] = ga

def c_lvalue(gtype, ga):
    t = gtype.strip()
    if t in ('undefined', 'pointer'):
        t = {'undefined': 'undefined1', 'pointer': 'void *'}[t]
    m = re.match(r'^(.*?)\s*((\[\d+\])+)$', t)
    if m:
        return '(*(%s (*)%s)G(0x%x))' % (m.group(1), m.group(2), ga)
    return '(*(%s *)G(0x%x))' % (t, ga)

# Ghidra '_DAT_x' = an access wider/narrower than the defined datum at x.
# Widths verified against the instructions (strh / vstr).
COMBINED = {'_DAT_00049d94': 'undefined2', '_DAT_00049e24': 'float'}
for n, t in COMBINED.items():
    types_of[n] = {t}
    addr_of[n] = int(n[5:], 16)

shared = {n for n, ts in types_of.items() if len(ts) == 1}

# ---------------------------------------------------------------- text transforms
LIBC_STRUCTS = ['stat', 'statfs', 'sysinfo', 'sigaction', 'tm', 'timeval', 'timespec',
                'itimerspec', 'sigevent', 'termios', 'dirent', 'sembuf', 'shmid_ds',
                'msqid_ds', 'sockaddr', 'sockaddr_in', 'ifreq', 'rlimit', 'utsname',
                'timezone', 'semid_ds']
STRUCT_RE = re.compile(r'(?<!struct )(?<![\w.>])\b(%s)\b(?=\s*[\*\w])(?!\s*\()' % '|'.join(LIBC_STRUCTS))
PARTIAL_RE = re.compile(r'\b([A-Za-z_]\w*)\._(\d+)_(\d+)_')
FUNC_PLUS1_RE = re.compile(r'\b(%s) \+ 1\b' % '|'.join(sorted(map(re.escape, func_names), key=len, reverse=True)))

def transform(text):
    # Registers the original reads without setting them hold undefined (caller-
    # dependent) values; make them deterministic.
    text = re.sub(r'^(  [A-Za-z_][\w ]*?(?:\s*\*+)?\s*)((?:in|unaff|extraout)_(?:r|d|s)\d+(?:_\d+)?);$',
                  r'\1\2 = 0; /* register value undefined in the original */', text, flags=re.M)
    # VFP status: Ghidra recomputes NZCV from the compare operands; other bits are irrelevant
    text = re.sub(r'\buint in_fpscr;', 'uint in_fpscr = 0;', text)
    text = PARTIAL_RE.sub(lambda m: 'PARTIAL%s(%s,%s)' % (m.group(3), m.group(1), m.group(2)), text)
    # 3-byte piece stores -> explicit setter (statement form "PARTIAL3(x,o) = v;")
    text = re.sub(r'^(\s*)PARTIAL3\((\w+),(\d+)\) = (.*);$', r'\1PARTIAL3_SET(\2,\3,\4);', text, flags=re.M)
    text = FUNC_PLUS1_RE.sub(lambda m: m.group(1), text)
    text = re.sub(r'\bNAN\(', 'GH_ISNAN(', text)              # Ghidra NaN test vs math.h NAN
    text = re.sub(r'\b_func_\d+ \*', 'void *', text)   # Ghidra anonymous function types
    text = STRUCT_RE.sub(lambda m: 'struct ' + m.group(1), text)
    # a double passed in a core register pair shows up as its two 32-bit halves
    text = re.sub(r'SUB84\(((?:\([^()]*\))?[\w*\[\]>.-]+),0\),\s*\(int\)\(\(ulonglong\)\1 >> 0x20\)', r'\1', text)
    # using the "result" of a void function: undefined in the original, make it 0
    text = re.sub(r'^(\s*)(\w+) = (?:\([^()]*\))?(sys_log\(.*\));$',
                  r'\1\3;\n\1\2 = 0; /* original returned an undefined value */', text, flags=re.M)
    text = re.sub(r'^(\s*)return (?:\([^()]*\))?(sys_log\(.*\));$',
                  r'\1\2;\n\1return 0; /* original returned an undefined value */', text, flags=re.M)
    text = trim_variadic(text)
    return text

# Ghidra cannot know how many variadic arguments a call passes, so it appends
# whatever r1-r3 held. Drop surplus arguments the format string never consumes,
# when they are side-effect free (identifiers, constants, casts of those).
VARIADIC = {'sys_log': 1, 'sys_shell': 0, 'sys_shell_result_to_int': 0}
CALL_RE = re.compile(r'\b(%s)\(' % '|'.join(VARIADIC))
CONV_RE = re.compile(r'%(?:%|[-+ #0]*(\*|\d+)?(?:\.(\*|\d+))?(?:hh|h|ll|l|L|z|j|t)?([diouxXeEfFgGaAcspn]))')
PURE_ARG_RE = re.compile(r'^[\s\w&*().\'\\-]*$')

def split_args(text, i):
    """text[i] is just after '(' ; return (list of (start,end) arg spans, index of ')')."""
    spans, depth, start, j = [], 0, i, i
    while j < len(text):
        c = text[j]
        if c in '"\'':
            q = c; j += 1
            while j < len(text) and text[j] != q:
                j += 2 if text[j] == '\\' else 1
        elif c in '([{':
            depth += 1
        elif c in ')]}':
            if depth == 0:
                spans.append((start, j)); return spans, j
            depth -= 1
        elif c == ',' and depth == 0:
            spans.append((start, j)); start = j + 1
        j += 1
    return None, None

def needed_args(fmt_literal):
    m = re.fullmatch(r'\s*"((?:[^"\\]|\\.)*)"\s*', fmt_literal)
    if not m:
        return None
    n = 0
    for c in CONV_RE.finditer(m.group(1)):
        if c.group(0) == '%%':
            continue
        n += 1 + (c.group(1) == '*') + (c.group(2) == '*')
    return n

def aapcs_padding_arg(fmt_literal, fi, surplus):
    """AAPCS passes a variadic double in an even register pair / 8-aligned stack slot.
    Ghidra shows the skipped odd core register (r3) as an extra argument. Return the
    index of that padding argument when exactly one surplus argument is explained by it."""
    if surplus != 1:
        return None
    m = re.fullmatch(r'\s*"((?:[^"\\]|\\.)*)"\s*', fmt_literal)
    if not m:
        return None
    slot = fi + 1                      # core-register slot index of the first variadic arg
    argi = fi + 1
    for c in CONV_RE.finditer(m.group(1)):
        if c.group(0) == '%%':
            continue
        if c.group(3) in 'eEfFgGaA':
            if slot % 2 == 1:
                return argi            # Ghidra's argument occupying the padding slot
            slot += 2
        else:
            slot += 1 + (c.group(1) == '*') + (c.group(2) == '*')
        argi += 1
    return None

def trim_variadic(text):
    out, pos = [], 0
    for m in CALL_RE.finditer(text):
        if m.start() < pos:
            continue
        spans, close = split_args(text, m.end())
        if spans is None:
            continue
        fi = VARIADIC[m.group(1)]
        if len(spans) <= fi:
            continue
        fmt_text = text[spans[fi][0]:spans[fi][1]]
        need = needed_args(fmt_text)
        keep = fi + 1 + (need or 0)
        if need is None or len(spans) <= keep:
            continue
        pad = aapcs_padding_arg(fmt_text, fi, len(spans) - keep)
        if pad is not None:
            # drop only the alignment-padding argument, keep everything else
            a, b = spans[pad]
            out.append(text[pos:spans[pad - 1][1]])
            pos = b
            continue
        extra = [text[a:b] for a, b in spans[keep:]]
        if not all(PURE_ARG_RE.match(e) and '(' not in e.replace('(char *)', '').replace('(void *)', '')
                   .replace('(int)', '').replace('(uint)', '') for e in extra):
            continue
        out.append(text[pos:spans[keep - 1][1]])
        pos = close
    out.append(text[pos:])
    return ''.join(out)

PATCHES = collections.defaultdict(list)
for line in open(os.path.join(HERE, 'patches.tsv')):
    if line.startswith('#') or not line.strip():
        continue
    a, old, new = line.rstrip('\n').split('\t')
    PATCHES[int(a, 16)].append((old, new))

# Ghidra names stack variables after their offset below the entry SP
# (local_1024 lives at SP-0x1024). Ghidra often splits one buffer into several
# variables that the code then accesses as a whole (memset over the lot,
# pointer arithmetic into the neighbour, pipe() filling two ints, ...).
# Separate C locals are not contiguous, so place them all in one frame array at
# their original offsets.
STACK_DECL_RE = re.compile(
    r'^  (?P<type>[A-Za-z_][\w ]*?(?:\s*\*+)?)\s*(?P<name>(?:local|[a-zA-Z]{1,3}Stack)_(?P<off>[0-9a-f]+))'
    r'(?:\s*\[(?P<dim>\d+)\])?;$')

LIBC_SIZED_RE = re.compile(r'^(struct \w+|time_t|__time_t|sigset_t|stack_t|fd_set|pthread_\w+_t|sigval_t|FILE)$')

def stack_frame(text):
    m = re.search(r'^\{\n', text, flags=re.M)
    if not m:
        return text
    body_start = m.end()
    blank = re.compile(r'^[ \t]*$', re.M).search(text, body_start)
    if not blank:
        return text
    end_decl = blank.start() - 1          # the newline ending the last declaration
    decl_lines = text[body_start:end_decl].split('\n')
    keep, defs, names, max_off = [], [], [], 0
    for line in decl_lines:
        d = STACK_DECL_RE.match(line)
        if d and LIBC_SIZED_RE.match(d.group('type')):
            d = None      # libc object whose size differs between glibc and musl: keep as a real local
        if not d:
            keep.append(line)
            continue
        off = int(d.group('off'), 16)
        t = d.group('type').strip()
        max_off = max(max_off, off)
        names.append(d.group('name'))
        defs.append((d.group('name'), t, d.group('dim'), off))
    if not defs:
        return text
    frame = (max_off + 7) & ~7
    out = ['  /* Ghidra stack variables at their original offsets below the entry SP */',
           '  uint8_t gh_frame[0x%x] __attribute__((aligned(8))) = {0};' % frame]
    for name, t, dim, off in defs:
        pos = 'gh_frame + 0x%x' % (frame - off)
        if dim:
            out.append('#define %s (*(%s (*)[%s])(%s))' % (name, t, dim, pos))
        else:
            out.append('#define %s (*(%s *)(%s))' % (name, t, pos))
    tail = '\n'.join('#undef %s' % n for n in names)
    new = text[:body_start] + '\n'.join(keep + out) + text[end_decl:]
    return new.rstrip('\n') + '\n' + tail + '\n'

REVIEWED = {
    0x16f70: 'the float->int CAST is a double passed in r2:r3 (vmov r2,r3,d7 @0x17056)',
    0x17bb4: 'the float->int CAST is a double passed in r2:r3',
    0x22750: 'two raw float stores fixed via patches.tsv (vstr @0x22882/0x2288e)',
}

def body_for(addr):
    ov = os.path.join(OVERRIDES, '0x%x.c' % addr)
    if os.path.exists(ov):
        return open(ov).read(), True
    text = stack_frame(transform(open(os.path.join(P2, 'functions', '0x%x.c' % addr)).read()))
    # REVIEW banners resolved by hand (see re/patches.tsv and README)
    if addr in REVIEWED:
        text = re.sub(r'^/\* REVIEW\(float-cast\):[^\n]*\*/\n', '/* float casts reviewed against disassembly: %s */\n' % REVIEWED[addr], text, flags=re.M)
    for old, new in PATCHES.get(addr, []):
        if text.count(old) != 1:
            sys.exit('patch for 0x%x does not match exactly once: %s' % (addr, old))
        text = text.replace(old, new)
    return text, bool(PATCHES.get(addr))

# ---------------------------------------------------------------- emit
os.makedirs(os.path.join(ROOT, 'src', 'decompiled'), exist_ok=True)
os.makedirs(os.path.join(ROOT, 'include'), exist_ok=True)
HDR = '/* Generated by re/gen_project.py from Ghidra output - do not edit; use re/overrides/. */\n'

with open(os.path.join(ROOT, 'include', 'decomp_globals.h'), 'w') as f:
    f.write(HDR + '#ifndef DECOMP_GLOBALS_H\n#define DECOMP_GLOBALS_H\n\n')
    f.write('/* Original program data lives in an address-faithful image (src/data_image.c):\n'
            ' * g_ro mirrors .rodata, g_rw mirrors .data+.bss. G(addr) maps an original\n'
            ' * virtual address to its storage, so offset-based accesses keep working. */\n')
    f.write('extern unsigned int g_ro[];\nextern unsigned int g_rw[];\n')
    f.write('#define G_RO_BASE 0x%xu\n#define G_RO_END 0x%xu\n#define G_RW_BASE 0x%xu\n#define G_RW_END 0x%xu\n'
            % (RO_BASE, RO_END, RW_BASE, RW_END))
    f.write('#define G(a) ((a) >= G_RW_BASE ? (char *)g_rw + ((a) - G_RW_BASE) : (char *)g_ro + ((a) - G_RO_BASE))\n\n')
    for n in sorted(shared, key=lambda n: addr_of[n]):
        f.write('#define %s %s\n' % (n, c_lvalue(next(iter(types_of[n])), addr_of[n])))
    f.write('\n#endif\n')

def fix_sig(sig):
    return transform(sig).rstrip(';') + ';'

with open(os.path.join(ROOT, 'include', 'decomp_protos.h'), 'w') as f:
    f.write(HDR + '#ifndef DECOMP_PROTOS_H\n#define DECOMP_PROTOS_H\n\n')
    for a, fn in funcs.items():
        if module_of(a) is None or fn['name'] == 'main':
            continue
        f.write('%s /* 0x%x %s */\n' % (fix_sig(fn['sig']), a, module_of(a)))
    f.write('\n#endif\n')

by_mod = collections.defaultdict(list)
for a in funcs:
    m = module_of(a)
    if m:
        by_mod[m].append(a)
n_override = 0
for lo, hi, mod, desc in MODULES:
    out = [HDR, '/* %s\n * Original address range 0x%x-0x%x */\n' % (desc, lo, hi), '#include "decomp.h"\n\n']
    for a in by_mod[mod]:
        local = [(n, ga, t) for n, ga, t in sorted(set(per_func.get(a, []))) if n not in shared]
        body, ov = body_for(a)
        n_override += ov
        out.append('/* ---- %s @ 0x%x%s ---- */\n' % (funcs[a]['name'], a, ' (hand-fixed)' if ov else ''))
        for n, ga, t in local:
            out.append('#define %s %s\n' % (n, c_lvalue(t, ga)))
        out.append(body.strip('\n') + '\n')
        for n, ga, t in local:
            out.append('#undef %s\n' % n)
        out.append('\n')
    open(os.path.join(ROOT, 'src', 'decompiled', mod), 'w').write(''.join(out))

# ---------------------------------------------------------------- data image
CPU_TABLES = [(0x27740, 0x27e20), (0x2e020, 0x2e6f4)]   # GCC CPU-name tables, unreferenced
def ro_byte(v):
    return blob[RO['off'] + v - RO['addr']]

def pointer_expr(v):
    """Return a C initializer for word value v if it is a pointer, else None."""
    if (v & ~1) in func_by_entry and TEXT['addr'] <= v < TEXT['addr'] + TEXT['size']:
        name = func_by_entry[v & ~1]
        if module_of(v & ~1):
            return '(unsigned int)(uintptr_t)%s' % name
        return None
    if RO['addr'] <= v < RO_END and (v == RO['addr'] or ro_byte(v - 1) == 0) and 0x20 <= ro_byte(v) < 0x7f:
        return '(unsigned int)((uintptr_t)g_ro + 0x%x)' % (v - RO_BASE)
    if DATA['addr'] <= v < RW_END:
        return '(unsigned int)((uintptr_t)g_rw + 0x%x)' % (v - RW_BASE)
    return None

def image(base, end, src_ranges, name, fixups_ok):
    words = []
    for wa in range(base, end, 4):
        w = 0
        for sec in src_ranges:
            if sec['addr'] <= wa < sec['addr'] + sec['size']:
                o = sec['off'] + wa - sec['addr']
                chunk = blob[o:o + 4].ljust(4, b'\0')
                w, = struct.unpack('<I', chunk)
        expr = None
        if fixups_ok(wa) and w:
            expr = pointer_expr(w)
        words.append((wa, w, expr))
    lines = ['unsigned int %s[0x%x / 4] __attribute__((aligned(8))) = {\n' % (name, end - base)]
    nfix = 0
    for i, (wa, w, expr) in enumerate(words):
        if expr:
            nfix += 1
            lines.append('    [0x%x] = %s, /* 0x%x */\n' % (i, expr, wa))
        elif w:
            lines.append('    [0x%x] = 0x%08xu,\n' % (i, w))
    lines.append('};\n')
    return ''.join(lines), nfix

ro_txt, ro_fix = image(RO_BASE, (RO_END + 7) & ~7, [RO], 'g_ro',
                       lambda wa: not in_ranges(wa, CPU_TABLES))
rw_txt, rw_fix = image(RW_BASE, RW_END, [DATA], 'g_rw', lambda wa: True)
with open(os.path.join(ROOT, 'src', 'data_image.c'), 'w') as f:
    f.write(HDR + '/* Byte-exact images of the original .rodata and .data/.bss.\n'
            ' * Pointer words are relocated symbolically (%d in .rodata, %d in .data). */\n' % (ro_fix, rw_fix))
    f.write('#include "decomp.h"\n\n')
    f.write(ro_txt + '\n' + rw_txt)

print('modules=%d functions=%d shared_globals=%d per_function_globals=%d overrides=%d ro_fixups=%d rw_fixups=%d'
      % (len(MODULES), sum(len(v) for v in by_mod.values()), len(shared),
         len(types_of) - len(shared), n_override, ro_fix, rw_fix))

#!/usr/bin/env python3
"""Post-process the exported headers (applied by gen_project.py):
 - types.h: forward-declare every struct/union with its typedef, then emit all
   non-composite typedefs (in dependency order) before the struct definitions;
 - globals.h: drop 'globals' that are really functions (Ghidra's EXTERNAL-block
   placeholder addresses or function addresses referenced as data).
Usage: fix_headers.py <include dir>"""
import re, sys
inc = sys.argv[1]
t = open(inc + '/types.h').read()
head, _, body = t.partition('\n\n')
lines = body.split('\n')
# split into blocks: struct/union definitions (comment + body + assert + typedef)
# and single-line typedef/#define entries
blocks, cur, inside = [], [], False
for i, l in enumerate(lines):
    if inside:
        cur.append(l)
        if l.startswith(('typedef struct', 'typedef union')):
            blocks.append(('composite', cur)); cur, inside = [], False
        continue
    if l.startswith('/* ') and i + 1 < len(lines) and lines[i + 1].startswith(('struct ', 'union ')) and '{' in lines[i + 1]:
        cur = [l]; continue
    if l.startswith(('struct ', 'union ')) and '{' in l:
        cur.append(l); inside = True; continue
    if l.startswith(('struct ', 'union ')) and l.endswith(';'):
        continue                                   # old forward declarations
    if l.startswith(('typedef ', '#define ')):
        blocks.append(('simple', [l]))
composites = re.findall(r'^(struct|union) (\w+) \{', body, re.M)
simple = [b[1][0] for b in blocks if b[0] == 'simple']
# order simple typedefs so that a typedef appears after the names it uses
defined = {n for _, n in composites}
names_of = {}
for s in simple:
    m = re.match(r'typedef .*?\b(\w+)(?:\[\d+\])?(?:\)\(.*\))?;', s) or re.match(r'#define (\w+)', s)
    names_of[s] = m.group(1) if m else None
ordered, placed = [], set(defined)
pending = list(simple)
for _ in range(len(pending) + 1):
    rest = []
    for s in pending:
        used = set(re.findall(r'\b[A-Za-z_]\w*\b', s.split('/*')[0])) - {names_of[s]}
        local = {names_of[x] for x in simple}
        if all(u in placed or u not in local for u in used):
            ordered.append(s); placed.add(names_of[s])
        else:
            rest.append(s)
    pending = rest
    if not pending:
        break
ordered += pending
out = [head, '']
out += ['%s %s; typedef %s %s %s;' % (k, n, k, n, n) for k, n in composites]
out += [''] + ordered + ['']
for kind, b in blocks:
    if kind == 'simple':
        continue
    b = [l for l in b if not re.match(r'typedef (struct|union) \w+ \w+;$', l)]
    # struct/union bodies: add bitwise conversions before the closing brace
    for i, l in enumerate(b):
        m = re.match(r'(struct|union) (\w+) \{$', l)
        if m:
            name = m.group(2)
        if l.startswith('} __attribute__((packed));'):
            b[i] = '    GH_BITWISE_CONVERSIONS(%s)\n' % name + l
    out += b
open(inc + '/types.h', 'w').write('\n'.join(out) + '\n')

protos = set(re.findall(r'\b(\w+)\(', open(inc + '/prototypes.h').read()))
g = open(inc + '/globals.h').read().split('\n')
keep = [l for l in g if not (l.startswith('extern ') and re.search(r'\b(\w+)(?:\[\d+\])*;', l)
                             and re.search(r'\b(\w+)(?:\[\d+\])*;', l).group(1) in protos)]
open(inc + '/globals.h', 'w').write('\n'.join(keep))
print('types: %d composites, %d typedefs; globals dropped (functions): %d' % (len(composites), len(simple), len(g) - len(keep)))

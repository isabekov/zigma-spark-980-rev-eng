#!/usr/bin/env python3
"""Assign every function of the vendor region to an original source file.

Evidence, strongest first:
  1. the function references a string containing an embedded source path
     (glog CHECK/LOG and assert macros embed __FILE__)  -> anchor
  2. link order: an object file's functions are contiguous in .text, so
     functions between two anchors of the same file belong to that file
  3. between anchors of different files, the boundary is placed where the
     call graph agrees best (calls into/out of each side)
Header paths (laser_adapter.h, ...) are inline code inside the including
object and never form a boundary. Long stretches without anchors become
'unattributed/region_<addr>' modules instead of guesses.

Usage: attribute.py <attrib dir> <vendor_lo> <vendor_hi> <out.tsv>
Output columns: addr, file, evidence (anchor|between|boundary|unattributed)
"""
import collections, re, sys

d, lo, hi, out = sys.argv[1], int(sys.argv[2], 16), int(sys.argv[3], 16), sys.argv[4]
funcs = []
for l in open(d + '/functions.tsv'):
    a, n, ns, sz, th = l.rstrip('\n').split('\t')
    a = int(a, 16)
    if lo <= a < hi and th != 'thunk':
        funcs.append(a)
funcs.sort()
index = {a: i for i, a in enumerate(funcs)}

PATH_RE = re.compile(r'([\w./:-]+\.(?:cc|cpp|c|h|hpp))\b')
anchor = {}
for l in open(d + '/func_strings.tsv'):
    a, s = l.rstrip('\n').split('\t', 1)
    a = int(a, 16)
    if a not in index:
        continue
    for m in PATH_RE.finditer(s):
        p = m.group(1)
        if '/src/1.0/' not in p:
            continue
        rel = p.split('/src/1.0/')[1]
        rel = rel.replace('app/', '', 1) if rel.startswith('app/') else rel.replace('cartographer/cartographer/', '')
        if rel.endswith(('.h', '.hpp')):
            continue                      # inline header code: not a boundary
        anchor.setdefault(a, collections.Counter())[rel] += 1

calls = collections.defaultdict(set)
for l in open(d + '/func_calls.tsv'):
    f, t, _ = l.rstrip('\n').split('\t')
    f, t = int(f, 16), int(t, 16)
    if f in index and t in index and f != t:
        calls[f].add(t)
        calls[t].add(f)

assign = {}
evidence = {}
for a, c in anchor.items():
    assign[a] = c.most_common(1)[0][0]
    evidence[a] = 'anchor'

anchors = sorted(anchor)
MAX_UNANCHORED = 120          # longer anchor-free stretches are not attributed

def affinity(f, file):
    return sum(1 for g in calls[f] if assign.get(g) == file)

# head before the first anchor / tail after the last one: unattributed
segments = []
prev = None
for a in anchors:
    segments.append((prev, a))
    prev = a
segments.append((prev, None))

for left, right in segments:
    i0 = index[left] + 1 if left is not None else 0
    i1 = index[right] if right is not None else len(funcs)
    gap = funcs[i0:i1]
    if not gap:
        continue
    fa = assign.get(left) if left is not None else None
    fb = assign.get(right) if right is not None else None
    if fa is not None and fa == fb and len(gap) <= 4 * MAX_UNANCHORED:
        for f in gap:
            assign[f], evidence[f] = fa, 'between'
        continue
    if fa is None or fb is None or len(gap) > MAX_UNANCHORED:
        # keep the parts adjacent to anchors only when the call graph supports it
        for f in gap:
            assign[f], evidence[f] = None, 'unattributed'
        continue
    # choose split k: gap[:k] -> fa, gap[k:] -> fb, maximising call affinity
    best_k, best = 0, -1
    for k in range(len(gap) + 1):
        score = sum(affinity(f, fa) for f in gap[:k]) + sum(affinity(f, fb) for f in gap[k:])
        if score > best:
            best, best_k = score, k
    for j, f in enumerate(gap):
        assign[f], evidence[f] = (fa if j < best_k else fb), 'boundary'

# propagate into unattributed stretches from both ends while call affinity is clear
changed = True
while changed:
    changed = False
    for i, f in enumerate(funcs):
        if assign.get(f) is not None:
            continue
        for nb in (i - 1, i + 1):
            if 0 <= nb < len(funcs) and assign.get(funcs[nb]) is not None:
                cand = assign[funcs[nb]]
                if affinity(f, cand) >= 2 and affinity(f, cand) > sum(1 for g in calls[f] if assign.get(g) not in (None, cand)):
                    assign[f], evidence[f] = cand, 'callgraph'
                    changed = True
                    break

# name remaining runs
run_start = None
for f in funcs:
    if assign.get(f) is None:
        if run_start is None:
            run_start = f
        assign[f] = 'unattributed/region_%06x' % run_start
    else:
        run_start = None

import os
labels_path = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'region_labels.tsv')
if os.path.exists(labels_path):
    labels = dict(l.rstrip('\n').split('\t') for l in open(labels_path) if l.strip() and not l.startswith('#'))
    for f in funcs:
        assign[f] = labels.get(assign[f], assign[f])

with open(out, 'w') as o:
    for f in funcs:
        o.write('0x%x\t%s\t%s\n' % (f, assign[f], evidence[f]))
c = collections.Counter(evidence.values())
files = collections.Counter(assign.values())
print('functions %d: %s' % (len(funcs), dict(c)))
print('files %d (of which unattributed regions %d)' % (len(files), sum(1 for k in files if k.startswith('unattributed'))))

"""Extract the demo_rplidar call graph.

usage: python3 callgraph.py <demo_rplidar root> > callgraph.json

Vendor functions and their source files come from the generated sources (src/**);
direct calls come from Ghidra's call table (analysis/attrib/func_calls.tsv).
Thunks are followed to their target; callees outside the vendor code are mapped
to their statically linked library (re/library_ranges.tsv) or to 'libc/libstdc++'.
Indirect (virtual / function-pointer) calls are not in the table and are not drawn.
"""
import re, glob, os, json, sys, bisect
root = sys.argv[1]
A = lambda s: int(s, 16)

# vendor functions: addr -> (name, file)
funcs = {}
for f in glob.glob(os.path.join(root, 'src/**/*.c*'), recursive=True):
    rel = os.path.relpath(f, os.path.join(root, 'src'))
    rel = re.sub(r'^app/', '', os.path.splitext(rel)[0] if rel.startswith('unattributed/') else rel)
    for m in re.finditer(r'^// ---- (\S+) @ (0x[0-9a-f]+)', open(f, errors='replace').read(), re.M):
        funcs[A(m.group(2))] = (m.group(1), rel)

# all functions known to Ghidra
allf = {}
for line in open(os.path.join(root, 'analysis/attrib/functions.tsv')):
    p = line.rstrip('\n').split('\t')
    allf[A(p[0])] = (p[1], p[2], p[4] if len(p) > 4 else '')

lib = []
for line in open(os.path.join(root, 're/library_ranges.tsv')):
    if line.startswith('#') or not line.strip(): continue
    s, e, n = line.split('\t'); lib.append((A(s), A(e), n.strip()))
lib.sort(); starts = [s for s, _, _ in lib]

def resolve(addr, seen=0):
    """follow thunks; return ('fn', addr) for vendor code or ('lib', name)"""
    if addr in funcs: return ('fn', addr)
    name, ns, flag = allf.get(addr, ('', '', ''))
    if ns == '<EXTERNAL>': return ('lib', 'libc/libstdc++')
    m = re.match(r'thunk_FUN_([0-9a-f]+)$', name)
    if m and seen < 8: return resolve(A(m.group(1)), seen + 1)
    i = bisect.bisect_right(starts, addr) - 1
    if i >= 0 and lib[i][0] <= addr < lib[i][1]: return ('lib', lib[i][2])
    return ('lib', 'other (libstdc++/runtime)')

calls, libcalls = set(), set()
for line in open(os.path.join(root, 'analysis/attrib/func_calls.tsv')):
    s, t, _ = line.rstrip('\n').split('\t')
    s, t = A(s), A(t)
    if s not in funcs: continue
    k, v = resolve(t)
    if k == 'fn': calls.add((s, v))
    else: libcalls.add((s, v))

json.dump({'funcs': {hex(a): list(v) for a, v in funcs.items()},
           'calls': sorted((hex(s), hex(t)) for s, t in calls),
           'libcalls': sorted((hex(s), t) for s, t in libcalls)}, sys.stdout, indent=0)

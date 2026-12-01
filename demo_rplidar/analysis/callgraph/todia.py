"""Draw the demo_rplidar call graph as Graphviz (.gv) and Dia (.dia) diagrams.

usage: python3 todia.py callgraph.json <outdir>

  demo_rplidar_modules.gv/.dia  source file -> source file calls (+ calls into linked libraries)
  demo_rplidar_startup.gv/.dia  functions reachable from main() through direct calls
"""
import json, sys, os, re, collections
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from diadraw import Dia, layout, bezier, q, PT

cg = json.load(open(sys.argv[1])); outdir = sys.argv[2]
funcs = cg['funcs']; mod = {a: v[1] for a, v in funcs.items()}
MAIN = '0x1f960'   # passed to __libc_start_main by entry @0x1f7b8
SKIPLIB = {'libc/libstdc++', 'other (libstdc++/runtime)'}

def group(m):
    if m.startswith('unattributed/'): return 'unattributed regions'
    return m.rsplit('/', 1)[0] + '/' if '/' in m else 'app/'
def label(m):
    if m.startswith('unattributed/'):
        addr, name = m.split('/', 1)[1].split('_', 1)
        return f'~{name}\n[region 0x{addr}]'
    return m.rsplit('/', 1)[-1]

PAL = ['#d6e6ff', '#ffe6cc', '#e8ffd6', '#f5d6ff', '#fff0c8', '#d6fff4', '#ffd6d6', '#ececf8', '#f2f2e0',
       '#e6f2f2', '#ffe0f0', '#d6f5ff', '#f0e6d6', '#e0f0ff', '#d6ffe8', '#f8ecec', '#ecf8ec', '#e6e6e6']
groups = sorted({group(m) for m in mod.values()}, key=lambda g: (g != 'app/', g == 'unattributed regions', g))
COL = {g: PAL[i % len(PAL)] for i, g in enumerate(groups)}
COL['libraries'] = '#eeeeee'

def clusters_to_dia(d, L):
    for o in L['objects']:
        if o['name'].startswith('cluster_') and 'bb' in o:
            x1, y1, x2, y2 = map(float, o['bb'].split(','))
            ax, ay = d.P(x1, y2); bx, by = d.P(x2, y1)
            d.rect(ax, ay, bx, by, COL[o['name'][8:]], '#666666', 0.04, 0.5)
            d.text(ax + 0.3, ay + 0.8, o['label'], 0.6, True)

# ---------- 1. source-file overview ----------
# The 17 lidar driver files are drawn as one node; calls into the logging/utility hubs are
# not drawn (their caller count is shown in the hub's box); edges with < MINC calls are dropped.
def node_of(m):
    return 'laser_*.cc' if re.fullmatch(r'laser_\w+\.cc', m) else m
HUBFILES = ['utilities.cc', 'log_manager/zlog.cc', 'log_manager/simple_log.cc', 'log_manager/ulog.cc']
MINC = 3
nmod = {a: node_of(m) for a, m in mod.items()}
nf = collections.Counter(nmod.values())
nfiles = collections.Counter(node_of(m) for m in set(mod.values()))
allcnt = collections.Counter((nmod[s], nmod[t]) for s, t in cg['calls'] if nmod[s] != nmod[t])
hubin = collections.Counter(t for (s, t), c in allcnt.items() if t in HUBFILES)
cnt = collections.Counter({k: c for k, c in allcnt.items() if c >= MINC and k[1] not in HUBFILES})
libc = collections.Counter((nmod[s], l) for s, l in cg['libcalls'] if l not in SKIPLIB)
libc = collections.Counter({k: c for k, c in libc.items() if c >= MINC})
libs = sorted({l for _, l in libc})
LBL = 10   # edge labels only for edges with at least this many calls
TITLE = f'demo_rplidar (hoslam vendor code) - calls between source files ({len(funcs)} functions, {len(set(mod.values()))} files)'
LEGEND = (f'Edge = direct calls (distinct caller->callee function pairs), only edges with >= {MINC} calls; numbers shown for >= {LBL}.  '
          'Grey = vendor -> vendor, blue = vendor -> library.  Not drawn: calls into the logging/utility hubs, '
          'into libc/libstdc++, and virtual/function-pointer calls.  "~name [region]" = anchor-free region, name inferred from strings/classes.')
def group(m):
    if m.startswith('unattributed/'): return 'unattributed regions'
    return m.rsplit('/', 1)[0] + '/' if '/' in m else 'app/'
def label(m):
    if m.startswith('unattributed/'):
        addr, name = m.split('/', 1)[1].split('_', 1)
        s = f'~{name}\n[region 0x{addr}]'
    else:
        s = m.replace('/', '/\n') if '/' in m else m
    s += f'\n{nf[m]} fn' + (f' in {nfiles[m]} files' if nfiles[m] > 1 else '')
    if m in HUBFILES: s += f'\n[called from {hubin[m]} files, not drawn]'
    return s

g = ['digraph G { rankdir=LR; nodesep=0.12; ranksep=1.2; margin=0.2; labelloc=t; labeljust=l;',
     f'label={q(TITLE + chr(10) + LEGEND)};',
     'node [shape=box style=filled fontname="Courier" fontsize=12 margin="0.12,0.06"]; edge [fontsize=11 arrowsize=0.6];',
     'graph [fontname="Helvetica-Bold" fontsize=16];']
for m in sorted(nf):
    g.append(f'{q(m)} [label={q(label(m))} fillcolor="{COL[group(m)]}"];')
g.append(f'subgraph "cluster_libraries" {{ label="statically linked libraries"; rank=sink;')
for l in libs: g.append(f'{q("lib:" + l)} [label={q(l)} fillcolor="#ffffff"];')
g.append('}')
for (s, t), c in cnt.items():
    g.append(f'{q(s)} -> {q(t)} [penwidth={0.6 + min(c, 60)/12:.2f}' + (f' label="{c}"' if c >= LBL else '') + '];')
for (s, l), c in libc.items():
    g.append(f'{q(s)} -> {q("lib:" + l)} [color="#6a9fd8" penwidth={0.6 + min(c, 60)/12:.2f}' +
             (f' label="{c}" fontcolor="#1f5fbf"' if c >= LBL else '') + '];')
g.append('}')
dot = '\n'.join(g)
open(f'{outdir}/demo_rplidar_modules.gv', 'w').write(dot)

L = layout(dot); H = float(L['bb'].split(',')[3])
d = Dia(H); oid = {}; nodes = []
clusters_to_dia(d, L); clusters = d.objs; d.objs = nodes
for o in L['objects']:
    if 'pos' not in o: continue
    x, y = map(float, o['pos'].split(',')); cx, cy = d.P(x, y); m = o['name']
    fill = '#ffffff' if m.startswith('lib:') else COL[group(m)]
    d.node(m, cx, cy, float(o['width'])*2.54, float(o['height'])*2.54, o['label'].replace('\\n', '\n'),
           fill, 0.42, bold=(m == 'hoslam_sdk_main.cc'))
    oid[o['_gvid']] = m
d.objs = []
for e in L['edges']:
    s, t = oid[e['tail']], oid[e['head']]
    c = libc[(s, t[4:])] if t.startswith('lib:') else cnt[(s, t)]
    d.edge(s, t, bezier(d, e), '#6a9fd8' if t.startswith('lib:') else '#404040', 0, 0.02 + min(c, 60)*0.0015)
edges = d.objs; d.objs = []
for e in L['edges']:
    if 'lp' in e:
        x, y = map(float, e['lp'].split(',')); px, py = d.P(x, y)
        d.text(px, py + 0.2, e['label'], 0.45, True, 1, '#1f5fbf' if oid[e['head']].startswith('lib:') else '#a00000')
labels = d.objs; d.objs = []
d.text(0, -2.4, TITLE, 1.2, True)
d.text(0, -1.0, LEGEND, 0.55)
d.save(f'{outdir}/demo_rplidar_modules.dia', [('Groups', clusters), ('Calls', edges), ('Files', nodes), ('Counts', labels)])
print('modules:', len(cnt), 'file edges,', len(libc), 'library edges')

# ---------- 2. startup: direct-call closure of main ----------
out = collections.defaultdict(set)
for s, t in cg['calls']: out[s].add(t)
reach = {MAIN}; todo = [MAIN]
while todo:
    for t in out[todo.pop()]:
        if t not in reach: reach.add(t); todo.append(t)
E = [(s, t) for s in reach for t in out[s] if t in reach and t != s]
rec = {s for s in reach if s in out[s]}
lib2 = collections.defaultdict(set)
for s, l in cg['libcalls']:
    if s in reach and l not in SKIPLIB: lib2[s].add(l)
def fname(a): return 'main' if a == MAIN else funcs[a][0]
g = ['digraph G { rankdir=LR; nodesep=0.2; ranksep=0.9;',
     'node [shape=box fontname="Courier" fontsize=11 height=0.3 margin="0.1,0.04"]; graph [fontname="Helvetica-Bold" fontsize=14]; margin=0.2;']
for m in sorted({mod[a] for a in reach}):
    g.append(f'subgraph {q("cluster_" + m)} {{ label={q(m.replace("unattributed/", "~"))};')
    for a in sorted(reach, key=lambda a: int(a, 16)):
        if mod[a] == m:
            lab = fname(a) + (f'\\n@{a}' if a == MAIN else '') + (' ⟲' if a in rec else '') + \
                  (f'\\n-> {", ".join(sorted(lib2[a]))}' if lib2[a] else '')
            g.append(f'{q(a)} [label={q(lab)}];')
    g.append('}')
g += [f'{q(s)} -> {q(t)};' for s, t in E] + ['}']
dot = '\n'.join(g)
open(f'{outdir}/demo_rplidar_startup.gv', 'w').write(dot)
COL.update({'cluster_' + m: '#ffffff' for m in mod.values()})
L = layout(dot); H = float(L['bb'].split(',')[3])
d = Dia(H); oid = {}; nodes = []
for o in L['objects']:
    if o['name'].startswith('cluster_'):
        x1, y1, x2, y2 = map(float, o['bb'].split(',')); ax, ay = d.P(x1, y2); bx, by = d.P(x2, y1)
        d.rect(ax, ay, bx, by, COL[group(o['name'][8:])], '#666666', 0.04, 0.5)
        d.text(ax + 0.3, ay + 0.7, o['label'], 0.5, True)
    elif 'pos' in o:
        x, y = map(float, o['pos'].split(',')); cx, cy = d.P(x, y)
        keep = d.objs; d.objs = nodes
        d.node(o['name'], cx, cy, float(o['width'])*2.54, float(o['height'])*2.54, o['label'].replace('\\n', '\n'),
               '#ffe08a' if o['name'] == MAIN else '#ffffff', 0.4, bold=o['name'] == MAIN)
        d.objs = keep; oid[o['_gvid']] = o['name']
clusters = d.objs; d.objs = []
for e in L['edges']:
    d.edge(oid[e['tail']], oid[e['head']], bezier(d, e), '#404040', 0, 0.025)
edges = d.objs; d.objs = []
d.text(0, -2.0, f'demo_rplidar - functions reachable from main() by direct calls ({len(reach)} functions)', 1.0, True)
d.text(0, -0.8, 'main @0x1f960 is the function entry @0x1f7b8 passes to __libc_start_main.  The rest of the program '
       'runs from threads and virtual methods started here, which a direct-call graph cannot follow.  ⟲ = recursive.', 0.5)
d.save(f'{outdir}/demo_rplidar_startup.dia', [('Files', clusters), ('Calls', edges), ('Functions', nodes), ('Legend', d.objs)])
print('startup:', len(reach), 'functions,', len(E), 'edges')

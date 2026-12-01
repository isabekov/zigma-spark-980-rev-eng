import json, sys, subprocess, gzip, collections, html
cg = json.load(open(sys.argv[1])); outdir = sys.argv[2]
PT = 2.54/72  # points -> cm
MODS = ['main','wifi_app_recv','wifi_app_send','wifi_app_data','robot_comm','ipc_msg','shmfifo','shmfifo2',
        'voice','map_log','firmware_upgrade','factory_test','ulog','sys_util','sys_queue','sys_sem','sys_timer','sys_uart']
PAL = ['#ffd6d6','#d6e6ff','#d6f5ff','#e0f0ff','#fff0c8','#e8ffd6','#d6ffe8','#d6fff4','#f5d6ff','#ffe0f0',
       '#ffe6cc','#f0e6d6','#e6e6e6','#ececf8','#f2f2e0','#e6f2f2','#f8ecec','#ecf8ec']
COL = dict(zip(MODS, PAL))
DESC = {'main':'startup, threads','wifi_app_recv':'JSON from Wi-Fi app','wifi_app_send':'JSON to Wi-Fi app',
        'wifi_app_data':'app state','robot_comm':'packets to hoslam','ipc_msg':'SysV msg queues',
        'shmfifo':'shm FIFO + receiver threads','shmfifo2':'shm FIFO (2)','voice':'voice packs','map_log':'map/path logs',
        'firmware_upgrade':'OTA upgrade','factory_test':'factory test','ulog':'log files','sys_util':'shell/popen/log',
        'sys_queue':'queue','sys_sem':'semaphores','sys_timer':'timers','sys_uart':'UART'}
esc = lambda s: html.escape(s, quote=False)

def layout(dot):
    r = subprocess.run(['dot','-Tjson'], input=dot, capture_output=True, text=True, check=True)
    return json.loads(r.stdout)

def pts(s):  # "e,x,y x,y x,y ..." -> (points, arrow_end)
    end = None; out = []
    for tok in s.split():
        if tok.startswith('e,'): end = tuple(map(float, tok[2:].split(','))); continue
        if tok.startswith('s,'): continue
        out.append(tuple(map(float, tok.split(','))))
    return out, end

class Dia:
    def __init__(self, H): self.H = H; self.objs = []; self.n = 0; self.boxes = {}
    def P(self, x, y): return (x*PT, (self.H - y)*PT)
    def nid(self): self.n += 1; return 'O%d' % self.n
    def rect(self, x1, y1, x2, y2, fill, line='#888888', lw=0.03, rad=0.3):
        i = self.nid(); self.objs.append(f'''<dia:object type="Standard - Box" version="0" id="{i}">
<dia:attribute name="elem_corner"><dia:point val="{x1:.3f},{y1:.3f}"/></dia:attribute>
<dia:attribute name="elem_width"><dia:real val="{x2-x1:.3f}"/></dia:attribute>
<dia:attribute name="elem_height"><dia:real val="{y2-y1:.3f}"/></dia:attribute>
<dia:attribute name="border_width"><dia:real val="{lw}"/></dia:attribute>
<dia:attribute name="border_color"><dia:color val="{line}"/></dia:attribute>
<dia:attribute name="inner_color"><dia:color val="{fill}"/></dia:attribute>
<dia:attribute name="show_background"><dia:boolean val="true"/></dia:attribute>
<dia:attribute name="corner_radius"><dia:real val="{rad}"/></dia:attribute>
</dia:object>''')
    def text(self, x, y, s, h=0.6, bold=False, align=0, color='#000000'):
        i = self.nid(); self.objs.append(f'''<dia:object type="Standard - Text" version="1" id="{i}">
<dia:attribute name="obj_pos"><dia:point val="{x:.3f},{y:.3f}"/></dia:attribute>
<dia:attribute name="text"><dia:composite type="text">
<dia:attribute name="string"><dia:string>#{esc(s)}#</dia:string></dia:attribute>
<dia:attribute name="font"><dia:font family="sans" style="{80 if bold else 0}" name="Helvetica{'-Bold' if bold else ''}"/></dia:attribute>
<dia:attribute name="height"><dia:real val="{h}"/></dia:attribute>
<dia:attribute name="pos"><dia:point val="{x:.3f},{y:.3f}"/></dia:attribute>
<dia:attribute name="color"><dia:color val="{color}"/></dia:attribute>
<dia:attribute name="alignment"><dia:enum val="{align}"/></dia:attribute>
</dia:composite></dia:attribute>
<dia:attribute name="valign"><dia:enum val="3"/></dia:attribute>
</dia:object>''')
    def node(self, key, cx, cy, w, h, label, fill, th, bold=False):
        x1, y1 = cx - w/2, cy - h/2
        i = self.nid(); self.boxes[key] = (i, x1, y1, w, h)
        lines = label.split('\n'); ty = cy - (len(lines)-1)*th*0.6 + th*0.35
        self.objs.append(f'''<dia:object type="Flowchart - Box" version="0" id="{i}">
<dia:attribute name="elem_corner"><dia:point val="{x1:.3f},{y1:.3f}"/></dia:attribute>
<dia:attribute name="elem_width"><dia:real val="{w:.3f}"/></dia:attribute>
<dia:attribute name="elem_height"><dia:real val="{h:.3f}"/></dia:attribute>
<dia:attribute name="border_width"><dia:real val="0.04"/></dia:attribute>
<dia:attribute name="border_color"><dia:color val="#333333"/></dia:attribute>
<dia:attribute name="inner_color"><dia:color val="{fill}"/></dia:attribute>
<dia:attribute name="show_background"><dia:boolean val="true"/></dia:attribute>
<dia:attribute name="line_style"><dia:enum val="0"/></dia:attribute>
<dia:attribute name="padding"><dia:real val="0.1"/></dia:attribute>
<dia:attribute name="text"><dia:composite type="text">
<dia:attribute name="string"><dia:string>#{esc(label)}#</dia:string></dia:attribute>
<dia:attribute name="font"><dia:font family="monospace" style="{80 if bold else 0}" name="Courier{'-Bold' if bold else ''}"/></dia:attribute>
<dia:attribute name="height"><dia:real val="{th}"/></dia:attribute>
<dia:attribute name="pos"><dia:point val="{cx:.3f},{ty:.3f}"/></dia:attribute>
<dia:attribute name="color"><dia:color val="#000000"/></dia:attribute>
<dia:attribute name="alignment"><dia:enum val="1"/></dia:attribute>
</dia:composite></dia:attribute>
</dia:object>''')
    @staticmethod
    def cps(x, y, w, h):  # Flowchart - Box connection points 0..15
        return [(x,y),(x+w/4,y),(x+w/2,y),(x+3*w/4,y),(x+w,y),(x,y+h/4),(x+w,y+h/4),(x,y+h/2),(x+w,y+h/2),
                (x,y+3*h/4),(x+w,y+3*h/4),(x,y+h),(x+w/4,y+h),(x+w/2,y+h),(x+3*w/4,y+h),(x+w,y+h)]
    def snap(self, key, p):
        i, x, y, w, h = self.boxes[key]; c = self.cps(x, y, w, h)
        k = min(range(16), key=lambda k: (c[k][0]-p[0])**2 + (c[k][1]-p[1])**2)
        return i, k, c[k]
    def edge(self, s, t, bez, color, style=0, lw=0.03):
        si, sk, sp = self.snap(s, bez[0]); ti, tk, tp = self.snap(t, bez[-1])
        bez = [sp] + bez[1:-1] + [tp]; nseg = (len(bez)-1)//3
        i = self.nid()
        bp = ''.join(f'<dia:point val="{x:.3f},{y:.3f}"/>' for x, y in bez)
        self.objs.append(f'''<dia:object type="Standard - BezierLine" version="0" id="{i}">
<dia:attribute name="bez_points">{bp}</dia:attribute>
<dia:attribute name="line_color"><dia:color val="{color}"/></dia:attribute>
<dia:attribute name="line_width"><dia:real val="{lw}"/></dia:attribute>
<dia:attribute name="line_style"><dia:enum val="{style}"/></dia:attribute>
<dia:attribute name="dashlength"><dia:real val="0.3"/></dia:attribute>
<dia:attribute name="end_arrow"><dia:enum val="3"/></dia:attribute>
<dia:attribute name="end_arrow_length"><dia:real val="0.3"/></dia:attribute>
<dia:attribute name="end_arrow_width"><dia:real val="0.25"/></dia:attribute>
<dia:connections><dia:connection handle="0" to="{si}" connection="{sk}"/><dia:connection handle="{3*nseg}" to="{ti}" connection="{tk}"/></dia:connections>
</dia:object>''')
    def save(self, path, layers):
        body = ''.join(f'<dia:layer name="{n}" visible="true" active="{"true" if k==0 else "false"}">\n' + '\n'.join(o) + '\n</dia:layer>\n'
                       for k, (n, o) in enumerate(layers))
        doc = f'''<?xml version="1.0" encoding="UTF-8"?>
<dia:diagram xmlns:dia="http://www.lysator.liu.se/~alla/dia/">
<dia:diagramdata>
<dia:attribute name="background"><dia:color val="#ffffff"/></dia:attribute>
<dia:attribute name="pagebreak"><dia:color val="#000099"/></dia:attribute>
<dia:attribute name="paper"><dia:composite type="paper">
<dia:attribute name="name"><dia:string>#A4#</dia:string></dia:attribute>
<dia:attribute name="tmargin"><dia:real val="1"/></dia:attribute><dia:attribute name="bmargin"><dia:real val="1"/></dia:attribute>
<dia:attribute name="lmargin"><dia:real val="1"/></dia:attribute><dia:attribute name="rmargin"><dia:real val="1"/></dia:attribute>
<dia:attribute name="is_portrait"><dia:boolean val="false"/></dia:attribute>
<dia:attribute name="scaling"><dia:real val="1"/></dia:attribute>
<dia:attribute name="fitto"><dia:boolean val="true"/></dia:attribute>
<dia:attribute name="fitwidth"><dia:int val="1"/></dia:attribute><dia:attribute name="fitheight"><dia:int val="1"/></dia:attribute>
</dia:composite></dia:attribute>
<dia:attribute name="grid"><dia:composite type="grid">
<dia:attribute name="width_x"><dia:real val="1"/></dia:attribute><dia:attribute name="width_y"><dia:real val="1"/></dia:attribute>
<dia:attribute name="visible_x"><dia:int val="1"/></dia:attribute><dia:attribute name="visible_y"><dia:int val="1"/></dia:attribute>
<dia:composite type="color"/></dia:composite></dia:attribute>
<dia:attribute name="color"><dia:color val="#d8e5e5"/></dia:attribute>
<dia:attribute name="guides"><dia:composite type="guides"><dia:attribute name="hguides"/><dia:attribute name="vguides"/></dia:composite></dia:attribute>
</dia:diagramdata>
{body}</dia:diagram>
'''
        with gzip.open(path, 'wt', encoding='utf-8') as f: f.write(doc)

def q(s): return '"' + s.replace('"', r'\"') + '"'
def bezier(d, e):
    b, end = pts(e['pos']); b = [d.P(*p) for p in b]
    if end: b[-1] = d.P(*end)
    return b

# ---------- 1. module overview ----------
funcs = cg['funcs']; mod = {n: v[0] for n, v in funcs.items()}
cnt = collections.Counter(); kind = {}
for k, lst in (('call', cg['calls']), ('ref', cg['refs']), ('disp', cg['dispatch'])):
    for s, t in lst:
        if mod[s] != mod[t]:
            cnt[(mod[s], mod[t])] += 1; kind.setdefault((mod[s], mod[t]), k)
nf = collections.Counter(mod.values())
g = ['digraph G { rankdir=TB; nodesep=0.5; ranksep=0.9; node [shape=box fontname="Courier-Bold" fontsize=16 margin="0.25,0.15"]; edge [fontsize=14];']
for m in MODS:
    g.append(f'{q(m)} [label={q(m + chr(10) + DESC[m] + " (" + str(nf[m]) + " fn)")}];')
for (s, t), c in cnt.items():
    g.append(f'{q(s)} -> {q(t)} [label="{c}" penwidth={1+min(c,20)/5:.1f}];')
g.append('}')
L = layout('\n'.join(g)); H = float(L['bb'].split(',')[3])
d = Dia(H); oid = {}
for o in L['objects']:
    x, y = map(float, o['pos'].split(',')); cx, cy = d.P(x, y)
    m = o['name']; d.node(m, cx, cy, float(o['width'])*2.54, float(o['height'])*2.54,
                          m + '\n' + DESC[m] + f' ({nf[m]} fn)', COL[m], 0.55, bold=True)
    oid[o['_gvid']] = m
nodes = d.objs; d.objs = []
for e in L['edges']:
    s, t = oid[e['tail']], oid[e['head']]; c = cnt[(s, t)]
    col = {'call':'#333333', 'ref':'#1f5fbf', 'disp':'#c05a00'}[kind[(s, t)]]
    d.edge(s, t, bezier(d, e), col, 0, 0.02 + min(c, 20)*0.006)
edges = d.objs; d.objs = []
for e in L['edges']:
    if 'lp' in e:
        x, y = map(float, e['lp'].split(',')); px, py = d.P(x, y); d.text(px, py + 0.2, e['label'], 0.5, True, 1, '#a00000')
labels = d.objs; d.objs = []
W = float(L['bb'].split(',')[2])*PT
d.text(0, -1.6, 'wifi_app_server_grit V3.0.12 - module call graph', 1.0, True)
d.text(0, -0.6, 'Edge label = number of distinct caller->callee function pairs across modules (sys_log included).', 0.5)
d.save(f'{outdir}/wifi_app_server_grit_modules.dia', [('Background', d.objs), ('Calls', edges), ('Modules', nodes), ('Counts', labels)])

# ---------- 2. full function graph ----------
fanin = collections.Counter(t for s, t in cg['calls'] if s != t)
HUBS = {n for n, c in fanin.items() if c >= 12}
callers_of_hub = sum(fanin[h] for h in HUBS)
E = [(s, t, 'call') for s, t in cg['calls'] if t not in HUBS and s != t] + \
    [(s, t, 'ref') for s, t in cg['refs']] + [(s, t, 'disp') for s, t in cg['dispatch']]
selfrec = {s for s, t in cg['calls'] if s == t}
g = ['digraph G { rankdir=LR; nodesep=0.1; ranksep=0.8; searchsize=200;',
     'node [shape=box fontname="Courier" fontsize=11 height=0.3 margin="0.1,0.04"]; graph [fontname="Helvetica-Bold" fontsize=20 margin=16];']
for m in MODS:
    g.append(f'subgraph {q("cluster_" + m)} {{ label={q(m + ".c - " + DESC[m])};')
    for n, (mm, addr) in sorted(funcs.items(), key=lambda kv: kv[1][1]):
        if mm == m:
            lab = n + (f'\\n[{fanin[n]} callers, not drawn]' if n in HUBS else '') + (' ⟲' if n in selfrec else '')
            g.append(f'{q(n)} [label={q(lab)}];')
    g.append('}')
for s, t, k in E:
    g.append(f'{q(s)} -> {q(t)}' + (' [style=dashed]' if k != 'call' else '') + ';')
g.append('}')
open(f'{outdir}/calls.gv', 'w').write('\n'.join(g))
L = layout('\n'.join(g)); bb = list(map(float, L['bb'].split(','))); H = bb[3]
d = Dia(H); oid = {}; clusters = []; nodes = []
for o in L['objects']:
    if o['name'].startswith('cluster_'):
        x1, y1, x2, y2 = map(float, o['bb'].split(',')); m = o['name'][8:]
        ax, ay = d.P(x1, y2); bx, by = d.P(x2, y1)
        d.rect(ax, ay, bx, by, COL[m], '#666666', 0.04, 0.5)
        d.text(ax + 0.4, ay + 0.9, o['label'], 0.75, True)
    elif 'pos' in o:
        x, y = map(float, o['pos'].split(',')); cx, cy = d.P(x, y)
        d2 = d.objs; d.objs = nodes
        lab = o['label'].replace('\\n', '\n')
        d.node(o['name'], cx, cy, float(o['width'])*2.54, float(o['height'])*2.54, lab,
               '#ffe08a' if o['name']=='main' else ('#eeeeee' if o['name'] in HUBS else '#ffffff'), 0.4, bold=o['name'] in ('main', 'wifi_app_msg_parse', 'wifi_app_msg_send'))
        d.objs = d2; oid[o['_gvid']] = o['name']
clusters = d.objs; d.objs = []
kinds = {(s, t): k for s, t, k in E}
for e in L['edges']:
    s, t = oid[e['tail']], oid[e['head']]; k = kinds[(s, t)]
    col = {'call':'#404040', 'ref':'#1f5fbf', 'disp':'#c05a00'}[k]
    d.edge(s, t, bezier(d, e), col, 0 if k == 'call' else 1, 0.025)
edges = d.objs; d.objs = []
d.text(0, -3.2, 'wifi_app_server_grit V3.0.12 - function call graph (281 functions, grouped by recovered source file)', 1.4, True)
d.text(0, -1.6, f'Solid grey = direct call.  Dashed blue = function pointer (pthread_create / signal / timer callback).  '
       f'Dashed orange = JSON dispatch table (wifi_app_msg_parse @0x2c1ac, wifi_app_msg_send @0x2d1f0).  ⟲ = recursive.  '
       f'Calls to the utility hubs (' + ', '.join(sorted(HUBS)) + ') are omitted; the caller count is shown in each hub box.', 0.7)
d.save(f'{outdir}/wifi_app_server_grit_calls.dia', [('Modules', clusters), ('Calls', edges), ('Functions', nodes), ('Legend', d.objs)])
print('ok', len(E), 'edges; bb cm', bb[2]*PT, bb[3]*PT)

"""Dia (.dia) writer laid out by Graphviz; shared helpers copied from wifi_app_server_grit/analysis/callgraph/todia.py."""
import json, subprocess, gzip, html
PT = 2.54/72  # points -> cm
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


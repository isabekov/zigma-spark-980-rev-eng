import re, glob, os, json, sys, collections
root = sys.argv[1]
funcs = {}   # name -> (module, addr, body)
for f in sorted(glob.glob(os.path.join(root, 'src/decompiled/*.c'))):
    mod = os.path.basename(f)[:-2]
    txt = open(f).read()
    parts = re.split(r'^/\* ---- (\w+) @ (0x[0-9a-f]+)[^\n]*\*/\n', txt, flags=re.M)
    for i in range(1, len(parts), 3):
        funcs[parts[i]] = (mod, parts[i+1], parts[i+2])
# extra hand-written modules
for f in ['src/md5.c', 'src/base64.c', 'src/thunks.c']:
    pass
names = set(funcs)
ident = re.compile(r'\b([A-Za-z_]\w*)\b(\s*\()?')
calls, refs = set(), set()
for n, (mod, addr, body) in funcs.items():
    # skip signature line(s): body starts with signature, find first '{'
    b = body[body.find('{'):] if '{' in body else body
    b = re.sub(r'/\*.*?\*/', '', b, flags=re.S)
    b = re.sub(r'"(?:\\.|[^"\\])*"', '""', b)
    for m in ident.finditer(b):
        t = m.group(1)
        if t in names and t != n:
            (calls if m.group(2) else refs).add((n, t))
        elif t == n and m.group(2):
            calls.add((n, n))
refs -= calls
# dispatch tables from data_image.c
tab = {}
for m in re.finditer(r'\(uintptr_t\)(\w+), /\* (0x[0-9a-f]+) \*/', open(os.path.join(root, 'src/data_image.c')).read()):
    tab[int(m.group(2), 16)] = m.group(1)
disp = set()
for disp_fn, base, n in [('wifi_app_msg_parse', 0x2c1b0, 13), ('wifi_app_msg_send', 0x2d1f4, 12)]:
    for i in range(n):
        t = tab.get(base + 8*i)
        if t: disp.add((disp_fn, t))
json.dump({'funcs': {n: [v[0], v[1]] for n, v in funcs.items()},
           'calls': sorted(calls), 'refs': sorted(refs), 'dispatch': sorted(disp)}, sys.stdout, indent=0)

#!/usr/bin/env python3
"""Report variadic calls whose argument count differs from their format string."""
import re, sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
FUNCS = {'sys_log': 1, 'sys_shell': 0, 'sys_shell_result_to_int': 0, 'printf': 0,
         'sprintf': 1, 'snprintf': 2, 'sscanf': 1, '__isoc99_sscanf': 1, 'fprintf': 1}
CONV = re.compile(r'%(?:%|[-+ #0]*(\*|\d+)?(?:\.(\*|\d+))?(?:hh|h|ll|l|L|z|j|t)?([diouxXeEfFgGaAcspn]))')
def split_args(t, i):
    spans, d, s, j = [], 0, i, i
    while j < len(t):
        c = t[j]
        if c in '"\'':
            q = c; j += 1
            while j < len(t) and t[j] != q: j += 2 if t[j] == '\\' else 1
        elif c in '([{': d += 1
        elif c in ')]}':
            if d == 0: spans.append(t[s:j]); return spans
            d -= 1
        elif c == ',' and d == 0: spans.append(t[s:j]); s = j + 1
        j += 1
for path in sys.argv[1:]:
    text = open(path).read()
    for m in re.finditer(r'(?<![\w.>])(%s)\(' % '|'.join(FUNCS), text):
        args = split_args(text, m.end())
        fi = FUNCS[m.group(1)]
        if not args or len(args) <= fi: continue
        f = re.fullmatch(r'\s*"((?:[^"\\]|\\.)*)"\s*', args[fi])
        if not f: continue
        scanf = 'scanf' in m.group(1)
        need = sum(0 if c.group(0) == '%%' or (scanf and c.group(1) == '*') else (1 if scanf else 1 + (c.group(1) == '*') + (c.group(2) == '*')) for c in CONV.finditer(f.group(1)))
        have = len(args) - fi - 1
        if have != need:
            line = text.count('\n', 0, m.start()) + 1
            fn = re.findall(r'/\* ---- (\S+) @ (0x[0-9a-f]+)', text[:m.start()])
            print('%s:%d %s %s needs %d has %d: %s' % (os.path.basename(path), line, fn[-1][0] if fn else '?', fn[-1][1] if fn else '', need, have, f.group(1)[:60]))

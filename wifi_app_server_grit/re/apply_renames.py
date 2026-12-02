#!/usr/bin/env python3
"""Apply human-readable names to the generated decompiler output.

Reads re/renames.tsv. Each non-comment line is

    SCOPE <TAB> OLD <TAB> NEW

SCOPE is '*' for a project-wide rename (functions, globals; applied to
src/decompiled/*.c, src/data_image.c and include/decomp_*.h), or the original
address of a function (e.g. 0x17498) for a rename local to that function's body
(parameters, iVarN, local_xx, ...; parameters are renamed in the function's
prototype in include/decomp_protos.h too). Function bodies are found through the
"/* ---- name @ 0xADDR ---- */" markers that gen_project.py writes.
Renames are whole-word and simultaneous within a scope, so swaps are safe;
string and character literals are never changed.

Usage: python3 -I re/apply_renames.py [PROJECT_DIR]
"""
import re
import sys
from collections import defaultdict
from pathlib import Path

MARK = re.compile(r'^/\* ---- (\S+) @ (0x[0-9a-f]+)')
PROTO = re.compile(r'/\* (0x[0-9a-f]+) \S+\.c \*/')


def load(path):
    glob, local = {}, defaultdict(dict)
    for n, line in enumerate(path.read_text().splitlines(), 1):
        line = line.split('#', 1)[0].rstrip()
        if not line:
            continue
        parts = line.split('\t')
        if len(parts) != 3:
            sys.exit(f'{path}:{n}: expected 3 tab-separated fields')
        scope, old, new = (p.strip() for p in parts)
        table = glob if scope == '*' else local[scope.lower()]
        if old in table and table[old] != new:
            sys.exit(f'{path}:{n}: {old} renamed twice in scope {scope}')
        table[old] = new
    return glob, local


# String and character literals are copied unchanged: a JSON key such as "data"
# must not follow a rename of a local variable called data.
LITERAL = r'"(?:[^"\\\n]|\\.)*"|\'(?:[^\'\\\n]|\\.)*\''


def substitute(text, table):
    if not table:
        return text
    words = '|'.join(map(re.escape, sorted(table, key=len, reverse=True)))
    rx = re.compile(LITERAL + r'|\b(' + words + r')\b')
    return rx.sub(lambda m: table[m.group(1)] if m.group(1) else m.group(0), text)


def main():
    root = Path(sys.argv[1] if len(sys.argv) > 1 else '.')
    glob, local = load(root / 're' / 'renames.tsv')
    files = sorted((root / 'src' / 'decompiled').glob('*.c'))
    seen = set()
    for f in files:
        lines = f.read_text().split('\n')
        out, chunk, addr = [], [], None

        def flush():
            body = '\n'.join(chunk)
            if addr in local:
                seen.add(addr)
                body = substitute(body, local[addr])
            out.append(body)

        for ln in lines:
            m = MARK.match(ln)
            if m:
                flush()
                chunk, addr = [], m.group(2)
            chunk.append(ln)
        flush()
        text = substitute('\n'.join(out), glob)
        f.write_text(text)
    for f in [root / 'src' / 'data_image.c', *sorted((root / 'include').glob('decomp_*.h'))]:
        text = f.read_text()
        if f.name == 'decomp_protos.h':
            # Each prototype ends in "/* 0xADDR file.c */": give its parameters
            # the names that function's body uses.
            lines = text.split('\n')
            for i, ln in enumerate(lines):
                m = PROTO.search(ln)
                if m and m.group(1) in local:
                    lines[i] = substitute(ln, local[m.group(1)])
            text = '\n'.join(lines)
        f.write_text(substitute(text, glob))
    missing = set(local) - seen
    if missing:
        sys.exit('no function at: ' + ', '.join(sorted(missing)))


if __name__ == '__main__':
    main()

#!/usr/bin/env python3
"""Derive readable names for local variables and parameters by pattern.

Reads the pre-rename generator output (src_raw/) and the global table
re/renames.tsv, and writes re/renames_locals.tsv in the same
SCOPE<TAB>OLD<TAB>NEW format, one scope per function address.
apply_renames.py merges it with renames.tsv; any local entry written by hand
in renames.tsv for the same function and variable wins.

Only Ghidra's generic names are touched (param_N, iVarN, uVarN, pcVarN,
local_xx, auStack_xx, __nptr, ...). The rules are deliberately conservative:

* a variable whose every assignment is the result of one recognised call is
  named after what that call returns (log_stream, robot_width_mm, t_start,
  comm_vslam, fd, buf, ...);
* the stack object handed to glog's LogMessage constructor is log_msg;
* param_1 of a Class_method function (or a vtable slot Class_vfNN) that is
  used as an object pointer (param_1 + 0x.., param_1[..]) is self.

A new name never shadows an identifier already used in the function; a
numeric suffix is added instead.

Usage: python3 -I re/gen_local_renames.py [PROJECT_DIR]
"""
import re
import sys
from collections import defaultdict, Counter
from pathlib import Path

MARK = re.compile(r'^// ---- (\S+) @ (0x[0-9a-f]+)')
GENERIC = re.compile(r'^(?:[a-z]{1,4}Var\d+|local_[0-9a-f_]+|auStack_\w+|__nptr|__s\d*|__fd|__ptr|__stream|param_\d+)$')
WORD = re.compile(r'\b[A-Za-z_]\w*\b')
# lhs = [casts] callee(
ASSIGN = re.compile(r'^\s*(\w+) = (?:\(__typeof__\(\w+\)\))?\(*(?:\([\w \*]+\))?\(*(\w+)\(', re.M)
ANYASSIGN = r'^\s*{v} = '
CTOR = re.compile(r'\b(\w+)\(\s*(?:\([\w :\*]+\)\s*)?\(?&?(local_[0-9a-f_]+|auStack_\w+)\b')

# resolved callee name -> variable name
RESULT = {
    'glog_LogMessage_stream': 'log_stream',
    'robot_cfg_width_mm': 'robot_width_mm', 'robot_cfg_radius_mm': 'robot_radius_mm',
    'robot_cfg_wheelbase_mm': 'wheelbase_mm', 'robot_cfg_wheel_diameter_mm': 'wheel_diameter_mm',
    'robot_cfg_encoder_ticks_per_rev': 'encoder_ticks_per_rev',
    'operator_new': 'new_obj', 'operator_new_array': 'new_array', 'malloc': 'buf', 'calloc': 'buf',
    'realloc': 'buf', 'strlen': 'len', 'fopen': 'fp', 'open': 'fd', 'socket': 'sock',
    'getenv': 'env_value', 'getenv_bool': 'env_flag', 'pthread_mutex_lock': 'lock_ret',
    'msgget': 'msg_queue_id', 'ftok': 'ipc_key', 'shmget': 'shm_id', 'shmat': 'shm_addr',
    'semget': 'sem_id', 'read': 'n_read', 'write': 'n_written', 'fwrite': 'n_written',
    'recv': 'n_received', 'send': 'n_sent', 'time': 'epoch_seconds', 'localtime': 'tm_local',
    'strtol': 'parsed_value', 'atoi': 'parsed_value', 'atof': 'parsed_value',
    'is_debug_enabled': 'debug_enabled', 'comm_is_ready': 'comm_ready',
    '__cxa_guard_acquire': 'guard_acquired', '__cxa_allocate_exception': 'exception',
    'atan2f': 'angle', 'atan2': 'angle', 'hypotf': 'dist', 'opendir': 'dir', 'readdir': 'dir_entry',
    'fork': 'pid', 'pthread_create': 'thread_ret', 'access': 'access_ret', 'stat': 'stat_ret',
    'MapFileInput_parse': 'parse_ok', 'AmFileExists': 'file_exists',
    'get_process_rss_kb': 'rss_kb', 'StateControl_is_state_1_2_or_4': 'robot_busy',
}
TIMES = ('t_start', 't_end')
INSTANCE = re.compile(r'^([A-Z]\w*?)_(?:get_)?instance(?:_\d+)?$')
CLASS = re.compile(r'^([A-Z][A-Za-z0-9]*)_\w+')
LOGCTOR = re.compile(r'^glog_LogMessage(?:Fatal)?_ctor')


def snake(name):
    s = re.sub(r'(?<=[a-z0-9])([A-Z])', r'_\1', name)
    return re.sub(r'([A-Z]+)([A-Z][a-z])', r'\1_\2', s).lower()


def load_globals(path):
    ren = {}
    for line in path.read_text().splitlines():
        line = line.split('#', 1)[0].rstrip()
        p = line.split('\t')
        if len(p) == 3 and p[0] == '*':
            ren[p[1]] = p[2]
    return ren


def load_manual_locals(path):
    man = defaultdict(set)
    for line in path.read_text().splitlines():
        line = line.split('#', 1)[0].rstrip()
        p = line.split('\t')
        if len(p) == 3 and p[0] != '*':
            man[hex(int(p[0], 16))].add(p[1])
    return man


def functions(root):
    for f in sorted((root / 'src_raw').rglob('*')):
        if f.suffix not in ('.cc', '.cpp', '.c'):
            continue
        name = addr = None
        body = []
        for ln in f.read_text(errors='replace').split('\n'):
            m = MARK.match(ln)
            if m:
                if addr:
                    yield name, addr, '\n'.join(body)
                name, addr, body = m.group(1), m.group(2), []
            elif addr:
                body.append(ln)
        if addr:
            yield name, addr, '\n'.join(body)


def strip_literals(text):
    return re.sub(r'"(?:[^"\\\n]|\\.)*"|\'(?:[^\'\\\n]|\\.)*\'', '""', text)


def main():
    root = Path(sys.argv[1] if len(sys.argv) > 1 else '.')
    ren = load_globals(root / 're' / 'renames.tsv')
    manual = load_manual_locals(root / 're' / 'renames.tsv')
    out = []
    stats = Counter()
    for raw_name, addr, body in functions(root):
        code = strip_literals(body)
        fname = ren.get(raw_name, raw_name)
        taken = {ren.get(w, w) for w in WORD.findall(code)} | set(WORD.findall(code))
        chosen = {}

        def give(var, base):
            if var in chosen or var in manual.get(addr, ()) or not GENERIC.match(var):
                return
            n, i = base, 2
            while n in taken:
                n, i = f'{base}_{i}', i + 1
            taken.add(n)
            chosen[var] = n
            stats[base] += 1

        # glog LogMessage stack objects
        for m in CTOR.finditer(code):
            if LOGCTOR.match(ren.get(m.group(1), m.group(1))):
                give(m.group(2), 'log_msg')
        # variables assigned from a recognised call
        by_var = defaultdict(list)
        for m in ASSIGN.finditer(code):
            by_var[m.group(1)].append(ren.get(m.group(2), m.group(2)))
        t_idx = 0
        for var, callees in by_var.items():
            if len(set(callees)) != 1:
                continue
            total = len(re.findall(ANYASSIGN.format(v=re.escape(var)), code, re.M))
            if total != len(callees):
                continue
            c = callees[0]
            if c == 'now_ms':
                give(var, TIMES[t_idx] if t_idx < len(TIMES) else 't_now')
                t_idx += 1
            elif c in RESULT:
                give(var, RESULT[c])
            else:
                m = INSTANCE.match(c)
                if m:
                    give(var, snake(m.group(1)))
        # self
        sig = next((l for l in body.split('\n') if raw_name + '(' in l), '')
        if CLASS.match(fname) and re.search(r'\b(?:int|uint|undefined4|void|char|byte)\s*\*?\s*param_1\b', sig) \
                and re.search(r'\bparam_1 \+ 0x|\bparam_1\[|\(param_1 \+ \d', code):
            give('param_1', 'self')
        for var, new in sorted(chosen.items()):
            out.append(f'{addr}\t{var}\t{new}')
    hdr = ['# Generated by re/gen_local_renames.py from src_raw/ and re/renames.tsv; do not edit.',
           '# Put hand-written local renames in re/renames.tsv (scope = function address); they win.']
    (root / 're' / 'renames_locals.tsv').write_text('\n'.join(hdr + out) + '\n')
    print(f'{len(out)} local renames:', ', '.join(f'{k}={v}' for k, v in stats.most_common(12)))


if __name__ == '__main__':
    main()

"""Screen planned functions before they are assigned to drafters (local only; prints RVAs and reasons).

usage: python tools/contrib_gate/queuescreen.py <plan.txt>      plan rows: <rva> <Class> <unit path> [<queue size>]
The queue size comes from the row, else from the task's task.json, else from `contrib.py next`.
Flags, per row:
  LEAKNAME   the unit file name or class matches the leak scan's decompiler name pattern (Stack_, param_,
             local_, FUN_ ...): rename the unit before starting the task
  TRUNCATED  the executable's exception table continues this function in chained parts, but the queue's
             size covers only the first part: a whole-function candidate can never pass locally; skip it
  HAVOK      third party physics code that wants the msvc-19.00.23918 recipes; skip unless that compiler
             is installed (contrib.py doctor lists it)
  NAME?      the community name is a bare ctor or dtor; such names were wrong 3 times in 70 functions in one
             of our batches (a destructor called ctor, an override called dtor): check the vtable stores and
             the slot before naming
  COLLIDE    a unit file with that name already exists on origin/main
Reads only your own executable (path from .local/contrib/config.json). Exit 0 always; you decide.
"""
import json
import os
import re
import struct
import sys
import subprocess
from pathlib import Path

from _common import PRIVATE, REPO, TASKS

if len(sys.argv) < 2:
    sys.exit(__doc__)
plan = Path(sys.argv[1]).resolve()
os.chdir(REPO)
EXE = json.loads((PRIVATE / 'config.json').read_text())['exe']
DATA = open(EXE, 'rb').read()
PE = struct.unpack_from('<I', DATA, 0x3c)[0]
NSEC = struct.unpack_from('<H', DATA, PE + 6)[0]
OPT = struct.unpack_from('<H', DATA, PE + 20)[0]
SECS = []
for i in range(NSEC):
    o = PE + 24 + OPT + 40 * i
    vsz, va, rsz, raw = struct.unpack_from('<IIII', DATA, o + 8)
    SECS.append((va, max(vsz, rsz), raw))


def off(rva):
    for va, size, raw in SECS:
        if va <= rva < va + size:
            return raw + rva - va
    raise ValueError(hex(rva))


# Exception directory (data directory 3) of the PE32+ optional header.
exc_rva, exc_size = struct.unpack_from('<II', DATA, PE + 24 + 112 + 3 * 8)
entries = [struct.unpack_from('<III', DATA, off(exc_rva) + 12 * i) for i in range(exc_size // 12)]
by_begin = {b: (b, e, u) for b, e, u in entries}


def chain_root(begin, unwind, depth=0):
    """Follow UNW_FLAG_CHAININFO back to the primary entry's begin address."""
    o = off(unwind & ~1)
    flags = DATA[o] >> 3
    if not flags & 0x4 or depth > 32:
        return begin
    codes = DATA[o + 2]
    c = o + 4 + ((codes + 1) & ~1) * 2
    b, _e, u = struct.unpack_from('<III', DATA, c)
    return chain_root(b, u, depth + 1)


parts = {}
for b, e, u in entries:
    r = chain_root(b, u)
    if r != b:
        parts.setdefault(r, []).append(b)

LEAK = re.compile(r'\b(?:FUN|DAT|LAB|PTR|SUB|SUB_|thunk_FUN)_[0-9a-fA-F]{4,}\b|\b(?:param|local|Stack)_[0-9a-fA-F]+\b'
                  r'|\b[iupcbl]Var\d+\b|\bundefined[1-8]\b')
PLACEHOLDER = re.compile(r'(?:^|::)(?:ctor|dtor)$')

names, sizes = {}, {}
for p in sorted(TASKS.glob('*/task.json')):
    try:
        for f in json.loads(p.read_text()).get('functions', []):
            names[f['rva']] = f.get('community_name') or ''
            sizes[f['rva']] = f.get('size')
    except (OSError, ValueError):
        pass
nx = subprocess.run([sys.executable, 'tools/contrib.py', '--json', 'next', '--count', '5000'], capture_output=True, text=True)
try:
    for c in json.loads(nx.stdout).get('candidates', []):
        names.setdefault(c['rva'], c.get('name') or '')
        sizes.setdefault(c['rva'], c.get('size'))
except ValueError:
    pass


def on_main(path):
    return subprocess.run(['git', 'cat-file', '-e', f'origin/main:{path}'], capture_output=True).returncode == 0


rows = [l.split() for l in open(plan) if l.strip() and not l.startswith('#')]
flagged = 0
for row in rows:
    rva, cls, unit = row[0], row[1], row[2]
    r = int(rva, 16)
    why = []
    stem = Path(unit).stem
    if LEAK.search(stem) or LEAK.search(cls):
        why.append('LEAKNAME')
    size = int(row[3]) if len(row) > 3 else sizes.get(rva)
    if r in parts and r in by_begin:
        first = by_begin[r][1] - r
        if size is None:
            why.append(f'CHAINED? (first part {first} bytes; queue size unknown, check it covers all parts)')
        elif size <= first:
            why.append(f'TRUNCATED (queue size {size} covers only the first of {len(parts[r]) + 1} parts)')
    if '/bshavok/' in unit or re.match(r'hk[A-Z]|bhk', cls):
        why.append('HAVOK')
    name = names.get(rva, '')
    if name and PLACEHOLDER.search(name):
        why.append(f'NAME? ({name.split("::")[-1]})')
    if on_main(unit):
        why.append('COLLIDE')
    if why:
        flagged += 1
        print(rva, cls, '|', '; '.join(why))
print(f'queuescreen: {len(rows)} row(s), {flagged} flagged')

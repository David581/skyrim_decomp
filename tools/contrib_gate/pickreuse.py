"""Pick queue functions whose class already has merged units, grouped by class, as a plan for drafting.

usage: python tools/contrib_gate/pickreuse.py [--min 256] [--max 1024] [--count 40] [--per-class 6]
                                              [--ref <git ref> ...] [--out <plan.txt>]
Ranks the queue (`contrib.py next`, which caps sizes at 64 bytes unless asked) by:
  1. merged units of the same class on origin/main: their headers carry proven layouts and callee
     declarations, so a drafter reuses one set of declarations for the whole group
  2. the queue's own readiness (layout known, callees ready, readiness rank)
and drops functions that already have a unit on origin/main or on any --ref you add (for example your own
unmerged branches; the queue can offer them), and functions with a give-up record there. Writes rows
`<rva> <Class> <unit path> <size>`, at most --per-class per class, ready for queuescreen.py.
The queue does not know other people's claims: claim with `contrib.py claim --skip-conflicts`.
"""
import json
import re
import subprocess
import sys
from collections import Counter, defaultdict
from pathlib import Path

from _common import BUILD, REPO, private

args = sys.argv[1:]


def opt(name, default):
    return type(default)(args[args.index(name) + 1]) if name in args else default


lo, hi, count, per_class_max = opt('--min', 256), opt('--max', 1024), opt('--count', 40), opt('--per-class', 6)
out = opt('--out', str(private('plan-reuse.txt')))
refs = ['origin/main'] + [args[i + 1] for i, a in enumerate(args) if a == '--ref']


def run(*a):
    return subprocess.run(list(a), cwd=REPO, capture_output=True, text=True, encoding='utf-8').stdout


nx = run(sys.executable, 'tools/contrib.py', '--json', 'next', '--count', '100000', '--max-size', str(hi))
try:
    cands = [c for c in json.loads(nx)['candidates'] if lo <= c['size'] <= hi]
except (ValueError, KeyError):
    sys.exit('contrib.py next gave no candidate list; run it by hand to see why')

in_units, given_up = set(), set()
for ref in refs:
    in_units |= set(re.findall(r'0x[0-9a-f]{5,7}\b', run('git', 'grep', '-h', '-o', '-E', r'0x[0-9a-f]{5,7}\b', ref, '--',
                                                         'reconstruction/*.cpp', 'reconstruction/**/*.cpp')))
    for p in run('git', 'ls-tree', '-r', '--name-only', ref, '--', f'data/giveups/{BUILD}').split():
        given_up.add('0x' + Path(p).stem.lower().lstrip('0'))

files = [f for f in run('git', 'ls-tree', '-r', '--name-only', 'origin/main', '--', 'reconstruction').split()
         if not f.startswith(('reconstruction/generated/', 'reconstruction/declarations/'))]
merged = Counter(re.sub(r'_[0-9a-f]{5,7}$', '', Path(f).stem) for f in files if f.endswith('.h'))
home = {}
for f in files:
    m = re.fullmatch(r'(.*)/([A-Za-z_]\w*?)(?:_[0-9a-f]+)?\.h', f)
    if m:
        home.setdefault(m.group(2), m.group(1))

pool = []
for c in cands:
    if c['rva'] in in_units or c['rva'] in given_up or not c.get('startable', True):
        continue
    cls = c['name'].split('::')[0]
    score = (min(merged.get(cls, 0), 20), bool(c.get('has_layout')), bool(c.get('callee_ready')), -c.get('readiness_rank', 9))
    pool.append((score, cls, c))
pool.sort(key=lambda x: x[0], reverse=True)

groups, order = defaultdict(list), []
for _score, cls, c in pool:
    if cls not in groups:
        order.append(cls)
    if len(groups[cls]) < per_class_max:
        groups[cls].append(c)
rows = []
for cls in order:
    for c in groups[cls]:
        if len(rows) >= count:
            break
        base = home.get(cls) or Path(c.get('unit') or f'reconstruction/unsorted/{cls}.cpp').parent.as_posix()
        rows.append(f"{c['rva']} {cls} {base}/{cls}_{c['rva'][2:]}.cpp {c['size']}")
Path(out).write_text('\n'.join(rows) + '\n', encoding='utf-8', newline='\n')
print(f'pickreuse: {len(cands)} queue functions of {lo} to {hi} bytes, {len(pool)} without a unit or give-up; '
      f'wrote {len(rows)} rows in {len({r.split()[1] for r in rows})} classes to {out}')
for r in rows:
    print(r, f'| merged units of class: {merged.get(r.split()[1], 0)}')

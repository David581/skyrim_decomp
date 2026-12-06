"""Index the open give-up records by wall class and best score, to pick near misses worth revisiting.

usage: python tools/contrib_gate/giveupindex.py [--min 95] [--category register-schedule] [--model <id>]
                                                [--ref <git ref> ...] [--out <file.tsv>]
Reads data/giveups/<build>/*.json from origin/main and from every --ref you add (for example your own notes
branches before they merge), drops functions data/progress.json on origin/main records as matched, keeps the
best record per function and prints one row each: best score, RVA, wall class, the model that wrote the record,
where it lives, and the first words of what still differs (the record's own published words).
--model keeps only records written by that model id or agent name. Writes the full table as TSV
(default .local/contrib/giveups.tsv). When a spelling closes one wall, revisit the other functions of that
class first; claim a function through the normal flow before drafting it again.
"""
import json
import subprocess
import sys

from _common import BUILD, REPO, private

args = sys.argv[1:]


def opt(name, default=None):
    return args[args.index(name) + 1] if name in args else default


minimum = float(opt('--min', '0'))
category = opt('--category')
model = opt('--model')
out_path = opt('--out', str(private('giveups.tsv')))
refs = ['origin/main'] + [args[i + 1] for i, a in enumerate(args) if a == '--ref']


def git(*a):
    return subprocess.run(['git', *a], cwd=REPO, capture_output=True, text=True, encoding='utf-8').stdout


matched = set()
try:
    for v in json.loads(git('show', 'origin/main:data/progress.json')).get('functions') or []:
        if v.get('status') == 'matched' and v.get('build_id') == BUILD:
            rva = v.get('rva')
            matched.add(hex(rva) if isinstance(rva, int) else str(rva).lower())
except ValueError:
    pass

best = {}
for ref in refs:
    for path in git('ls-tree', '-r', '--name-only', ref, '--', f'data/giveups/{BUILD}').split():
        if not path.endswith('.json'):
            continue
        try:
            d = json.loads(git('show', f'{ref}:{path}'))
        except ValueError:
            continue
        rva = str(d.get('rva', '')).lower()
        for rec in d.get('records', []):
            score = rec.get('best_similarity')
            if score is None or (model and rec.get('model') != model):
                continue
            prev = best.get(rva)
            if prev is None or score > prev[0]:
                best[rva] = (score, rec.get('category', '?'), rec.get('model', '?'), ref,
                             ' '.join((rec.get('still_differs') or '').split())[:90])

rows = sorted(((s, rva, c, m, ref, diff) for rva, (s, c, m, ref, diff) in best.items() if rva not in matched),
              key=lambda r: (-r[0], r[1]))
with open(out_path, 'w', encoding='utf-8', newline='\n') as f:
    for r in rows:
        f.write('\t'.join(str(x) for x in r) + '\n')
shown = [r for r in rows if r[0] >= minimum and (category is None or r[2] == category)]
for r in shown[:60]:
    print(f'{r[0]:6.2f} {r[1]:>10} {r[2]:18} {r[3]:20} {r[4]:24} {r[5]}')
by = {}
for r in rows:
    by.setdefault(r[2], []).append(r[0])
print(f'giveupindex: {len(rows)} open give-ups, {len(shown)} shown; by class: '
      + ', '.join(f'{k} {len(v)} ({sum(1 for s in v if s >= 95)} at 95+)' for k, v in sorted(by.items())))
print(f'full table: {out_path}')

"""Compare one near-miss task under every standard compiler setting and report the best.

usage: python tools/contrib_gate/recipesweep.py <task> [--apply]
Settings tried: the default recipe, o2-os, o2-fpfast, o2-noeh (msvc-19.16.27054-o2-noeh), o2-os-noeh, o2-fpfast-noeh,
plus the msvc-19.00.23918 variants when that compiler is installed (Havok code). Each run rewrites only the
unit's "// Recipe:" line, saves that source under .local/contrib/sweeps/<rva>/ with its score, and runs compare.
Afterwards the unit is restored (or, with --apply, left on the best setting) and compared once more so the
task's last compare matches the file on disk. A different setting is a real fact about the original build,
not a byte trick, but say in the unit why it is used if it is not the default (cookbook rule 48 and 77).
"""
import json
import re
import subprocess
import sys
import os
from pathlib import Path

from _common import PRIVATE, REPO, TASKS

os.chdir(REPO)
if len(sys.argv) < 2:
    sys.exit(__doc__)

task = sys.argv[1]
apply = '--apply' in sys.argv
tj = json.loads((TASKS / task / 'task.json').read_text())
unit = Path(tj['compiled'])
rva = tj['functions'][0]['rva']
orig = unit.read_text(encoding='utf-8')
out = PRIVATE / 'sweeps' / rva
out.mkdir(parents=True, exist_ok=True)

SETTINGS = [None, 'o2-os', 'o2-fpfast', 'msvc-19.16.27054-o2-noeh', 'o2-os-noeh', 'o2-fpfast-noeh']
doctor = subprocess.run([sys.executable, 'tools/contrib.py', '--json', 'doctor'], capture_output=True, text=True).stdout
if re.search(r'cl 19\.00\.23918 at', doctor):
    SETTINGS += ['msvc-19.00.23918-o2', 'msvc-19.00.23918-o2-fpfast', 'msvc-19.00.23918-o2-noeh',
                 'msvc-19.00.23918-o2-fpfast-noeh']
RECIPE = re.compile(r'^// Recipe: .*\n', re.M)


def with_recipe(text, name):
    text = RECIPE.sub('', text)
    if name is None:
        return text
    line = f'// Recipe: reconstruction/recipes/{name}.json\n'
    m = re.search(r'^// SPDX-License-Identifier:.*\n', text, re.M)
    return text[:m.end()] + line + text[m.end():] if m else line + text


def compare():
    p = subprocess.run([sys.executable, 'tools/contrib.py', '--json', 'compare', task],
                       capture_output=True, text=True, stdin=subprocess.DEVNULL)
    try:
        d = json.loads(p.stdout)
    except ValueError:
        return ('error', 0, 0, p.stderr[-200:].strip())
    f = (d.get('functions') or [{}])[0]
    pr = (d.get('progress') or {}).get(rva) or {}
    return (f.get('result') or d.get('error') or 'error', pr.get('value') or 0, pr.get('total') or 0, f.get('reason') or '')


results = []
try:
    for s in SETTINGS:
        text = with_recipe(orig, s)
        unit.write_text(text, encoding='utf-8', newline='\n')
        res = compare()
        label = s or 'default'
        (out / f'{label}.cpp').write_text(text, encoding='utf-8', newline='\n')
        (out / f'{label}.score').write_text(f'{res[0]} {res[1]}/{res[2]} {res[3]}\n', encoding='utf-8')
        results.append((res[1] / res[2] if res[2] else 0, label, res))
        print(f'{label:32} {res[0]:5} {res[1]}/{res[2]} {res[3]}', flush=True)
finally:
    results.sort(key=lambda r: -r[0])
    best = results[0] if results else None
    keep = with_recipe(orig, None if best[1] == 'default' else best[1]) if (apply and best) else orig
    unit.write_text(keep, encoding='utf-8', newline='\n')
    final = compare()
    print(f'best: {best[1]} {best[2][1]}/{best[2][2]}' if best else 'no result',
          '| unit left on', 'best' if apply else 'its own setting', '| final compare', final[0], f'{final[1]}/{final[2]}')

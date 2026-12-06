"""Write the standard community credit into a unit before its final compare.

usage: python tools/contrib_gate/attrib.py [--gpl] <unit.cpp> "<what in our unit>" <Class::Method> [<Class::Method> ...]
  e.g. attrib.py reconstruction/x/Foo_123.cpp "The header's AddRef" GRefCountNTSImpl::AddRef
Finds where the community source defines each method (src first, then include; out of line definitions,
then inline ones after the class declaration; file and line only, the body is not printed), writes the
.cpp "Adapted bodies:" line in the "follows, same shape ... that body was not opened" form, and puts the
licence line in both files.
  default   CommonLibSSE-NG, MIT notice
  --gpl     the GPL fork powerof3/CommonLibSSE: also adds a COMMUNITY(..., GPL-3.0) label line to the header and
            the GPL-3.0-or-later notice (LEGAL.md and docs/authorizations.md allow GPL forks with that label
            when the file states the GPL licence); an NG MIT line already present is kept
If you actually read the body, edit the wording to say so. Run compare afterwards: the unit changed, and the
dry run refuses a unit that changed after its last compare. Nothing is written if a method is not found.
"""
import re
import sys
from pathlib import Path

from _common import GPL_REPO, NG_REPO, source

MIT = ('// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; '
       'full text: licenses/CommonLibSSE-NG.txt)')
GPL_SPDX = ('// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; '
            'full text: licenses/CommonLibSSE-GPL-3.0.txt)')

GPL = '--gpl' in sys.argv
argv = [a for a in sys.argv[1:] if a != '--gpl']
if len(argv) < 3:
    sys.exit(__doc__)
unit, what, methods = Path(argv[0]), argv[1], argv[2:]
REPO_NAME = GPL_REPO if GPL else NG_REPO
ROOT, REV, _ = source(REPO_NAME)
CITE = f'{REPO_NAME}@{REV[:7]}'
LICENCE = 'GPL-3.0' if GPL else 'MIT'
SPDX = GPL_SPDX if GPL else MIT
cpp, hdr = unit.with_suffix('.cpp'), unit.with_suffix('.h')


def locate(qual):
    cls, _, meth = qual.rpartition('::')
    if not cls:
        sys.exit(f'name {qual} must be Class::Method')
    short = cls.split('::')[-1]
    first = short[0].upper()
    pats = [re.compile(rf'\b{re.escape(short)}(?:<[^>]*>)?::{re.escape(meth)}\s*\('),
            re.compile(rf'^\s*(?:[\w:<>,*&\[\]\s]+\s)?{re.escape(meth)}\s*\((?:[^;{{]*$|[^;]*\{{)')]
    places = [ROOT / 'src/RE' / first / f'{short}.cpp', ROOT / 'include/RE' / first / f'{short}.h']
    places += sorted(ROOT.glob(f'src/RE/*/{short}.cpp')) + sorted(ROOT.glob(f'include/RE/*/{short}.h'))
    decl = re.compile(rf'^\s*(?:class|struct)\s+{re.escape(short)}\b[^;]*$')
    for h in sorted(ROOT.glob('include/RE/*/*.h')):
        if h not in places and any(decl.match(l) for l in h.read_text(encoding='utf-8', errors='replace').splitlines()):
            places.append(h)
    for p in places:
        if not p.is_file():
            continue
        lines = p.read_text(encoding='utf-8', errors='replace').splitlines()
        start = next((i for i, l in enumerate(lines) if decl.match(l)), 0)
        for k, pat in enumerate(pats):
            for no, l in enumerate(lines, 1):
                if k == 1 and no <= start:
                    continue
                if pat.search(l) and not l.rstrip().endswith(';'):
                    return f'{p.relative_to(ROOT).as_posix()}:{no}'
    sys.exit(f'{qual}: no definition found in {CITE}; check the name, or credit it by hand')


refs = [locate(m) for m in methods]
if len(refs) == 1:
    credit = f'{what} follows, same shape, {CITE} {refs[0]} ({LICENCE}); that body was not opened.'
else:
    credit = (f'{what} follows, same shape, {CITE} ' + ', '.join(f'{r} ({m})' for r, m in zip(refs, methods))
              + f' ({LICENCE}); those bodies were not opened.')
line = '// Adapted bodies: none known. ' + credit
SPDX_RE = re.compile(r'^// SPDX-License-Identifier: .*$', re.M)
for f in (cpp, hdr):
    t = f.read_text(encoding='utf-8')
    spdx = SPDX_RE.findall(t)
    if SPDX in spdx:
        pass
    elif not spdx:
        t = SPDX + '\n' + t
    elif spdx == ['// SPDX-License-Identifier: CC0-1.0']:
        t = SPDX_RE.sub(lambda m: SPDX, t, count=1)
    else:  # keep the other notice (NG MIT and the GPL fork may both apply) and add ours after it
        last = list(SPDX_RE.finditer(t))[-1]
        t = t[:last.end()] + '\n' + SPDX + t[last.end():]
    if GPL and f == hdr:
        label = '// ' + ', '.join(m.split('::')[-1] for m in methods) + f': COMMUNITY({CITE}, GPL-3.0)'
        if label not in t:
            labels = list(re.finditer(r'^// .*: (?:COMMUNITY|GUESS|EXE_RTTI|CRASHLOGGER_PDB|SIBLING|SYMBOLS|OBSERVED).*$',
                                      t, flags=re.M))
            at = labels[-1].end() if labels else list(SPDX_RE.finditer(t))[-1].end()
            t = t[:at] + '\n' + label + t[at:]
    if f == cpp:
        m = re.search(r'^// Adapted bodies:(.*)$', t, flags=re.M)
        if m:
            old = m.group(1).strip()
            if old.startswith('none known. '):
                line = line + ' ' + old[len('none known. '):] if credit not in old else '// Adapted bodies: ' + old
            elif old not in ('none', 'none known', 'none known.'):
                print(f'note: replaced the old Adapted bodies text ({len(old)} characters); add back anything still true')
            t = re.sub(r'^// Adapted bodies:.*$', lambda _m: line, t, count=1, flags=re.M)
        else:
            t = t.replace('#include', line + '\n#include', 1)
    f.write_text(t, encoding='utf-8', newline='\n')
print(line)
print('now run compare for this unit')

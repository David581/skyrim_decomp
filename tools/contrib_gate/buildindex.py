"""Build hashed 8 token window indexes of the local community and sibling sources, once per source pin.

usage: python tools/contrib_gate/buildindex.py
Reads the pinned checkouts that `contrib.py setup` fetched under .local/sources and writes, under
.local/contrib/gate-index/:
  ng.u64        windows in CommonLibSSE-NG
  gplonly.u64   windows in the GPL fork (powerof3/CommonLibSSE) that do not occur in CommonLibSSE-NG
  sibling.u32   windows in the admitted sibling decompilations (32 bit hashes; only used for long runs)
Only hashes are stored, never source text. Takes about a minute; rerun when a source pin moves.
"""
import os
import sys
from array import array

from _common import INDEX, NG_REPO, GPL_REPO, K, h64, sibling_repos, source, tokens

EXT = ('.h', '.hpp', '.c', '.cpp', '.inl', '.ipp', '.hxx', '.cxx')


def windows(root):
    for d, ds, fs in os.walk(root):
        ds[:] = [x for x in ds if x != '.git']
        for fn in fs:
            if not fn.lower().endswith(EXT):
                continue
            p = os.path.join(d, fn)
            if os.path.getsize(p) > 30_000_000:
                continue
            try:
                t = tokens(open(p, encoding='utf-8', errors='replace').read())
            except OSError:
                continue
            for j in range(len(t) - K + 1):
                yield tuple(t[j:j + K])


def hashes(*repos):
    s = set()
    for repo in repos:
        root = source(repo)[0]
        if not root.is_dir():
            sys.exit(f'{repo}: no local checkout at {root}; run contrib.py setup first')
        for w in windows(root):
            s.add(h64(w))
        print(' ', repo, len(s), flush=True)
    return s


def save(name, values, code):
    a = array(code, sorted(values))
    with open(INDEX / name, 'wb') as f:
        a.tofile(f)
    print(name, len(a), 'entries', flush=True)


INDEX.mkdir(parents=True, exist_ok=True)
ng = hashes(NG_REPO)
gpl = hashes(GPL_REPO)
save('ng.u64', ng, 'Q')
save('gplonly.u64', gpl - ng, 'Q')
del gpl
present = [r for r in sibling_repos() if source(r)[0].is_dir()]
save('sibling.u32', {h & 0xFFFFFFFF for h in hashes(*present)} if present else set(), 'I')

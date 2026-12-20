"""Rank unmatched functions by how ready they are to be drafted, callee-first.

A function is ready when every function it calls or tail-calls is already matched. Such a
function compiles against real declarations of its callees, so a drafter needs no stand-in
symbols for them. Calls through import thunks are left out of the callee sets, since an import
stub is never matched, and so are calls to the compiler-runtime helpers in `CRT_CALLEES`, which
drafts bind by their runtime names and which are never drafted. The functions that unblock the
most callers per byte come first (`unlock_rank`, see `rank`); the rest are ordered by size bucket
(small first) and, inside a bucket, by how many other unmatched functions call them (more first),
so each match also moves callers toward ready. Beside the ready entries, `hubs` lists the unmatched
functions that are not ready themselves but unblock the most callers per byte, with the callees they
still miss, so they can be drafted against stand-in declarations of those callees. The queue is
advisory: it never claims, locks or accepts anything.

Input is the private function table derived locally from the pinned image plus the public
data/progress.json. Only RVAs, sizes and counts are written. Nothing here is evidence of a match.
"""
import argparse
import json
from pathlib import Path
import sys

from claimable import sharded_json, write_sharded

SCHEMA = 1
QUEUE_PATH = 'data/ready-queue.json'
ROWS_PER_PART = 4000
# Upper bounds (exclusive) of the size buckets; a function above the last bound is its own bucket.
BUCKETS = (16, 64, 256, 1024)
# Unlock order: callers a function unblocks (each caller's credit split across its missing callees)
# per byte of the function plus a fixed per-function cost. Measured on the ready set, this order
# makes several times more callers ready than the size-bucket order for the same bytes drafted.
UNLOCK_TOP = 500
UNLOCK_MIN = 2.0
UNLOCK_COST = 32
# Hubs: unmatched functions that are not ready, in the same unlock-per-byte order and floor as
# `unlock_rank`; at most HUB_TOP are listed.
HUB_TOP = 500
# Compiler-runtime (CRT/vcruntime) functions linked into each build, {build id: {rva: runtime name}}.
# The compiler emits calls to them (function-local statics, atexit registration of static
# destructors, array new/delete with constructors or destructors, stack probes), so a draft binds
# them by these names and never reconstructs them. Kept only where matched functions or unit symbol
# maps on main already bind the RVA by that name. The /GS helpers (__security_check_cookie,
# __report_rangecheckfailure) are left out until a /GS match (a `-gs` recipe, #2107) is merged and
# binds them; __security_check_cookie is in the public symbol map meanwhile. Every RVA in
# data/crt-bind-defaults.json for a build is listed here too.
CRT_CALLEES = {
    'sse-steam-1-7-104': {
        0x15a7930: 'atexit',
        0x15a7c7c: '_Init_thread_abort',
        0x15a7cac: '_Init_thread_footer',
        0x15a7d0c: '_Init_thread_header',
        0x15a7e5c: '??_M@YAXPEAX_K1P6AX0@Z@Z',  # `eh vector destructor iterator'
        0x15a7f70: '__chkstk',
        0x15a7fc4: '??_L@YAXPEAX_K1P6AX0@Z2@Z',  # `eh vector constructor iterator'
    },
}


def bucket(size):
    for i, bound in enumerate(BUCKETS):
        if size < bound:
            return i
    return len(BUCKETS)


def callee_set(row):
    return set(row.get('callees') or []) | set(row.get('tail_callees') or [])


def per_byte(e):
    """Sort key: callers unblocked per (size + UNLOCK_COST) bytes, best first."""
    return -e['unlock'] / (e['size'] + UNLOCK_COST), -e['blocks'], e['size'], e['rva']



def rank(rows, matched, runtime=frozenset()):
    """Return (ready entries in order, counts) from function-table rows and the matched RVA set.

    Only ordinary functions the local classifier has not marked unsupported are queued; other
    kinds have their own generators. A callee that is not matched, whatever its kind, keeps its
    caller out of the ready set, except an import thunk or a compiler-runtime function (an RVA in
    `runtime`), which is never matched and is left out. Runtime functions are not queued either.

    Each entry has `blocks` (unmatched callers), `unlocks` (callers whose last missing callee it
    is) and `unlock`, the sum over supported callers of 1 / (their missing callees). The
    `UNLOCK_TOP` entries with `unlock` of at least `UNLOCK_MIN`, by `unlock` per (size + UNLOCK_COST)
    descending, come first and carry `unlock_rank` (1 is best); the rest follow in size-bucket order.

    Returns (entries, hubs, counts). Hubs are the supported unmatched functions that are not ready
    and have `unlock` of at least `UNLOCK_MIN`, in the same order, at most `HUB_TOP`; each carries
    `hub_rank` and `missing`, its own unmatched callees by RVA.
    """
    kinds = {r['rva']: r.get('kind') for r in rows}
    open_rows = [r for r in rows if r.get('kind') == 'ordinary' and r['rva'] not in matched
                 and r['rva'] not in runtime]
    open_rva = {r['rva'] for r in open_rows}
    pending = {r['rva']: {c for c in callee_set(r) - matched - runtime
                          if c != r['rva'] and kinds.get(c) != 'import-thunk'}
               for r in open_rows}
    blocks, unlocks, share = {}, {}, {}
    for r in open_rows:
        caller, missing = r['rva'], pending[r['rva']]
        supported = (r.get('v2') or {}).get('verdict') != 'unsupported'
        for callee in missing:
            blocks[callee] = blocks.get(callee, 0) + 1
            if len(missing) == 1:
                unlocks[callee] = unlocks.get(callee, 0) + 1
            if supported:
                share[callee] = share.get(callee, 0) + 1 / len(missing)
    entries, waiting = [], []
    for r in open_rows:
        if (r.get('v2') or {}).get('verdict') == 'unsupported':
            continue
        e = {'rva': r['rva'], 'size': r['size'], 'blocks': blocks.get(r['rva'], 0),
             'unlocks': unlocks.get(r['rva'], 0), 'unlock': round(share.get(r['rva'], 0), 2)}
        if pending[r['rva']]:
            if e['unlock'] >= UNLOCK_MIN:
                waiting.append(dict(e, missing=sorted(pending[r['rva']])))
        else:
            entries.append(e)
    entries.sort(key=lambda e: (bucket(e['size']), -e['blocks'], e['size'], e['rva']))
    ranked = sorted((e for e in entries if e['unlock'] >= UNLOCK_MIN), key=per_byte)[:UNLOCK_TOP]
    for position, e in enumerate(ranked, 1):
        e['unlock_rank'] = position
    entries = ranked + [e for e in entries if 'unlock_rank' not in e]
    hubs = sorted(waiting, key=per_byte)[:HUB_TOP]
    for position, h in enumerate(hubs, 1):
        h['hub_rank'] = position
    counts = {'unmatched_ordinary': len(open_rows), 'ready': len(entries),
              'blocking_unmatched_ordinary': sum(1 for rva in blocks if rva in open_rva), 'hubs': len(hubs)}
    return entries, hubs, counts


def build(rows, progress, limit=None):
    matched = {f['rva'] for f in progress['functions'] if f['status'] == 'matched'}
    entries, hubs, counts = rank(rows, matched, frozenset(CRT_CALLEES.get(progress['target_build_id'], {})))
    listed = entries[:limit]
    return {'schema_version': SCHEMA, 'build_id': progress['target_build_id'],
            'progress_updated_at': progress.get('updated_at'),
            'derivation': 'local function table call graph against matched functions in data/progress.json; '
                          'import thunks and listed compiler-runtime functions count as bound; '
                          'advisory ordering only, not evidence of a match',
            'order': 'unlock_rank first (unlock per size + 32 bytes, best first), then size bucket '
                     '(<16, <64, <256, <1024, larger), blocks descending, size, rva',
            'hubs_order': 'not ready (own callees still unmatched); unlock per size + 32 bytes, best first; '
                          'missing lists the unmatched callees a draft declares as stand-ins',
            'counts': dict(counts, listed=len(listed)),
            'hubs': [dict(hex_rva(h), missing=[f'0x{c:x}' for c in h['missing']]) for h in hubs],
            'entries': [hex_rva(e) for e in listed]}


def hex_rva(e):
    return {'rva': f'0x{e["rva"]:x}', **{k: v for k, v in e.items() if k != 'rva'}}


def load_rows(path):
    with open(path) as fh:
        return [json.loads(line) for line in fh if line.strip()]


def read_queue(repo, build_id):
    """Read the published queue for this build, including all its parts."""
    try:
        queue = sharded_json(repo, QUEUE_PATH, 'entries')
        listed = queue.get('counts', {}).get('listed', len(queue['entries']))
        if queue.get('build_id') == build_id and listed == len(queue['entries']):
            return queue
    except (OSError, ValueError, KeyError, TypeError, AttributeError):
        pass
    return {}


def load_queue(repo):
    """The published queue's ready entries as {rva int: entry}, or {} when unavailable."""
    return _keyed(repo, 'entries')


def load_hubs(repo):
    """The published queue's hubs (not ready) as {rva int: entry}, or {} when unavailable."""
    return _keyed(repo, 'hubs')


def _keyed(repo, key):
    try:
        progress = json.loads((Path(repo) / 'data/progress.json').read_text())
        queue = read_queue(repo, progress.get('target_build_id'))
        return {int(e['rva'], 16): e for e in queue.get(key, [])}
    except (OSError, ValueError, KeyError, TypeError, AttributeError):
        return {}


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument('--function-table', required=True, help='private functions.jsonl from your own pinned image')
    ap.add_argument('--repo', default=str(Path(__file__).resolve().parent.parent))
    ap.add_argument('--limit', type=int, help='truncate an export made with --out')
    ap.add_argument('--out', type=Path, help=f'output path (default <repo>/{QUEUE_PATH})')
    args = ap.parse_args(argv)
    published = Path(args.repo) / QUEUE_PATH
    publishing = args.out is None or args.out.resolve() == published.resolve()
    if args.limit is not None and (publishing or args.limit < 0):
        ap.error('--limit requires a separate --out path and a nonnegative count')
    progress = json.loads((Path(args.repo) / 'data/progress.json').read_text())
    doc = build(load_rows(args.function_table), progress, args.limit)
    if publishing:
        write_sharded(args.repo, QUEUE_PATH, doc, 'entries', ROWS_PER_PART)
    else:
        args.out.write_text(json.dumps(doc, separators=(',', ':')) + '\n')
    print(json.dumps(doc['counts']))
    return 0


if __name__ == '__main__':
    sys.exit(main())

#!/usr/bin/env python3
"""Which RVAs each reconstruction source file claims, cached by blob so a repeat lookup reads no sources.

`./sr start` and `./sr compare` ask "which units claim these RVAs?". Answering it by searching every
`.cpp` and `.h` under `reconstruction/` opens about 70k files, which costs seconds of system time on
every call. Claims are a pure function of a file's content, so the answer for a committed blob never
changes: this module keeps `{git blob id: claimed RVAs}` in the private store the checkouts of a clone
share, reads only files whose blob it has not seen (the first run in a clone pays for all of them, later
runs pay for what changed), and reads files that differ from their committed blob, or are untracked,
straight from disk.

The cache holds RVAs only. It is private, never published, and always rebuilt when it is missing,
unreadable or written for another version of the claim parser.
"""
import hashlib
import json
import os
import subprocess
import tempfile
from pathlib import Path

import rva_headers

SOURCE_SUFFIXES = ('.cpp', '.h')
ROOT_DIR = 'reconstruction'
STORE_NAME = 'claims-by-blob.json'
VERSION = 1
MAX_BLOBS = 300_000   # past this the cache keeps only the blobs of the current tree


def parser_stamp():
    """Changes whenever the claim parser does, so a cache written by an older parser is ignored."""
    return hashlib.sha256(Path(rva_headers.__file__).read_bytes()).hexdigest()[:16] + f'-{VERSION}'


def store_dir(root, env=None):
    """The private directory the checkouts of one clone share (same rule as `ctx.shared`)."""
    import local_paths
    env = os.environ if env is None else env
    override = env.get('SR_SHARED_DIR')
    if override:
        path = Path(override).expanduser()
        base = path if path.is_absolute() else Path(root) / path
    elif env.get('SR_LOCAL_DIR'):
        base = local_paths.local_dir(root, env)
    else:
        base = local_paths.main_checkout_local(root) or Path(root) / '.local'
    return base / 'contrib' / 'claim-index'


def read_source(path):
    return Path(path).read_text(encoding='utf-8-sig', errors='replace')


def claimed(path):
    return sorted(rva_headers.claimed_rvas([read_source(path)]))


def _git(root, *args):
    proc = subprocess.run(['git', *args], cwd=root, capture_output=True, timeout=120)
    if proc.returncode:
        raise OSError(f'git {args[0]} failed')
    return proc.stdout.decode('utf-8', errors='replace')


def tracked_blobs(root):
    """{path: blob id} for the source files present in the working tree (not skip-worktree)."""
    out = {}
    for entry in _git(root, 'ls-files', '-s', '-t', '-z', '--', ROOT_DIR).split('\0'):
        head, _, path = entry.partition('\t')
        fields = head.split()
        if len(fields) != 4 or fields[0] != 'H' or fields[3] != '0' or not path.endswith(SOURCE_SUFFIXES):
            continue
        out[path] = fields[2]
    return out


def changed_paths(root):
    """Paths whose working-tree content may differ from the committed blob, untracked ones included."""
    out = set()
    entries = _git(root, 'status', '--porcelain=v1', '-z', '-uall', '--', ROOT_DIR).split('\0')
    i = 0
    while i < len(entries):
        entry = entries[i]
        i += 1
        if len(entry) < 4:
            continue
        out.add(entry[3:])
        if entry[0] in 'RC':
            i += 1
            out.add(entries[i - 1])
    return {p for p in out if p.endswith(SOURCE_SUFFIXES)}


def load(path, stamp):
    try:
        doc = json.loads(Path(path).read_text())
        if doc.get('stamp') == stamp and isinstance(doc.get('blobs'), dict):
            return doc['blobs']
    except (OSError, ValueError, AttributeError):
        pass
    return {}


def save(path, stamp, blobs):
    path = Path(path)
    try:
        path.parent.mkdir(parents=True, exist_ok=True)
        fd, tmp = tempfile.mkstemp(prefix=path.name + '.', dir=path.parent)
        with os.fdopen(fd, 'w') as fh:
            json.dump({'stamp': stamp, 'blobs': blobs}, fh, separators=(',', ':'))
        os.replace(tmp, path)
    except OSError:
        pass  # a cache that cannot be written only costs the next lookup a rebuild


def claims_by_path(root, cache_dir=None):
    """{path: set of RVAs} for every source file under reconstruction/ in the working tree.

    Raises OSError when git cannot list the files (the caller falls back to reading everything).
    """
    root = Path(root)
    stamp = parser_stamp()
    cache_file = (Path(cache_dir) if cache_dir else store_dir(root)) / STORE_NAME
    blobs = load(cache_file, stamp)
    tracked = tracked_blobs(root)
    dirty = changed_paths(root)
    result, grew = {}, False
    for path, oid in tracked.items():
        if path in dirty:
            continue
        rvas = blobs.get(oid)
        if rvas is None:
            try:
                rvas = claimed(root / path)
            except OSError:
                continue
            blobs[oid] = rvas
            grew = True
        if rvas:
            result[path] = set(rvas)
    for path in dirty:
        file = root / path
        if file.is_file():
            rvas = set(claimed(file))
            if rvas:
                result[path] = rvas
    if grew:
        # Another checkout may have added entries since this one loaded the file; keep theirs too.
        merged = {**load(cache_file, stamp), **blobs}
        if len(merged) > MAX_BLOBS:
            merged = {oid: merged[oid] for oid in set(tracked.values()) if oid in merged}
        save(cache_file, stamp, merged)
    return result


def search(root, rvas, cache_dir=None):
    """{path: claimed subset of `rvas`} for the source files that claim any of them."""
    wanted = set(rvas)
    return {path: hit for path, found in claims_by_path(root, cache_dir).items() if (hit := found & wanted)}


if __name__ == '__main__':
    import sys
    if sys.argv[1:] == ['--warm']:
        # Read every source whose blob is not cached yet, so the next `start` or `compare` reads none.
        print(f'{len(claims_by_path(Path.cwd()))} source files claim RVAs')
        sys.exit(0)
    for rel, hit in sorted(search(Path.cwd(), {int(a, 0) for a in sys.argv[1:]}).items()):
        print(rel, ' '.join(f'{v:#x}' for v in sorted(hit)))

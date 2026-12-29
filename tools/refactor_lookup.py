#!/usr/bin/env python3
"""Find lines containing an ASCII identifier in committed reconstruction/*.h and *.cpp.

    python3 tools/refactor_lookup.py TESForm --head main --limit 50
    python3 tools/refactor_lookup.py TESForm --head main --expect <previous-full-SHA>

Search regular files recursively, including comments and literals. Each matching
physical line appears once, ordered by path then line number. A hit says nothing about C++
bindings. Working tree edits are invisible. Pass a full commit ID to --expect
to reject a moving branch before reusing positions from an earlier lookup.

The disposable .local/refactor-lookup cache retains the latest result per name.
The first search scans source blobs. Later searches for that name read only
changed blobs between committed trees, even across moves and rollbacks.
"""
import argparse
from contextlib import closing
import hashlib
import json
import os
from pathlib import Path
import re
import sqlite3
import subprocess
import sys
import tempfile

import refactor_impact as impact


CACHE = '.local/refactor-lookup'


def first_hits(repo, name, commit):
    """A parallel cold scan. Only paths, line numbers and the matched word leave Git."""
    env = os.environ.copy()
    for key in ('GIT_DIR', 'GIT_WORK_TREE', 'GIT_COMMON_DIR', 'GIT_INDEX_FILE',
                'GIT_GLOB_PATHSPECS', 'GIT_NOGLOB_PATHSPECS', 'GIT_LITERAL_PATHSPECS', 'GIT_ICASE_PATHSPECS'):
        env.pop(key, None)
    # Keep Git diagnostics on stderr distinguishable from optional tracing.
    for key, value in os.environ.items():
        if key.startswith('GIT_TRACE') and value.lower() in ('1', '2', 'true'):
            env.pop(key, None)
    env.update(LC_ALL='C', GIT_NO_LAZY_FETCH='1')
    command = ['git', '--no-replace-objects', 'grep', '-n', '-z', '-o', '-a', '-F', '-w',
               '--no-column', '--no-color', '--no-heading', '--no-break', '--no-textconv',
               '--no-recurse-submodules', '--full-name', '-e', name, commit, '--',
               ':(top,glob)reconstruction/**/*.cpp', ':(top,glob)reconstruction/**/*.h']
    prefix, suffix = commit.encode() + b':', b'\0' + name.encode() + b'\n'
    # Git can report a missing blob on stderr and still exit 0 or 1.
    with tempfile.TemporaryFile() as errors, subprocess.Popen(
            command, cwd=repo, env=env, stdout=subprocess.PIPE, stderr=errors) as proc:
        record = b''
        for part in proc.stdout:
            record += part
            if not record.endswith(suffix):
                continue  # newline in a Git filename
            if not record.startswith(prefix):
                raise ValueError('unexpected git grep response')
            path, line = record[len(prefix):-len(suffix)].split(b'\0')
            yield path.decode(), int(line)
            record = b''
        if record or proc.wait() not in (0, 1) or os.fstat(errors.fileno()).st_size:
            raise ValueError('incomplete git grep, check local objects and Git configuration')


def refresh(db, repo, name, previous, head):
    token = name.encode('ascii')
    pattern = re.compile(rb'\b' + token + rb'\b')
    files = []
    for path, old, mode, oid in impact.changes(repo, previous, head):
        if not path.startswith('reconstruction/') or not path.endswith(('.cpp', '.h')):
            continue
        if old != '000000':
            db.execute('DELETE FROM hit WHERE path=?', (path,))
        if mode in ('100644', '100755'):
            files.append((path, oid))

    for i in range(0, len(files), 2048):
        batch = files[i:i + 2048]
        for (path, _), raw in zip(batch, impact.blobs(repo, [oid for _, oid in batch])):
            if token in raw:
                db.executemany('INSERT INTO hit VALUES(?,?)',
                               ((path, n) for n, line in enumerate(raw.split(b'\n'), 1)
                                if pattern.search(line)))


def lookup(repo, name, head='HEAD', limit=100, expect=None):
    if not re.fullmatch('[A-Za-z_][A-Za-z_0-9]*', name) or limit < 0:
        raise ValueError('expected an ASCII identifier and nonnegative limit')
    repo = Path(repo).resolve()
    if Path(impact.git(repo, 'rev-parse', '--show-toplevel').decode().strip()).resolve() != repo:
        raise ValueError('--repo must name the Git working tree root')
    commit = impact.revision(repo, head)
    if expect is not None and expect != commit:
        raise ValueError('stale snapshot')
    # Different names can be searched concurrently without holding one writer lock.
    key = hashlib.sha256(Path(__file__).read_bytes() + Path(impact.__file__).read_bytes() + name.encode())
    path = repo / CACHE / (key.hexdigest() + '.sqlite')
    if path.resolve() != path:
        raise ValueError('refusing symlinked cache')
    path.parent.mkdir(parents=True, exist_ok=True)
    with closing(sqlite3.connect(path, timeout=120)) as db, db:
        db.execute('BEGIN IMMEDIATE')
        db.execute('CREATE TABLE IF NOT EXISTS snapshot(id INTEGER PRIMARY KEY, revision TEXT)')
        db.execute('CREATE TABLE IF NOT EXISTS hit(path TEXT, line INTEGER, PRIMARY KEY(path,line)) WITHOUT ROWID')
        saved = db.execute('SELECT revision FROM snapshot WHERE id=1').fetchone()
        if not saved or saved[0] != commit:
            try:
                previous = impact.revision(repo, saved[0]) if saved else None
            except ValueError:
                previous = None  # pruned commit after a branch rewrite
            if previous is None:
                db.execute('DELETE FROM hit')
                db.executemany('INSERT OR IGNORE INTO hit VALUES(?,?)', first_hits(repo, name, commit))
            else:
                refresh(db, repo, name, previous, commit)
            db.execute('REPLACE INTO snapshot VALUES(1,?)', (commit,))
        total, = db.execute('SELECT count(*) FROM hit').fetchone()
        rows = db.execute('SELECT path,line FROM hit ORDER BY path,line LIMIT ?', (min(limit, total),))
        hits = [dict(path=p, line=n) for p, n in rows]
        if impact.revision(repo, head) != commit:
            raise ValueError('stale snapshot')
    return dict(head=commit, identifier=name, hits=hits, total=total, truncated=total > limit)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('identifier')
    parser.add_argument('--repo', default='.')
    parser.add_argument('--head', default='HEAD')
    parser.add_argument('--expect', help='require this exact commit ID')
    parser.add_argument('--limit', type=int, default=100, help='maximum matching lines')
    args = parser.parse_args()
    try:
        result = lookup(args.repo, args.identifier, args.head, args.limit, args.expect)
    except (OSError, ValueError, sqlite3.Error) as exc:
        print(json.dumps(dict(error=str(exc))), file=sys.stderr)
        return 1
    print(json.dumps(result))
    return 0


if __name__ == '__main__':
    sys.exit(main())

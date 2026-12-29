#!/usr/bin/env python3
"""Advisory include impact between two committed Git snapshots.

    python3 tools/refactor_impact.py --base HEAD~1 --head HEAD

Compare reconstruction/*.cpp (recursively) under source_digest's default include
roots. This does not model recipe/SDK/toolchain changes, apply edits or confer
acceptance. Only committed files count. Nonregular entries, case collisions,
wrong-case include candidates, unresolved quoted includes and dependencies
outside reconstruction/ are refused. The CLI reports totals before applying
--limit to each list. A truncated result is not a complete recheck plan.

One disposable SQLite snapshot stores paths, resolved closures and unsuccessful
include probes under .local/refactor-impact. A newly added file can turn a miss
into an ambiguous quote or replace an SDK header. Re-resolve every unit that
probed the path, including misses, before selecting affected units.
"""
import argparse
from contextlib import closing, contextmanager
from functools import lru_cache
import hashlib
import io
import json
import os
from pathlib import Path, PurePosixPath
import posixpath
import sqlite3
import subprocess
import sys

import source_digest as gate


def git(repo, *args, data=None):
    env = os.environ.copy()
    for key in ('GIT_DIR', 'GIT_WORK_TREE', 'GIT_COMMON_DIR', 'GIT_INDEX_FILE'):
        env.pop(key, None)
    env['GIT_NO_LAZY_FETCH'] = '1'
    result = subprocess.run(['git', '--no-replace-objects', *args], cwd=repo, env=env,
                            input=data, capture_output=True)
    if result.returncode:
        raise ValueError(f'git {args[0]} failed, check repository and local revisions')
    return result.stdout


def revision(repo, ref):
    return git(repo, 'rev-parse', '--verify', '--end-of-options', ref + '^{commit}').decode().strip()


def changes(repo, previous, current):
    """New file identities, including added/deleted directories for loose angle lookups."""
    if previous is None:
        for row in git(repo, 'ls-tree', '-r', '-t', '-z', current).split(b'\0')[:-1]:
            info, path = row.split(b'\t', 1)
            mode, _, oid = info.decode().split()
            yield path.decode(), '000000', mode, oid
    elif previous != current:
        records = git(repo, 'diff-tree', '-r', '-t', '--raw', '--no-renames', '--no-abbrev',
                      '--ignore-submodules=none', '--no-commit-id', '-z', previous, current).split(b'\0')
        for i in range(0, len(records) - 1, 2):
            old, new, _, oid, _ = records[i][1:].decode().split()
            if old != '040000' or new != '040000':
                yield records[i + 1].decode(), old, new, oid


def blobs(repo, objects):
    out = io.BytesIO(git(repo, 'cat-file', '--batch', data=''.join(oid + '\n' for oid in objects).encode()))
    for oid in objects:
        actual, kind, size = out.readline().split()
        raw = out.read(int(size))
        if actual.decode() != oid or kind != b'blob' or out.read(1) != b'\n':
            raise ValueError('invalid git blob response')
        yield raw


def scan(raw, path):
    try:
        return gate.quoted_includes(raw, path)
    except ValueError:
        # A header outside all closures may use unsupported syntax. Refuse if reached.
        return None


def closure(unit, lookup, includes):
    """Resolve against a Git tree, mirroring gate.include_closure's includer-chain search."""
    seen, probes, visited = {unit}, {unit.casefold()}, set()
    stack = [(unit, ())]
    while stack:
        name, chain = stack.pop()
        dirs = tuple(dict.fromkeys(posixpath.dirname(p) for p in (name, *reversed(chain))))
        if (name, dirs) in visited:
            continue
        visited.add((name, dirs))
        targets = includes(name)
        if targets is None:
            raise ValueError(f'{name}: include scan refused by source_digest')
        for kind, target in targets:
            path = PurePosixPath(target)
            if path.is_absolute() or '\\' in target or (kind == '<' and '..' in path.parts):
                raise ValueError(f'{name}: unsupported include path')
            bases = (dirs if kind == '"' else ()) + gate.INCLUDE_ROOTS
            found = set()
            for base in bases:
                candidate = posixpath.normpath(posixpath.join(base, target))
                key = candidate.casefold()
                probes.add(key)
                entry = lookup(key)
                if entry is None:
                    continue
                actual, oid = entry
                # A case-insensitive compiler can pick this file before a
                # later exact match. Never return just the latter's users.
                if oid and actual != candidate:
                    raise ValueError(f'{name}: include case mismatch')
                if oid:
                    found.add(candidate)
                elif kind == '<':
                    raise ValueError(f'{name}: inadmissible angle include')
            if not found and kind == '<':
                continue
            if len(found) != 1:
                raise ValueError(f'{name}: {"ambiguous" if found else "unresolved"} quoted include')
            hit = found.pop()
            if not hit.startswith('reconstruction/'):
                raise ValueError(f'{name}: dependency outside reconstruction/')
            seen.add(hit)
            if hit != name and hit not in chain:
                stack.append((hit, chain + (name,)))
    return seen, probes


def is_unit(path):
    return path.startswith('reconstruction/') and path.endswith('.cpp')


def advance(db, repo, previous, current):
    changed, entries, deleted = set(), {}, set()
    for name, old, mode, oid in changes(repo, previous, current):
        if name.split('/')[0] in gate.PRIVATE_DIRS:
            continue
        if mode not in {'000000', '040000', '100644', '100755'} or '\\' in name:
            raise ValueError(f'unsupported tree entry: {name}')
        key = name.casefold()
        changed.add(key)
        if old != '000000':
            deleted.add(key)
        if mode != '000000':
            if key in entries:
                raise ValueError(f'case collision: {name}')
            entries[key] = (name, None if mode == '040000' else oid)

    units = {name for name, oid in entries.values() if oid and is_unit(name)}
    affected, removed = set(), set()
    if previous is not None:
        for key in changed:
            for unit, resolved in db.execute('SELECT unit,resolved FROM probe WHERE key=?', (key,)):
                units.add(unit)
                if resolved:
                    affected.add(unit)
        db.executemany('DELETE FROM file WHERE key=?', ((k,) for k in deleted))
    try:
        db.executemany('INSERT INTO file VALUES(?,?,?)', ((key, *entry) for key, entry in entries.items()))
    except sqlite3.IntegrityError as exc:
        raise ValueError('case collision with existing path') from exc

    @lru_cache(maxsize=None)
    def lookup(key):
        return db.execute('SELECT path,oid FROM file WHERE key=?', (key,)).fetchone()

    # Read all changed sources and the previous closures in batches. New edges to
    # unchanged headers outside these closures will be fetched on demand.
    parsed = {}
    sources = {name: oid for name, oid in entries.values()
               if name.startswith('reconstruction/') and name.endswith(('.h', '.cpp')) and oid}
    if previous is not None:
        for unit in units:
            sources.update(db.execute('SELECT path,oid FROM probe JOIN file USING(key) '
                                      'WHERE unit=? AND resolved AND oid IS NOT NULL', (unit,)))
        db.executemany('DELETE FROM probe WHERE unit=?', ((u,) for u in units))
    paths = list(sources)
    for i in range(0, len(paths), 2048):
        batch = paths[i:i + 2048]
        for name, raw in zip(batch, blobs(repo, [sources[name] for name in batch])):
            parsed[name] = scan(raw, name)

    fetch = lookup if previous is not None else entries.get

    def includes(name):
        if name not in parsed:
            _, oid = fetch(name.casefold())
            parsed[name] = scan(next(blobs(repo, [oid])), name)
        return parsed[name]

    for unit in sorted(units):
        entry = fetch(unit.casefold())
        if not entry or entry[0] != unit or not entry[1]:
            removed.add(unit)
            continue
        files, probes = closure(unit, fetch, includes)
        resolved = {path.casefold() for path in files}
        if changed.intersection(resolved):
            affected.add(unit)
        db.executemany('INSERT INTO probe VALUES(?,?,?)', ((key, unit, key in resolved) for key in probes))
    db.execute('REPLACE INTO snapshot VALUES(1,?)', (current,))
    return sorted(affected - removed), sorted(removed)


@contextmanager
def _snapshot(repo, base):
    """Hold the index at the resolved commit for the whole query."""
    repo = Path(repo).resolve()
    if Path(git(repo, 'rev-parse', '--show-toplevel').decode().strip()).resolve() != repo:
        raise ValueError('--repo must name the Git working tree root')
    cache = repo / '.local/refactor-impact'
    version = hashlib.sha256(Path(__file__).read_bytes() + Path(gate.__file__).read_bytes()).hexdigest()
    path = cache / (version + '.sqlite')
    if path.resolve() != path:
        raise ValueError('refusing symlinked cache')
    cache.mkdir(parents=True, exist_ok=True)
    with closing(sqlite3.connect(path, timeout=120)) as db, db:
        db.execute('BEGIN IMMEDIATE')
        db.execute('CREATE TABLE IF NOT EXISTS snapshot(id INTEGER PRIMARY KEY, revision TEXT)')
        db.execute('CREATE TABLE IF NOT EXISTS file(key TEXT PRIMARY KEY, path TEXT, oid TEXT) WITHOUT ROWID')
        db.execute('CREATE TABLE IF NOT EXISTS probe(key TEXT, unit TEXT, resolved INTEGER, '
                   'PRIMARY KEY(key,unit)) WITHOUT ROWID')
        db.execute('CREATE INDEX IF NOT EXISTS by_unit ON probe(unit)')
        saved = db.execute('SELECT revision FROM snapshot WHERE id=1').fetchone()
        if saved and saved[0] != base:
            try:
                revision(repo, saved[0])
            except ValueError:
                # A branch may have been rewritten and the earlier commit pruned.
                db.execute('DELETE FROM file')
                db.execute('DELETE FROM probe')
                saved = None
        if not saved or saved[0] != base:
            advance(db, repo, saved[0] if saved else None, base)
        yield db


def consumers(repo, ref, sources):
    """All committed units including each exact input, without a CLI path limit."""
    commit = revision(repo, ref)
    for name, raw in sources.items():
        if git(repo, 'cat-file', 'blob', f'{commit}:{name}') != raw:
            raise ValueError(f'{name}: stale input for consumer check')
    with _snapshot(repo, commit) as db:
        query = 'SELECT unit FROM probe WHERE key=? AND resolved ORDER BY unit'
        return commit, {name: [row[0] for row in db.execute(query, (name.casefold(),))]
                        for name in sources}


def impact(repo, base, head='HEAD'):
    base, head = revision(repo, base), revision(repo, head)
    with _snapshot(repo, base) as db:
        units, removed = advance(db, repo, base, head)
    return dict(base=base, head=head, units=units, total=len(units), removed=removed,
                removed_total=len(removed), truncated=False)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--repo', default='.')
    parser.add_argument('--base', required=True)
    parser.add_argument('--head', default='HEAD')
    parser.add_argument('--limit', type=int, default=100, help='maximum paths per list')
    args = parser.parse_args()
    if args.limit < 0:
        parser.error('--limit must be nonnegative')
    try:
        result = impact(args.repo, args.base, args.head)
    except (OSError, ValueError, sqlite3.Error) as exc:
        print(json.dumps(dict(error=str(exc))), file=sys.stderr)
        return 1
    for field in ('units', 'removed'):
        if len(result[field]) > args.limit:
            result['truncated'] = True
            result[field] = result[field][:args.limit]
    print(json.dumps(result))
    return 0


if __name__ == '__main__':
    sys.exit(main())

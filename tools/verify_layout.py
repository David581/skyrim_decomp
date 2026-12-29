"""Check whether two Git trees differ only by a paired layout migration.

    python3 tools/verify_layout.py --base <commit> --head <commit>

Run with trusted tools and a validated base. Reads both path inventories and unpacks every
base match shard, so cost scales with the repository. Only explicit pairs with v2 records
are supported. It replays the migration for the recorded closures that change paths, using
default include roots. An unchanged unit outside them could acquire a new include target.
Use refactor_impact.py for those probes and check.py for full validation. This advisory
check does not compile, review or accept functions.
"""
import argparse
import json
from pathlib import Path
import re
import subprocess
import tempfile

import build_index
import git_context
import migrate_layout as layout
import refactor_impact
import source_moves
import unit_paths
from lint_reconstruction import SOURCE


def require(condition, message):
    if not condition:
        raise ValueError(message)


def paired_moves(before, after, files):
    """Infer old-to-new pairs even when Git reports a delete/add instead of a rename."""
    for history in (before, after):
        require(isinstance(history, dict) and set(history) == {'schema', 'files', 'dirs'}
                and history['schema'] == 1 and isinstance(history['dirs'], dict)
                and isinstance(history['files'], dict), 'invalid move history')
        destinations = history['files'].values()
        require(all(isinstance(p, str) for p in destinations)
                and len(set(destinations)) == len(destinations), 'ambiguous move history')
    require(before['dirs'] == after['dirs'] and before['files'].keys() <= after['files'].keys(),
            'unsupported move history')
    mapping = {}
    for origin, dest in after['files'].items():
        old = before['files'].get(origin, origin)
        if old == dest:
            continue
        src, dst = SOURCE.fullmatch(old), SOURCE.fullmatch(dest)
        require(src and src[3] == 'cpp' and unit_paths.area_accepted(src[1])
                and src[1] not in unit_paths.KIT_DIRS, 'invalid compiled path')
        require(dst and dst[3] == 'cpp' and dst[1] in unit_paths.AREAS, 'invalid destination')
        require(old not in mapping and old.rsplit('/', 1)[0] not in before['dirs'].values(),
                'duplicate move or prior directory move')
        mapping[old] = dest
        mapping[old[:-4] + '.h'] = dest[:-4] + '.h'
    require(mapping and mapping.keys() <= files, 'expected complete source pairs')
    occupied = {name.casefold() for name in files}
    for new in mapping.values():
        require(new.casefold() not in occupied, 'destination collision')
        occupied.add(new.casefold())
    return mapping


def extract(root, entries, names, scratch):
    for name, blob in git_context.blobs(root, entries, names).items():
        path = scratch / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(blob)


def expected_records(scratch, mapping, changes):
    sources, units = set(), {}
    for path, text in layout.match_records(scratch):
        rewritten = layout.rewrite_record(text, mapping)
        if text == rewritten:
            continue
        record = json.loads(text)
        source = record['source']
        require(source['digest_method'] == 'tu-sha256-v2', 'move changes a v1 acceptance')
        unit, names = source['compiled'], set(source['translation_unit'])
        require(mapping.keys() & names and units.get(unit, names) == names, 'inconsistent closure')
        allowed = source_moves.accepted_paths(mapping.get(unit, unit), scratch)
        for run in record['runs']:
            report = run['report']
            require(report['source']['path'] in allowed, 'historical run path lost')
            identity = report['function'].get('internal_identity')
            if identity is not None:
                require(identity['source_path'] in allowed, 'historical internal path lost')
        if 'ci_confirmation' in record:
            require(record['ci_confirmation']['unit'] in allowed, 'historical CI path lost')
        units[unit] = names
        sources.update(names)
        changes[path] = rewritten.encode()
    require(all(p in units for p in mapping if p.endswith('.cpp')), 'unrecorded unit')
    require(mapping.keys() <= sources, 'unrecorded source')
    return sources, units


def check_closures(files, texts, units, mapping, directories=()):
    lookup = {name.casefold(): (name, True) for name in files}
    lookup.update((name.casefold(), (name, None)) for name in directories)
    require(len(lookup) == len(files) + len(directories), 'case collision')
    scans = {name: refactor_impact.scan(text, name) for name, text in texts.items()}
    for unit, names in units.items():
        seen, _ = refactor_impact.closure(mapping.get(unit, unit), lookup.get, scans.get)
        require(seen == {mapping.get(p, p) for p in names}, 'include closure changed')


def expected_index(blob, mapping):
    def cell(path):
        return '| `' + path.removeprefix('reconstruction/').removesuffix('.cpp') + '`'

    units = {cell(old): cell(new) for old, new in mapping.items() if old.endswith('.cpp')}
    lines = []
    for line in blob.decode().splitlines(keepends=True):
        first, sep, rest = line.partition(' |')
        lines.append(units.get(first, first) + sep + rest)
    return ''.join(lines).encode()


def verify(root, base, head):
    """Reproduce the edit set from trusted base blobs. Never check out the proposed tree."""
    top = subprocess.check_output(['git', 'rev-parse', '--show-toplevel'], cwd=root).decode().strip()
    require(Path(root).resolve() == Path(top).resolve(), 'run from the Git repository root')

    def entries(ref):
        oid = subprocess.check_output(['git', 'rev-parse', '--verify', '--end-of-options', ref + '^{tree}'],
                                      cwd=root).decode().strip()
        files = git_context.tree_entries(root, oid, cached=False)[1]
        raw = subprocess.check_output(['git', 'ls-tree', '-rdz', '--name-only', oid], cwd=root)
        directories = set(raw.decode().split('\0')[:-1])
        require(directories <= {p.rpartition('/')[0] for p in files.keys() | directories}, 'empty subtree')
        return files, directories

    (old, old_dirs), (new, new_dirs) = entries(base), entries(head)
    changed = {p for p in old.keys() | new.keys() if old.get(p) != new.get(p)}
    require(all(tree[p][:2] == ('100644', 'blob') for tree in (old, new) for p in changed if p in tree),
            'expected regular files')
    history = source_moves.MOVES
    index = build_index.INDEX
    require({history, index} <= changed & old.keys() & new.keys(), 'expected changed history and index')
    original = git_context.blobs(root, old, [history, index])
    proposed = git_context.blobs(root, new, [history])[history]
    files = {name for name in old if name.startswith('reconstruction/')}
    mapping = paired_moves(json.loads(original[history]), json.loads(proposed), files)
    changes = dict.fromkeys(mapping)
    changes[index] = expected_index(original[index], mapping)
    with tempfile.TemporaryDirectory() as directory:
        scratch = Path(directory)
        (scratch / history).parent.mkdir()
        (scratch / history).write_bytes(original[history])
        layout.update_moves(scratch, {'files': files, 'new_of': mapping})
        changes[history] = (scratch / history).read_bytes()
        require(changes[history] == proposed, 'unexpected history change')
        reports = (p for p in old if re.fullmatch(
            r'reports/[^/]+/(?:0x[0-9a-f]+\.json|packs/match-[0-9a-f]+\.xz)', p))
        extract(root, old, reports, scratch)
        paths, units = expected_records(scratch, mapping, changes)
        require(paths <= files and all(p.endswith(('.h', '.cpp')) for p in paths), 'unsupported source')
        extract(root, old, paths, scratch)
        sources = {p: layout.includes_of(scratch, p, files) for p in paths}
        check_closures(files, {p: s[0].encode() for p, s in sources.items()}, units, {}, old_dirs)
        destinations = (files - mapping.keys()) | set(mapping.values())
        dirs = layout.projected_dirs(sources, mapping, destinations)
        rewritten = {}
        for path, source in sources.items():
            text, edited = layout.rewritten_text(path, source, mapping, destinations, dirs[path])
            dest = mapping.get(path, path)
            rewritten[dest] = text.encode()
            if edited or path in mapping:
                changes[dest] = rewritten[dest]
        check_closures(destinations, rewritten, units, mapping, new_dirs)
    require(changes.keys() == changed, 'missing or unrelated changes')
    blobs = git_context.blobs(root, new, changes)
    for path, expected in changes.items():
        require(blobs.get(path) == expected, f'unexpected change to {path}')
    return len(mapping) // 2, sum(p.startswith('reports/') for p in changes)


def main():
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument('--base', required=True)
    parser.add_argument('--head', required=True)
    args = parser.parse_args()
    try:
        pairs, records = verify(Path.cwd(), args.base, args.head)
    except (ValueError, OSError, KeyError, TypeError, subprocess.CalledProcessError, layout.Refusal) as exc:
        parser.exit(1, f'verify_layout: {exc}\n')
    print(f'Layout replay agrees: {pairs} pairs, {records} match records')


if __name__ == '__main__':
    main()

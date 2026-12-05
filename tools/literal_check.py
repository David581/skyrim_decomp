#!/usr/bin/env python3
"""Report matched records whose bound string literal or pool constant differs from the image (local only).

    python3 tools/literal_check.py --image <your SkyrimSE.exe> [--json .local/literal-check.json]

Needs the pinned image; public CI cannot run it. It reads only the repository (inventory, match
records, symbol maps) and the image, compiles nothing and changes nothing (issue #1663).

For every symbol map a matched record binds, each `??_C@` entry is checked against the byte length
and CRC its name declares, and each `__real@` / `__xmm@` / `__ymm@` entry against the value its
name spells (tools/literal_content.py). A map is shared by the functions of a unit, so a wrong
entry is counted for a record only when the function's own target code, or one of the funclet
ranges its report names, holds a field that addresses the entry. Wrong entries no matched function
addresses that way are counted apart.

Not checked here: `__mask@` constants and other COMDAT data, whose content only the compiled
object states. The comparison itself checks those (tools/verifier/verify_function.py).

The output holds RVAs, kinds, lengths and counts; no names, no literal text, no bytes.
Exit status: 0 nothing differs, 1 something differs, 2 the check could not run.
"""
import argparse
import hashlib
import json
from pathlib import Path
import struct
import sys

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import literal_content  # noqa: E402
from pecoff import PeImage, Reject  # noqa: E402
import record_store  # noqa: E402

REPO = HERE.parent


def addresses(image, ranges, low, high):
    """Whether a 4-byte field in one of the `(rva, size)` ranges addresses an RVA in [low, high).

    The field is read as every AMD64 rip-relative form (REL32 to REL32_5) and as an image-relative
    address; no disassembly is needed, and a chance hit would need to land in the few bytes asked for.
    """
    for start, size in ranges:
        try:
            data = image.read(start, size, 'function range')[1]
        except Reject:
            continue
        for at in range(len(data) - 3):
            (signed,) = struct.unpack_from('<i', data, at)
            base = start + at + 4 + signed
            if base < high and base + 5 >= low and any(low <= base + tail < high for tail in range(6)):
                return True
            if low <= signed < high:
                return True
    return False


def record_ranges(entry, record):
    """[(rva, size)] of the function and of the funclets its comparator report names."""
    ranges = [(entry['rva'], entry['size'])]
    for run in record.get('runs') or []:
        for start, size in ((run.get('report') or {}).get('coverage') or {}).get('funclet_ranges') or []:
            if (start, size) not in ranges:
                ranges.append((start, size))
    return ranges


def map_entries(image, symbols):
    """([(kind, entry RVA, length)] that differ, number of value names that only an object can check)."""
    wrong, unread = [], 0
    for name, entry in symbols.items():
        kind = literal_content.value_kind(name)
        if kind is None or type(entry.get('rva')) is not int:
            continue
        if literal_content.declared_length(name) is None:
            unread += 1
            continue
        length = literal_content.name_mismatch(name, image, entry['rva'])
        if length is not None:
            wrong.append((kind, entry['rva'], length))
    return wrong, unread


def check_records(repo, image):
    """The report over every `matched` inventory entry of `repo` against the parsed image."""
    repo = Path(repo)
    inventory = json.loads((repo / 'data/progress.json').read_text())
    matched = [f for f in inventory['functions'] if f.get('status') == 'matched']
    maps, findings, addressed, unreadable = {}, [], set(), []
    for fn in matched:
        try:
            record = json.loads(record_store.read_text(repo / fn['report']))
            path = record['symbol_map']['path']
            if path not in maps:
                symbols = json.loads(record_store.read_text(repo / path))['symbols']
                maps[path] = map_entries(image, symbols)
        except (OSError, ValueError, KeyError, TypeError):
            unreadable.append(f'0x{fn["rva"]:x}')
            continue
        wrong = maps[path][0]
        if not wrong:
            continue
        ranges = record_ranges(fn, record)
        for kind, rva, length in wrong:
            if addresses(image, ranges, rva, rva + length):
                addressed.add((path, rva, kind))
                findings.append({'function': f'0x{fn["rva"]:x}', 'kind': kind, 'bound_rva': f'0x{rva:x}',
                                 'bytes': length})
    unaddressed = sorted({(path, rva, kind) for path, (wrong, _unread) in maps.items() for kind, rva, _length in wrong}
                         - addressed)
    counts = {'matched': len(matched), 'symbol_maps': len(maps), 'unreadable_records': len(unreadable),
              'names_only_an_object_can_check': sum(unread for _wrong, unread in maps.values()),
              'wrong_entries_no_matched_function_addresses': len(unaddressed)}
    for kind, key in ((literal_content.LITERAL, 'string_literal'), (literal_content.CONSTANT, 'pool_constant')):
        of_kind = [f for f in findings if f['kind'] == kind]
        counts[f'{key}_functions'] = len({f['function'] for f in of_kind})
        counts[f'{key}_references'] = len(of_kind)
    counts['functions'] = len({f['function'] for f in findings})
    return {'counts': counts, 'findings': sorted(findings, key=lambda f: (f['kind'], int(f['function'], 16))),
            'unaddressed': [{'kind': kind, 'bound_rva': f'0x{rva:x}'} for _path, rva, kind in unaddressed],
            'unreadable': unreadable}


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('--image', required=True, type=Path, help='Pinned target image')
    parser.add_argument('--repo', default=REPO, type=Path, help='Checkout whose records are read')
    parser.add_argument('--json', type=Path, help='Also write the report as JSON')
    parser.add_argument('--summary', action='store_true', help='Print the counts only')
    args = parser.parse_args(argv)
    try:
        blob = args.image.read_bytes()
        target = json.loads((args.repo / 'builds/target.json').read_text())
        if hashlib.sha256(blob).hexdigest() != target['image_sha256']:
            print('literal_check: this is not the pinned image (SHA-256 differs from builds/target.json)',
                  file=sys.stderr)
            return 2
        report = check_records(args.repo, PeImage(blob))
    except (OSError, ValueError, KeyError, Reject) as exc:
        print(f'literal_check: cannot run ({type(exc).__name__}: {exc})', file=sys.stderr)
        return 2
    if args.json:
        args.json.parent.mkdir(parents=True, exist_ok=True)
        args.json.write_text(json.dumps(report, indent=1) + '\n')
    if not args.summary:
        for f in report['findings']:
            print(f'{f["function"]}  {f["kind"]}  {f["bytes"]} bytes  bound RVA {f["bound_rva"]}')
    for key, value in report['counts'].items():
        print(f'{key}: {value}')
    return 1 if report['findings'] or report['unaddressed'] or report['unreadable'] else 0


if __name__ == '__main__':
    raise SystemExit(main())

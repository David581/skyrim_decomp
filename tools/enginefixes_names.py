#!/usr/bin/env python3
"""Function names from aers/EngineFixesSkyrim64 (MIT), joined through Address Library ids.

EngineFixes patches and hooks functions by Address Library id: `RELOCATION_ID(se, ae)`,
`REL::ID(ae)` inside its `SKYRIM_AE` branches, and `{ id, offset }` tables. Where the source names the
function next to the id (a trailing `// Class::Method` comment, a comment that is one member name in a
file about one class, or a `Class_Method` hook or variable name), this tool writes that name for the
id's RVA in the pinned build to `data/enginefixes-names.tsv`.

    python3 tools/enginefixes_names.py generate --source .local/sources/EngineFixesSkyrim64 \\
        --address-library .local/inputs/address-library/extracted/SKSE/Plugins/versionlib-1-7-104-0.bin
    python3 tools/enginefixes_names.py check

A name here is a community guess about what the author called the function, never evidence of identity;
a byte match remains the only acceptance. The checkout is untrusted text: it is only read, never built
or executed. `generate` needs the checkout and the Address Library file; `check` reads the committed table
and validates its shape.

Output: `data/enginefixes-names.tsv`, first line `# COMMUNITY(aers/EngineFixesSkyrim64@<sha7>, MIT)`,
then `rva<TAB>name<TAB>ae_id<TAB>how<TAB>file:line` sorted by RVA.
"""
import argparse
import collections
import re
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
REPOSITORY = 'aers/EngineFixesSkyrim64'
LICENCE = 'MIT'
TABLE = ROOT / 'data/enginefixes-names.tsv'
HEADER = re.compile(r'# COMMUNITY\(aers/EngineFixesSkyrim64@([0-9a-f]{7,40}), MIT\)$')
SUFFIXES = ('.h', '.hpp', '.cpp', '.inl')

CALL = re.compile(r'(RELOCATION_ID|REL::RelocationID|REL::VariantID|VariantID|REL::ID)\s*\(([^()]*)\)')
PAIR = re.compile(r'(?:std::make_pair|std::pair)\s*\(\s*(\d+)\s*,')
COND = re.compile(r'^\s*#\s*(ifdef|ifndef|if|elif|else|endif)\b\s*(\S*)')
QUALIFIED = re.compile(r'\b([A-Z][A-Za-z0-9]*)::(~?[A-Za-z_][A-Za-z0-9_]*)\b')
MEMBER_COMMENT = re.compile(r'~?[A-Za-z_][A-Za-z0-9_]*')
HOOK_NAME = re.compile(r'\b(?:orig_)?([A-Z][A-Za-z0-9]*)_([A-Z][A-Za-z0-9]*)\b(?!\w*_)')
ASSIGNED = re.compile(r'(?:\b|^)((?:orig_)?[A-Za-z][A-Za-z0-9]*_[A-Za-z][A-Za-z0-9]*)\s*(?:=|\{)')
# Source files that are about one class, so a comment that is one member name names that member.
FILE_CLASS = {'src/memory/scrapheap.h': 'ScrapHeap'}
# A slot comment (`vf4`) says which virtual a patch is in, not what it is called.
# A comment about a callee or caller names the function the patch calls or sits in, not the patched one.
OTHER_FUNCTION = re.compile(r'\bcall(?:s|ed|er)?\b|\bcallsite\b', re.I)
NOT_A_NAME = re.compile(r'^(?:vf\d+|Func\d+|sub_[0-9A-Fa-f]+|dtor|ctor|Ctor)$')


def read_addrlib(path):
    """{id: rva} from an Address Library file of format 5 (1.7.x): a count, then one offset per id."""
    buf = Path(path).read_bytes()
    fmt = struct.unpack_from('<i', buf, 0)[0]
    if fmt != 5:
        raise SystemExit(f'{path}: Address Library format {fmt}; only format 5 is read')
    (count,) = struct.unpack_from('<I', buf, 0x5C)
    if len(buf) != 0x60 + 4 * count:
        raise SystemExit(f'{path}: size does not match its id count')
    offsets = struct.unpack_from('<%dI' % count, buf, 0x60)
    return {i: o for i, o in enumerate(offsets) if o}


def above_of(lines, number):
    previous = lines[number - 2].strip() if number >= 2 else ''
    return previous if previous.startswith('//') else ''


def uses(text):
    """[(line number, ae id, line text, comment-only line above or '')] for ids live in the AE build of one file."""
    stack = []
    out = []
    lines = text.splitlines()
    for number, line in enumerate(lines, 1):
        cond = COND.match(line)
        if cond:
            kind, arg = cond.groups()
            if kind in ('ifdef', 'ifndef', 'if'):
                stack.append([kind == 'ifdef' if arg == 'SKYRIM_AE' else True, arg == 'SKYRIM_AE'])
            elif kind == 'else' and stack and stack[-1][1]:
                stack[-1][0] = not stack[-1][0]
            elif kind == 'endif' and stack:
                stack.pop()
            continue
        live = all(s[0] for s in stack)
        for m in CALL.finditer(line):
            args = [a.strip().rstrip('uU') for a in m.group(2).split(',')]
            if m.group(1) == 'REL::ID':
                pick = args[0] if live else None
            elif len(args) in (2, 3):
                pick = args[1]
            else:
                pick = None
            if pick and pick.isdigit():
                out.append((number, int(pick), line, above_of(lines, number)))
        if live:
            for m in PAIR.finditer(line):
                out.append((number, int(m.group(1)), line, above_of(lines, number)))
    return out


def crashlogger_names(root=ROOT):
    """{rva: name} from the committed CrashLogger name map."""
    import glob
    out = {}
    for name_file in glob.glob(str(Path(root) / 'reconstruction/generated/crashlogger_pdb/names/*.tsv')):
        for line in Path(name_file).read_text(encoding='utf-8', errors='replace').splitlines():
            parts = line.split('\t')
            if not line.startswith('#') and len(parts) >= 2:
                out[int(parts[0], 16)] = parts[1]
    return out


def known_classes(root=ROOT, crash=None):
    """Class names the repository already knows: the CrashLogger name map and the symbol-name index."""
    import json
    classes = {n.split('::')[0] for n in (crashlogger_names(root) if crash is None else crash).values() if '::' in n}
    try:
        classes.update(json.loads((Path(root) / 'data/symbol-names.json').read_text())['classes'])
    except (OSError, ValueError, KeyError):
        pass
    return classes


def derive(path, line, above=''):
    """(name, how) the source gives the function on this line, or None. `above` is the previous line
    when it is a comment only; it can name the function in a qualified form, nothing weaker."""
    comment = line.split('//', 1)[1].strip() if '//' in line else ''
    if OTHER_FUNCTION.search(comment) or OTHER_FUNCTION.search(above):
        comment, above = '', ''
    if not comment and above:
        found = QUALIFIED.findall(above)
        if len(found) == 1 and not NOT_A_NAME.match(found[0][1]):
            return f'{found[0][0]}::{found[0][1]}', 'comment-above'
    code = line.split('//', 1)[0]
    found = QUALIFIED.findall(comment)
    if len(found) == 1 and not NOT_A_NAME.match(found[0][1]):
        return f'{found[0][0]}::{found[0][1]}', 'comment'
    cls = FILE_CLASS.get(path)
    if cls and MEMBER_COMMENT.fullmatch(comment) and not NOT_A_NAME.match(comment):
        return f'{cls}::{comment}', 'file-class-comment'
    assigned = ASSIGNED.findall(code)
    for token in assigned:
        m = HOOK_NAME.fullmatch(token.removeprefix('orig_')) or HOOK_NAME.fullmatch(token)
        if m and not NOT_A_NAME.match(m.group(2)):
            return f'{m.group(1)}::{m.group(2)}', 'hook-name'
    return None


def collect(source, classes):
    """{ae id: {name: [(how, file:line)]}} for every file of the checkout; a name needs a class the repository knows."""
    root = Path(source)
    names = collections.defaultdict(lambda: collections.defaultdict(list))
    total = set()
    for path in sorted(root.rglob('*')):
        rel = path.relative_to(root).as_posix()
        if rel.startswith('.git/') or path.suffix not in SUFFIXES or not path.is_file():
            continue
        for number, ae_id, line, above in uses(path.read_text(errors='replace')):
            total.add(ae_id)
            got = derive(rel, line, above)
            if got and got[0].split('::')[0] in classes:
                names[ae_id][got[0]].append((got[1], f'{rel}:{number}'))
    return names, total


def rows(names, addrlib, crash=None):
    """One row per resolved id with exactly one distinct derived name. Ids with conflicting names are skipped,
    and so are RVAs where the CrashLogger map gives a different name: that source reads the function itself,
    while an EngineFixes name may be a local alias for a patch site."""
    crash = crash or {}
    out, skipped = [], []
    for ae_id, by_name in sorted(names.items()):
        rva = addrlib.get(ae_id)
        if rva is None:
            skipped.append((ae_id, 'unresolved'))
        elif len(by_name) != 1:
            skipped.append((ae_id, 'conflict'))
        elif crash.get(rva) not in (None, next(iter(by_name))):
            skipped.append((ae_id, 'crashlogger-differs'))
        else:
            ((name, places),) = by_name.items()
            how, where = places[0]
            out.append((rva, name, ae_id, how, where))
    return sorted(out), skipped


def render(rows_, rev):
    lines = [f'# COMMUNITY({REPOSITORY}@{rev[:7]}, {LICENCE})',
             '# Names the author of aers/EngineFixesSkyrim64 (MIT) gives functions it patches, joined to RVAs of the pinned build',
             '# through Address Library ids. Community guesses, never evidence of identity. Generated by tools/enginefixes_names.py;',
             '# columns: rva, name, Address Library id, how the name was read, source file:line.']
    lines += [f'0x{rva:x}\t{name}\t{ae_id}\t{how}\t{where}' for rva, name, ae_id, how, where in rows_]
    return '\n'.join(lines) + '\n'


def load(path=TABLE):
    """({rva: (name, label)}, label); empty when the table is absent or malformed."""
    try:
        lines = Path(path).read_text(encoding='utf-8').splitlines()
    except OSError:
        return {}, None
    header = HEADER.match(lines[0]) if lines else None
    if not header:
        return {}, None
    label = f'COMMUNITY({REPOSITORY}@{header.group(1)[:7]}, {LICENCE})'
    table = {}
    for line in lines[1:]:
        parts = line.split('\t')
        if line.startswith('#') or len(parts) < 2:
            continue
        try:
            table[int(parts[0], 16)] = (parts[1], label)
        except ValueError:
            return {}, None
    return table, label


def check(path=TABLE):
    problems = []
    try:
        lines = Path(path).read_text(encoding='utf-8').splitlines()
    except OSError as exc:
        return [f'{path}: {exc}']
    if not lines or not HEADER.match(lines[0]):
        problems.append(f'{path}: first line must be "# COMMUNITY({REPOSITORY}@<sha>, {LICENCE})"')
    seen = set()
    for number, line in enumerate(lines[1:], 2):
        if line.startswith('#'):
            continue
        parts = line.split('\t')
        if len(parts) != 5 or not re.fullmatch(r'0x[0-9a-f]+', parts[0]) or not parts[2].isdigit():
            problems.append(f'{path}:{number}: expected rva, name, id, how, file:line')
        elif not re.fullmatch(r'~?[A-Za-z_][A-Za-z0-9_]*::~?[A-Za-z_][A-Za-z0-9_]*', parts[1]):
            problems.append(f'{path}:{number}: name {parts[1]!r} is not Class::member')
        elif parts[0] in seen:
            problems.append(f'{path}:{number}: duplicate rva {parts[0]}')
        else:
            seen.add(parts[0])
    return problems


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split('\n\n')[0])
    sub = ap.add_subparsers(dest='cmd', required=True)
    g = sub.add_parser('generate')
    g.add_argument('--source', required=True, help='checkout of aers/EngineFixesSkyrim64 (read only)')
    g.add_argument('--address-library', required=True, help='versionlib-1-7-104-0.bin of the pinned build')
    g.add_argument('--out', default=str(TABLE))
    sub.add_parser('check')
    args = ap.parse_args(argv)
    if args.cmd == 'check':
        problems = check()
        print('\n'.join(problems) if problems else 'enginefixes names: ok')
        return 1 if problems else 0
    rev = subprocess.run(['git', '-C', args.source, 'rev-parse', 'HEAD'], capture_output=True, text=True, check=True).stdout.strip()
    crash = crashlogger_names()
    names, total = collect(args.source, known_classes(crash=crash))
    table, skipped = rows(names, read_addrlib(args.address_library), crash)
    Path(args.out).write_text(render(table, rev), encoding='utf-8')
    print(f'ids with an AE use: {len(total)}; with a derived name: {len(names)}; written: {len(table)}; '
          f'skipped: {collections.Counter(why for _i, why in skipped)}')
    return 0


if __name__ == '__main__':
    sys.exit(main())

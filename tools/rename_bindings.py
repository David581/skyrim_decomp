r"""Preview one C++ value rename in a self-contained source buffer.

    printf 'int f(int n) { return n + 1; }\n' | python3 tools/rename_bindings.py - --at 10 --to count

Select a parameter, local variable or field declaration by UTF-8 byte offset.
The output is one refactor_patch plan for the input file. Only explicit value
references in this buffer are checked. Other translation units, type names,
metadata, linkage and byte verification remain the caller's responsibility.
This uses the optional host clang++ in C++17 mode and never writes sources.
"""
import argparse
from bisect import bisect_left
import hashlib
import json
from pathlib import Path
import re
import subprocess
import sys
from tempfile import TemporaryDirectory

from check_code_rules import blank_comments_and_literals
from refactor_patch import apply_edits


IDENTIFIER = re.compile(r'[a-zA-Z_]\w*', re.ASCII)


def _parse(source, cwd=None):
    try:
        result = subprocess.run(['clang++', '-x', 'c++', '-std=c++17', '-fsyntax-only',
                                 '-nostdinc', '-pedantic-errors', '-Xclang', '-ast-dump=json', '-'],
                                input=source, cwd=cwd, capture_output=True, timeout=15)
    except (OSError, subprocess.TimeoutExpired) as exc:
        raise ValueError('host clang++ unavailable or timed out') from exc
    if result.returncode:
        raise ValueError('clang++ rejected the source or proposed rename')
    return json.loads(result.stdout)


def _code(source):
    source.decode('utf-8')
    if re.search(rb'#(?![ \t]*pragma[ \t]+once\b)|%:|\\[ \t\v\f]*[\r\n]|\x00', source):
        raise ValueError('expected self-contained source without includes, macros or line splices')
    # The lint lexer can mask live code after a CR-only line comment or a
    # prefixed raw string. Keep CRLF intact so offsets still count both bytes.
    if re.search(rb'\r(?!\n)|R"', source):
        raise ValueError('unsupported lexical input: bare CR or possible raw string')
    # Keep one character per byte including UTF-8 in comments and literals.
    code, _ = blank_comments_and_literals(source.decode('latin1'))
    if not code.isascii() or '\\' in code:
        raise ValueError('expected plain ASCII identifiers')
    return code


def _bindings(source, names, pair=None):
    """Resolve Clang IDs to positions, numbering the unit immediately after its header."""
    code = _code(source)
    if pair is None:
        tree = _parse(source)
    else:
        filename, unit = pair
        if not re.fullmatch(r'[\w+-]+\.h', filename, re.ASCII):
            raise ValueError('expected a header basename')
        # Allow only the actual sibling include after blank lines or line comments.
        # Keep all other input subject to the single-buffer lexer restrictions.
        include = re.match(rb'(?:[ \t]*(?://[^\r\n]*)?\r?\n)*[ \t]*(#[ \t]*include[ \t]*"'
                           + re.escape(filename.encode()) + rb'")[ \t]*\r?\n', unit)
        if not include:
            raise ValueError('expected the paired header as the first directive')
        code += '\n' + _code(unit[:include.start(1)] + b' ' * len(include[1]) + unit[include.end(1):])
        with TemporaryDirectory() as directory:
            (Path(directory) / filename).write_bytes(source)
            tree = _parse(unit, cwd=directory)
    declarations = {}
    by_id = {}
    targets = set()
    uses = {}

    def offset(location):
        pos = location.get('offset')
        if pair is not None and 'includedFrom' in location:
            if (location['includedFrom'] != {'file': '<stdin>'}
                    or location.get('file', filename).replace('\\', '/') not in (filename, './' + filename)):
                raise ValueError('unexpected included file')
        else:
            if 'includedFrom' in location or location.get('file', '<stdin>') != '<stdin>':
                raise ValueError('missing or indirect source location')
            if pair is not None:
                if type(pos) is not int or not 0 <= pos < len(unit):
                    raise ValueError('invalid unit location')
                return len(source) + 1 + pos
        if type(pos) is not int or not 0 <= pos < len(source):
            raise ValueError('invalid source location')
        return pos

    def position(pos):
        if pair is None:
            return f'byte {pos}'
        if pos < len(source):
            return f'{filename} byte {pos}'
        return f'{filename[:-2]}.cpp byte {pos - len(source) - 1}'

    def walk(node, parent):
        kind = node.get('kind', '')
        if node.get('isImplicit'):
            return
        if 'Template' in kind or kind in ('LambdaExpr', 'DecompositionDecl', 'UsingDecl'):
            raise ValueError(f'unsupported C++ construct {kind}')
        name = node.get('name', '')
        if kind.endswith('Decl') and IDENTIFIER.fullmatch(name):
            pos = offset(node['loc'])
            if pos in declarations or node['id'] in by_id:
                raise ValueError(f'ambiguous declaration at {position(pos)}')
            declarations[pos] = kind, name, node.get('type', {}).get('qualType')
            by_id[node['id']] = pos
            if kind in ('ParmVarDecl', 'FieldDecl') or (kind == 'VarDecl' and parent == 'DeclStmt'
                                                        and node.get('storageClass') != 'extern'):
                targets.add(pos)
        elif kind in ('DeclRefExpr', 'MemberExpr'):
            pos = offset(node['range']['end'])
            if pos in uses:
                raise ValueError(f'ambiguous reference at {position(pos)}')
            uses[pos] = node['referencedDecl']['id'] if kind == 'DeclRefExpr' else node['referencedMemberDecl']
        for child in node.get('inner', []):
            walk(child, kind)

    try:
        walk(tree, None)
        references = {pos: by_id[decl] for pos, decl in uses.items()}
    except (KeyError, TypeError, AttributeError, RecursionError) as exc:
        raise ValueError('incomplete Clang declaration or reference information') from exc

    # Some uses (e.g. constructor initializers) are absent from these AST
    # expression kinds. Require every occurrence of either spelling to resolve.
    for token in re.finditer(r'\b[A-Za-z_]\w*\b', code):
        if token[0] in names:
            pos = token.start()
            decl = declarations.get(references.get(pos, pos))
            if not decl or decl[1] != token[0]:
                raise ValueError(f'unresolved identifier at {position(pos)}')
    return declarations, references, targets, position


def checked_plans(source, start, after, pair=None):
    """Return pinned edits after checking all explicit references.

    With pair=(header basename, implementation bytes), source is the header
    and the result is two plans. Only the combined pair has a reference count.
    """
    if not isinstance(source, bytes) or type(start) is not int or not 0 <= start < len(source):
        raise ValueError('expected source bytes and a declaration byte offset')
    token = re.match(rb'[A-Za-z_]\w*', source[start:])
    if not token or not isinstance(after, str) or not IDENTIFIER.fullmatch(after):
        raise ValueError('expected two ASCII identifiers')
    before = token[0].decode('ascii')
    names = {before, after}
    declarations, references, targets, original = _bindings(source, names, pair)
    if start not in targets or declarations[start][1] != before:
        raise ValueError('select the start of a local, parameter or field declaration')
    positions = sorted([start] + [pos for pos, target in references.items() if target == start])
    edits = [dict(start=pos, end=pos + len(before), before=before, after=after) for pos in positions]
    if pair is None:
        candidate = apply_edits(source, edits)
        new_decls, new_refs, _, _ = _bindings(candidate, names)
    else:
        filename, unit = pair
        split = len(source) + 1
        unit_edits = [dict(e, start=e['start'] - split, end=e['end'] - split)
                      for e in edits if e['start'] >= split]
        if not unit_edits:
            raise ValueError('expected a reference in the paired unit')
        edits = [e for e in edits if e['start'] < split]
        candidate = apply_edits(source, edits)
        new_unit = apply_edits(unit, unit_edits)
        new_decls, new_refs, _, _ = _bindings(candidate, names, (filename, new_unit))

    def shifted(pos):
        return pos + bisect_left(positions, pos) * (len(after) - len(before))

    expected = {shifted(pos): (kind, after if pos == start else name, typ)
                for pos, (kind, name, typ) in declarations.items()}
    if new_decls != expected:
        raise ValueError('proposed rename changes other declarations or types')
    for pos, target in references.items():
        if new_refs.get(shifted(pos)) != shifted(target):
            raise ValueError(f'binding changed at original {original(pos)}, '
                             f'expected declaration at {original(target)}')
    if len(new_refs) != len(references):
        raise ValueError('proposed rename adds references')

    def plan(raw, changed, replacements):
        return dict(sha256=hashlib.sha256(raw).hexdigest(),
                    candidate_sha256=hashlib.sha256(changed).hexdigest(), edits=replacements)

    first = plan(source, candidate, edits)
    if pair is None:
        return dict(first, references=len(edits) - 1)
    return first, plan(unit, new_unit, unit_edits)


def preview(source, start, after):
    """Check a single self-contained source buffer."""
    return checked_plans(source, start, after)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', help='self-contained C++ file or - for stdin')
    parser.add_argument('--at', type=int, required=True, help='byte offset of the declaration name')
    parser.add_argument('--to', required=True, help='proposed identifier')
    args = parser.parse_args()
    try:
        source = sys.stdin.buffer.read() if args.source == '-' else Path(args.source).read_bytes()
        print(json.dumps(preview(source, args.at, args.to)))
    except (ValueError, OSError) as exc:
        parser.error(str(exc))


if __name__ == '__main__':
    main()

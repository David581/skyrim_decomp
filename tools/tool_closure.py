"""Which tools/ files can change a publication scan, a validation or the site.

A scan or validation result is a function of the data and of the code that produced it. That code
is the import closure of the entry points: a tools/ file nothing in the closure imports cannot
execute during the check, so editing it cannot change a verdict. Everything else in tools/ that is
not Python (policy data, shell scripts, pins) is treated as an input of every closure.

Used for two decisions that must agree:
- revision_cache keys its scan and validation memos on `digest`, so unrelated tool edits keep them warm;
- ci_check runs the full check for a pull request only when it touches a closure file.

Imports are read from the syntax tree, including those inside functions. A plain module name is
matched to the importing script's own directory first and to that stem anywhere under tools/
otherwise, so the closure errs toward too large. A name that is only built at run time (importlib,
a script path in a subprocess) is invisible here; tests/test_tool_closure.py pins those down and
ci_check.check_closure compares the closure with what a full check really loaded.
"""
import ast
import hashlib
from functools import lru_cache
from pathlib import Path

CHECK_ROOTS = ('check', 'revision_cache')
# Import edges that exist in the source but never run during a check. Each one is a lazy import
# inside a reading aid, so following it would pull the contributor tooling (contrib, the bot, the
# claims tools) into every check's inputs. A cut is only legitimate if no validation or site path
# calls the function; run_check_guard in ci_check fails a full check that loads a file outside the
# closure, which is what catches a wrong entry here.
CUT_EDGES = frozenset({
    # review_packet.sibling_view: optional sibling counterparts in a printed packet, wrapped in a
    # broad except. ghidra/export_pack lazily imports contrib for its CLI.
    ('review_packet', 'export_pack'),
})
# What ci_check executes on top of the check: the site build and the history trend it spawns.
SITE_ROOTS = CHECK_ROOTS + ('ci_check', 'build_site', 'build_model_trend')


def python_files(tools):
    return sorted(p for p in Path(tools).rglob('*.py') if '__pycache__' not in p.parts)


def imported_names(path):
    return _names(path.read_text(encoding='utf-8'), str(path))


@lru_cache(maxsize=None)
def _names(source, filename):
    """Dotted module names the source imports, plus `from pkg import name` candidates for `pkg.name`."""
    names = set()
    for node in ast.walk(ast.parse(source, filename)):
        if isinstance(node, ast.Import):
            names.update(alias.name for alias in node.names)
        elif isinstance(node, ast.ImportFrom):
            base = node.module or ''
            if base:
                names.add(base)
            # `from pkg import module` and relative imports name the module only in the alias list.
            names.update(f'{base}.{alias.name}' if base else alias.name for alias in node.names)
    return frozenset(names)


def resolve(tools, path, name, by_stem):
    """Files a dotted import name can load when `path` runs, never fewer than Python would pick."""
    parts = name.split('.')
    stem = parts[-1]
    if len(parts) > 1:
        # pkg.module: the file with that stem inside a directory of that name.
        found = [p for p in by_stem.get(stem, []) if p.parent.name == parts[-2]]
        if found:
            return found
    elif (path.parent / (stem + '.py')) in by_stem.get(stem, []):
        # Scripts put their own directory first on sys.path, so a sibling wins over other directories.
        return [path.parent / (stem + '.py')]
    return by_stem.get(stem, []) if len(parts) == 1 else []


def closure(tools, roots, cuts=CUT_EDGES):
    """Paths of the Python files reachable from the named root modules, relative to `tools`."""
    tools = Path(tools)
    by_stem = {}
    for path in python_files(tools):
        by_stem.setdefault(path.stem, []).append(path)
    seen, pending = set(), [p for root in roots for p in by_stem.get(root, [])]
    while pending:
        path = pending.pop()
        if path in seen:
            continue
        seen.add(path)
        for name in imported_names(path):
            if (path.stem, name.split('.')[-1]) in cuts:
                continue
            pending.extend(resolve(tools, path, name, by_stem))
    return {p.relative_to(tools).as_posix() for p in seen}


def data_files(tools):
    return sorted(p for p in Path(tools).rglob('*')
                  if p.is_file() and p.suffix != '.py' and '__pycache__' not in p.parts)


def digest(root, roots=CHECK_ROOTS):
    """Content digest of every file that can influence a result of the given entry points.

    `roots=None` digests every tools file, for a result produced by tools outside CHECK_ROOTS.
    """
    tools = Path(root) / 'tools'
    h = hashlib.sha256()
    names = sorted(p.relative_to(tools).as_posix() for p in python_files(tools)) if roots is None \
        else sorted(closure(tools, roots))
    for path in [tools / n for n in names] + data_files(tools):
        h.update(path.relative_to(root).as_posix().encode() + b'\0')
        h.update(hashlib.sha256(path.read_bytes()).digest())
    return h.digest()

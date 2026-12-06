"""Check a task's unit lines up with the target before the first compare, without binding anything.

usage: python align.py <task id, RVA or unit> [--rva 0x...] [--quiet]

Compiles the task's unit exactly as `contrib.py compare` does (the unit's recipe, the pinned
compiler, the same include checks) into <task>/align/, then lines each of the task's functions up
against the target, instruction by instruction, with relocated fields masked on both sides. Nothing
is bound, no run is numbered and no compare is counted, so a misaligned draft cannot leave the
position bindings a first compare would write.

Per function it prints the size on each side, how many target instructions sit at the same offset
with the same bytes, the offset of the first one that does not, and a similarity count over the
masked bytes. It then lists the cleanup funclets on each side by length and says which pairs are the
same: a function whose body lines up but whose compare reports `unwind-entry-crosses-boundary` or an
unwind difference usually differs in a funclet. Only counts, sizes and offsets are printed, never
bytes or instructions, but the output is still about the target: keep it local.

A clean line here is not a match. Run the real compare once the sizes and the shape agree.
"""
import argparse
import difflib
import json
import re
import sys
from pathlib import Path

from _common import REPO, contrib  # noqa: F401  (contrib import sets up tools/ on the path)

sys.path.insert(0, str(REPO / 'tools' / 'ghidra'))
from pecoff import CoffObject, PeImage  # noqa: E402,F401

ADDR64 = 1  # IMAGE_REL_AMD64_ADDR64 patches 8 bytes; every other x64 code relocation patches 4


def masked(data, fields):
    out = bytearray(data)
    for start, size in fields:
        for i in range(max(start, 0), min(start + size, len(out))):
            out[i] = 0
    return bytes(out)


def reloc_fields(section, lo, hi):
    return [(r.offset - lo, 8 if r.kind == ADDR64 else 4) for r in section.relocs if lo <= r.offset < hi]


def candidate_functions(obj):
    """{symbol name: (section, start, end)} for every function symbol in the object."""
    by_section = {}
    for sym in obj.symbols.values():
        if sym.section > 0 and sym.is_function:
            by_section.setdefault(sym.section, []).append(sym)
    out = {}
    for number, syms in by_section.items():
        sec = obj.section(number)
        if not sec.data:
            continue
        syms.sort(key=lambda s: s.value)
        for i, sym in enumerate(syms):
            end = syms[i + 1].value if i + 1 < len(syms) else len(sec.data)
            out[sym.name] = (sec, sym.value, end)
    return out


def candidate_funclets(obj, symbol):
    """[(length, masked bytes)] of the cleanup and catch funclets the compiler emitted for `symbol`."""
    key = symbol.lstrip('?')
    rows = []
    for sym in obj.symbols.values():
        if sym.section > 0 and '$' in sym.name and key in sym.name and sym.name != symbol:
            sec = obj.section(sym.section)
            if sec.data and sec.name.startswith('.text'):
                end = len(sec.data)
                for other in obj.symbols.values():
                    if other.section == sym.section and sym.value < other.value < end and other.is_function:
                        end = other.value
                body = sec.data[sym.value:end]
                rows.append((sym.name, len(body), masked(body, reloc_fields(sec, sym.value, end))))
    return sorted(rows)


def target_funclets(exe, rva):
    """[(rva, length, raw bytes)] of the target function's funclets, from its unwind data."""
    import export_pack
    img = export_pack.ImageFacts(blob=exe)
    entry = img.pdata_at.get(rva)
    if entry is None:
        return []
    _end, parts, _split = export_pack.function_extent(img, rva, entry[0])
    own = [(rva, entry[0], entry[1])] + parts
    found = sorted(export_pack.eh_facts(img, {'by_rva': {}}, [], rva, own).get('funclets', {}).items())
    # eh_facts gives each funclet's start and, from its own .pdata entry, its length; a leaf funclet (an
    # unwind action that only adjusts the stack and jumps) has no entry, so its length is None here and
    # is taken from the candidate's funclet, as the comparator does.
    return [(f, n) for f, n in found]


def ci_hash_symbols(root, compiled):
    """{rva: COFF symbol} from the unit's `// CI hash: <rva> <symbol>` lines."""
    out = {}
    for line in (Path(root) / compiled).read_text(encoding='utf-8', errors='replace').splitlines()[:200]:
        m = re.match(r'//\s*CI hash:\s*(0x[0-9a-fA-F]+)\s+(\S+)', line)
        if m:
            out[int(m.group(1), 16)] = m.group(2)
    return out


def resolve_symbol(fn, funcs, hinted):
    """(symbol, how) for a task function; a task symbol stays `unbound:` until the first compare binds it."""
    rva = int(fn['rva'], 16)
    if not fn['symbol'].startswith('unbound:') and fn['symbol'] in funcs:
        return fn['symbol'], None
    if hinted.get(rva) in funcs:
        return hinted[rva], 'from the CI hash line'
    short = re.split(r'::', fn.get('community_name') or '')[-1]
    named = [name for name in funcs if short and re.match(r'\??' + re.escape(short) + r'@', name)]
    if len(named) == 1:
        return named[0], 'by method name'
    pack = json.loads((Path(fn['pack']) / 'pack.json').read_text())
    target = bytes.fromhex(pack['bytes_hex'])
    best = None
    for name, (sec, lo, hi) in funcs.items():
        if '$' in name:
            continue
        cand = masked(sec.data[lo:hi], reloc_fields(sec, lo, hi))
        score = difflib.SequenceMatcher(None, target, cand, autojunk=False).ratio()
        if best is None or score > best[0]:
            best = (score, name)
    return (best[1], 'GUESSED by similarity; add a CI hash line or compare once') if best else (None, None)


def line_up(fn, cand, cand_relocs):
    pack = json.loads((Path(fn['pack']) / 'pack.json').read_text())
    target = bytes.fromhex(pack['bytes_hex'])
    fields = [(i['offset'] + i['field'][0], i['field'][1]) for i in pack['instructions'] if i.get('field')]
    # The listing marks address fields only; a section-relative field (a thread-local slot offset) is
    # not marked there, so the candidate's relocated fields are masked on the target side as well.
    t, c = masked(target, fields + cand_relocs), masked(cand, cand_relocs)
    same, first = 0, None
    for ins in pack['instructions']:
        lo, hi = ins['offset'], ins['offset'] + ins['length']
        if c[lo:hi] == t[lo:hi] and hi <= len(c):
            same += 1
        elif first is None:
            first = lo
    sm = difflib.SequenceMatcher(None, t, c, autojunk=False)
    similar = sum(b.size for b in sm.get_matching_blocks())
    return len(target), len(cand), same, len(pack['instructions']), first, similar


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('task')
    ap.add_argument('--rva', action='append', help='only this function of the task (repeatable)')
    ap.add_argument('--quiet', action='store_true', help='one line per function, no funclet rows')
    args = ap.parse_args()
    ctx = contrib.Ctx()
    try:
        tdir, task = contrib.load_task(ctx, args.task)
        recipe = contrib.unit_recipe(REPO, task['compiled'], task['recipe'])
        tool = contrib.check_toolchain(ctx, REPO, recipe)
        built = contrib.compile_unit(ctx, REPO, task['compiled'], recipe, tdir / 'align', tool)
        exe = Path(contrib.require_exe(ctx, contrib.target_manifest(REPO))['path']).read_bytes()
    except contrib.Stop as stop:
        print(f'align: {stop}', file=sys.stderr)
        for line in stop.data.get('errors') or []:
            print(f'  {line}', file=sys.stderr)
        if stop.data.get('log'):
            print(f'  full log: {stop.data["log"]}', file=sys.stderr)
        return 2
    obj = CoffObject(Path(built['object']).read_bytes())
    funcs = candidate_functions(obj)
    wanted = {int(r, 16) for r in args.rva or []}
    worst = 0
    hinted = ci_hash_symbols(REPO, task['compiled'])
    for fn in task['functions']:
        rva = int(fn['rva'], 16)
        if wanted and rva not in wanted:
            continue
        symbol, how = resolve_symbol(fn, funcs, hinted)
        if symbol is None:
            print(f'{fn["rva"]} {fn["community_name"]}: symbol not in the object (name, owner or signature differs)')
            worst = max(worst, 1)
            continue
        if how:
            print(f'{fn["rva"]}: candidate {symbol} ({how})')
        fn = dict(fn, symbol=symbol)
        sec, lo, hi = funcs[symbol]
        tsize, csize, same, count, first, similar = line_up(fn, sec.data[lo:hi], reloc_fields(sec, lo, hi))
        where = 'none' if first is None else f'+0x{first:x}'
        state = 'lines up' if first is None and tsize == csize else 'differs'
        print(f'{fn["rva"]} {fn["community_name"]}: {state}; size {csize}/{tsize}, '
              f'{same}/{count} instructions in place, first difference {where}, similar bytes {similar}/{tsize}')
        if state != 'lines up':
            worst = max(worst, 1)
        if args.quiet:
            continue
        theirs, ours = target_funclets(exe, rva), candidate_funclets(obj, fn['symbol'])
        if not theirs and not ours:
            continue
        pe = PeImage(exe)
        lengths = [n if n is not None else 'leaf' for _f, n in theirs]
        print(f'  funclets: target {lengths}, candidate {[n for _s, n, _b in ours]}')
        used, unmatched = set(), []
        for f, n in theirs:
            for i, (_name, m, body) in enumerate(ours):
                if i in used or (n is not None and n != m):
                    continue
                relocs = [(k, 1) for k in range(len(body)) if body[k] == 0]  # where the candidate was masked
                if masked(pe.read(f, m, 'funclet')[1], relocs) == body:
                    used.add(i)
                    break
            else:
                unmatched.append(f'0x{f:x} ({n or "leaf"})')
        left = [f'{m} bytes' for i, (_s, m, _b) in enumerate(ours) if i not in used]
        print(f'  funclets the same: {len(used)}; target entries without a same candidate funclet: '
              f'{", ".join(unmatched) or "none"}; candidate funclets left: {", ".join(left) or "none"}')
        if unmatched and not left:
            print('  (a target entry with nothing left to pair is often a state boundary inside other code, not a funclet)')
    return worst


if __name__ == '__main__':
    sys.exit(main())

"""Content check of the data a candidate binds to a target address (issue #1663).

The comparator checks that a reference encodes the RVA the symbol map names for it. It does not
read what the image holds there, so a string literal or pool constant bound to other data passes.
This module reads it:

- a `??_C@` string literal: the byte length and CRC its decorated name declares, and the
  candidate object's own bytes;
- a `__real@` / `__xmm@` / `__ymm@` pool constant: the value its name spells, and the object's bytes;
- a `__mask@` constant and any other initialised COMDAT data the object defines: the object's bytes.
  Relocated fields of such data hold addresses and are left out.

It sits outside the comparator engines on purpose: every match record pins their source hash.
It only turns a pass into a failure, or gives a failure the more exact reason; it never makes a
pass. `tools/verifier/verify_function.py` and the other compare paths apply `gate_report`,
`tools/verifier/bind.py` and `auto_hints.py` use `mismatch` before they bind, and
`tools/literal_check.py` uses the name-only half on existing records.

No result of this module holds data bytes or literal text: kinds, lengths, offsets and RVAs only.
"""
import json
import re
import struct
import zlib

from pecoff import CoffObject, PeImage, Reject, SCN_CNT_CODE, STORAGE_EXTERNAL

REASON = 'literal-content-mismatch'

LITERAL = 'string literal'
CONSTANT = 'pool constant'
DATA = 'COMDAT data'

LITERAL_PREFIX = '??_C@'
CONSTANT_PREFIXES = ('__real@', '__xmm@', '__ymm@', '__mask@')
POOL_CONSTANT = re.compile(r'__(?:real|xmm|ymm)@([0-9a-fA-F]+)\Z')

SCN_CNT_UNINITIALIZED_DATA = 0x00000080
SCN_LNK_COMDAT = 0x00001000
# Data sections the walk from a function to its funclets may pass through.
EH_SECTIONS = ('.pdata', '.xdata', '.rdata', '.data$r')
NOT_DATA_SECTIONS = ('.debug', '.drectve', '.pdata')
# AMD64 relocation kinds and the bytes between the end of the field and the next instruction.
REL32_TAIL = {0x04: 0, 0x05: 1, 0x06: 2, 0x07: 3, 0x08: 4, 0x09: 5}
ADDR64 = 0x01
ADDR32 = 0x02
ADDR32NB = 0x03
SECTION = 0x0A
SECREL = 0x0B
FIELD_WIDTH = {ADDR64: 8, SECTION: 2}
SHOWN = 4


def value_kind(name):
    """LITERAL or CONSTANT for a name the compiler derives from the data's value, else None."""
    if (name or '').startswith(LITERAL_PREFIX):
        return LITERAL
    if (name or '').startswith(CONSTANT_PREFIXES):
        return CONSTANT
    return None


def mangled_number(text, at):
    """(value, next index) of the MSVC-mangled number at `text[at:]`, or None.

    One digit `0` to `9` stands for 1 to 10; anything else is base 16 with digits `A` to `P`, ended by `@`.
    """
    if text[at:at + 1] and text[at] in '0123456789':
        return int(text[at]) + 1, at + 1
    end = text.find('@', at)
    letters = text[at:end] if end > at else ''
    if not letters or any(not 'A' <= c <= 'P' for c in letters):
        return None
    return int(''.join(format(ord(c) - ord('A'), 'x') for c in letters), 16), end + 1


def literal_name(name):
    """(wide, byte length with terminator, CRC) a `??_C@_0...` / `??_C@_1...` name declares, or None.

    The CRC is written with as many digits as its value needs, so it is often shorter than eight
    and, unlike the text the name spells, covers the whole literal.
    """
    if not (name or '').startswith('??_C@_') or name[6:7] not in ('0', '1'):
        return None
    length = mangled_number(name, 7)
    if length is None:
        return None
    crc = mangled_number(name, length[1])
    if crc is None or crc[0] > 0xFFFFFFFF or not length[0]:
        return None
    return name[6] == '1', length[0], crc[0]


def pool_constant(name):
    """The little-endian bytes a `__real@` / `__xmm@` / `__ymm@` name spells, or None."""
    m = POOL_CONSTANT.fullmatch(name or '')
    if not m or len(m.group(1)) not in (8, 16, 32, 64):
        return None
    return int(m.group(1), 16).to_bytes(len(m.group(1)) // 2, 'little')


def declared_length(name):
    """The byte length a value name declares, or None."""
    literal = literal_name(name)
    if literal:
        return literal[1]
    constant = pool_constant(name)
    return None if constant is None else len(constant)


def image_bytes(image, rva, size):
    """What the loaded image holds at `rva`: file bytes, zero beyond a section's raw data; None outside it."""
    try:
        sec = image.section_for(rva)
    except Reject:
        return None
    start = rva - sec.vaddr
    if rva < 0 or start + size > (sec.vsize or sec.raw_size):
        return None
    held = max(0, min(size, sec.raw_size - start))
    data = image.blob[sec.raw_ptr + start:sec.raw_ptr + start + held]
    return data + bytes(size - len(data)) if len(data) == held else None


def name_mismatch(name, image, rva):
    """None when the image at `rva` holds what the value name declares, else the number of bytes checked.

    A name that declares nothing readable (`__mask@`, a data symbol) gives None: it needs the object.
    """
    literal = literal_name(name)
    if literal:
        _wide, length, crc = literal
        got = image_bytes(image, rva, length)
        return None if got is not None and zlib.crc32(got) ^ 0xFFFFFFFF == crc else length
    constant = pool_constant(name)
    if constant is not None:
        return None if image_bytes(image, rva, len(constant)) == constant else len(constant)
    return None


def definition(obj, sym):
    """(symbol offset, data, relocated offsets) of the initialised data `sym` names in the object, or None.

    A value-named symbol outside a COMDAT section is cut to its declared length; other data is
    taken only from a COMDAT section, whole.
    """
    if sym.section <= 0:
        return None
    sec = obj.section(sym.section)
    if (sec.flags & (SCN_CNT_CODE | SCN_CNT_UNINITIALIZED_DATA) or not sec.data
            or sec.name.startswith(NOT_DATA_SECTIONS)):
        return None
    relocated = set()
    for rel in sec.relocs:
        relocated.update(range(rel.offset, rel.offset + FIELD_WIDTH.get(rel.kind, 4)))
    if sec.flags & SCN_LNK_COMDAT:
        return sym.value, sec.data, relocated
    if value_kind(sym.name) is None:
        return None
    length = declared_length(sym.name)
    end = len(sec.data) if length is None else sym.value + length
    return 0, sec.data[sym.value:end], {r - sym.value for r in relocated if sym.value <= r < end}


def mismatch(obj, sym, image, rva):
    """None when nothing at `rva` contradicts the candidate's data symbol `sym`, else {'kind', 'bytes'}.

    `rva` is the symbol's own address, as a symbol map places it. A value-named symbol that can
    be checked neither from its name nor from the object is reported (`bytes` None), not passed.
    """
    kind = value_kind(sym.name)
    own = definition(obj, sym)
    if kind:
        if declared_length(sym.name) is None and own is None:
            return {'kind': kind, 'bytes': None}
        wrong = name_mismatch(sym.name, image, rva)
        if wrong is not None:
            return {'kind': kind, 'bytes': wrong}
    if own is None:
        return None
    offset, data, relocated = own
    got = image_bytes(image, rva - offset, len(data))
    if got is None or any(a != b for i, (a, b) in enumerate(zip(data, got)) if i not in relocated):
        return {'kind': kind or DATA, 'bytes': len(data)}
    return None


def code_parts(obj, section):
    """[function section, funclet sections...]: the code the function's own exception data reaches."""
    external = {s.section for s in obj.symbols.values()
                if s.storage == STORAGE_EXTERNAL and s.section > 0 and s.value == 0}
    parts, queue, seen = [section], [section], {section}
    while queue:
        index = queue.pop()
        sec = obj.section(index)
        if sec.flags & SCN_CNT_CODE:
            reached = []
            for pdata in (s for s in obj.sections if s.name.startswith('.pdata')):
                begins = {r.offset for r in pdata.relocs
                          if r.offset % 12 == 0 and obj.symbols[r.symbol].section == index}
                reached += [obj.symbols[r.symbol].section for r in pdata.relocs if r.offset - 8 in begins]
        else:
            reached = [obj.symbols[r.symbol].section for r in sec.relocs]
        for other in reached:
            if other <= 0 or other in seen:
                continue
            target = obj.section(other)
            if target.flags & SCN_CNT_CODE:
                if other in external:
                    continue
                parts.append(other)
            elif not target.name.startswith(EH_SECTIONS):
                continue
            seen.add(other)
            queue.append(other)
    return parts


def problems(obj, section, image, rvas):
    """Every data reference of the function and its funclets whose bound RVA holds other data.

    `rvas` is {symbol name: RVA}; a name it does not place is left to the comparator.
    """
    found, done = [], set()
    parts = code_parts(obj, section)
    for part in parts:
        for rel in obj.section(part).relocs:
            sym = obj.symbols[rel.symbol]
            if rel.kind == SECREL or sym.section in parts or sym.name not in rvas:
                continue
            key = (sym.index, rvas[sym.name])
            if key in done:
                continue
            done.add(key)
            problem = mismatch(obj, sym, image, rvas[sym.name])
            if problem:
                found.append(dict(problem, rva=rvas[sym.name], offset=rel.offset,
                                  part='function' if part == section else 'funclet'))
    return found


def positional_problems(obj, section, image, rva, size, rvas):
    """For references the map does not place: the check at the address the target's own field holds.

    Only when the function's code equals the target outside the relocated fields, so that the
    field at a relocation's offset is the same reference. A binder that refused to bind other data
    leaves the name unresolved; this names the real cause.
    """
    sec = obj.section(section)
    if sec.data is None or len(sec.data) != size:
        return []
    try:
        target = image.read(rva, size, 'target function range')[1]
    except Reject:
        return []
    relocated = set()
    for rel in sec.relocs:
        relocated.update(range(rel.offset, rel.offset + FIELD_WIDTH.get(rel.kind, 4)))
    if any(a != b for i, (a, b) in enumerate(zip(sec.data, target)) if i not in relocated):
        return []
    found = []
    for rel in sec.relocs:
        sym = obj.symbols[rel.symbol]
        if sym.name in rvas or sym.section == section or rel.kind not in REL32_TAIL and rel.kind != ADDR32NB:
            continue
        if value_kind(sym.name) is None and definition(obj, sym) is None:
            continue
        fmt = '<I' if rel.kind == ADDR32NB else '<i'
        try:
            (field,) = struct.unpack_from(fmt, target, rel.offset)
            (addend,) = struct.unpack_from(fmt, sec.data, rel.offset)
        except struct.error:
            continue
        place = field - addend
        if rel.kind != ADDR32NB:
            place += rva + rel.offset + 4 + REL32_TAIL[rel.kind]
        problem = mismatch(obj, sym, image, place)
        if problem:
            found.append(dict(problem, rva=place, offset=rel.offset, part='function'))
    return found


def describe(found):
    """One sanitized sentence naming kinds, lengths, places and RVAs; never names or bytes."""
    items = [f'{p["kind"]}, {"unverifiable length" if p["bytes"] is None else str(p["bytes"]) + " bytes"}, '
             f'at {p["part"]} +0x{p["offset"]:x}, bound RVA 0x{p["rva"] & 0xFFFFFFFF:x}' for p in found[:SHOWN]]
    more = f'; and {len(found) - SHOWN} more' if len(found) > SHOWN else ''
    return f'{len(found)} data reference(s) differ from what the target holds: {"; ".join(items)}{more}'


def function_section(obj, task):
    if 'internal_identity' in task:
        from compare_internal import find_internal_function
        return find_internal_function(obj, task)[0].section
    from compare import find_function
    return find_function(obj, task['symbol'])[1].index


def gate_report(report, task, object_blob, image_blob, symbols_blob):
    """The comparator report, turned into a `literal-content-mismatch` failure where the data differs.

    Applies to a `pass` and to an `unresolved-symbol` failure; every other report is returned
    unchanged (the same object). A check that cannot run on a `pass` also fails it.
    """
    passed = report.get('result') == 'pass'
    if not passed and report.get('reason') != 'unresolved-symbol':
        return report
    try:
        obj, image = CoffObject(object_blob), PeImage(image_blob)
        section = function_section(obj, task)
        entries = json.loads(symbols_blob)['symbols']
        rvas = {name: e['rva'] for name, e in entries.items() if isinstance(e, dict) and type(e.get('rva')) is int}
        if passed:
            found = problems(obj, section, image, rvas)
        else:
            found = positional_problems(obj, section, image, task['rva'], task['size'], rvas)
        detail = describe(found) if found else None
    except (Reject, ValueError, KeyError, TypeError, IndexError, AttributeError) as exc:
        if not passed:
            return report
        detail = f'the content of the referenced data could not be checked ({type(exc).__name__})'
    if detail is None:
        return report
    return dict(report, result='fail', reason=REASON, detail=detail)

"""Twins of explicit template instantiation units.

The compared body comes from a compiler header, so the unit has no definition to slice: it holds an
explicit instantiation (`template class std::vector<T>;` or a member of a template) and the element type
`T`. A twin is one more instantiation of the same template over a twin-specific element type. No
library body is restated. The real element type is not known: the twin's type name is a placeholder
that carries the twin's RVA.

Supported exemplar: one compared `std::` function, a `// CI hash:` line, and a unit header that declares
one struct whose name carries the exemplar's RVA. That struct is the element type; where the exemplar
instantiates `std::vector` over a builtin type instead, the twin instantiates it over the struct.

Loose twins differ in the element's size. Two forms are handled: the size is an immediate and the element
is one byte array of that size, or (`std::_Tree`) the immediate is the node allocator's `max_size` bound
and the element grows by the node's size difference. Anything else raises `Unsupported`.
"""
import re

import twin_source as S
import twin_subst as subst
import twin_unit as U

INSTANTIATION = re.compile(r'^\s*template\s+(?!<)')
# MSVC decorated codes of the builtin element types a `std::vector` exemplar may use
BUILTINS = {'char': 'D', 'signed char': 'C', 'unsigned char': 'E', 'short': 'F', 'unsigned short': 'G', 'int': 'H',
            'unsigned int': 'I', 'long': 'J', 'unsigned long': 'K', 'float': 'M', 'double': 'N'}
SIZE_MAX = (1 << 64) - 1
KEPT_COMMENTS = ('// Source exposure', '// SPDX-License-Identifier', '// Recipe', '// Adapted bodies')
EXTENT = re.compile(r'\bunk[0-9A-Fa-f]*\s*\[\s*(0[xX][0-9A-Fa-f]+|\d+)\s*\]')


def instantiations(segs):
    return [s for s in segs if s.kind != 'class' and INSTANTIATION.match(S.mask_text(s.text))]


def applies(ex, segs):
    """Whether the compared function of `ex` is a standard template body the unit only instantiates."""
    return (ex.name.startswith('std::') and not ex.deleting_symbol and bool(instantiations(segs))
            and not any(s.kind == 'function' and s.name == ex.name for s in segs))


def element_of(ex):
    segs = S.segments(S.split_header(ex.header)[1])
    found = [s.name for s in segs if s.kind == 'class' and ex.hex in s.name and '{' in s.text]
    if len(found) != 1:
        raise U.Unsupported('instantiation-element-not-found')
    return found[0]


def over_element(ex, element, body, name, symbol):
    """(body, name, symbol) of the exemplar instantiated over its own element struct."""
    if re.search(r'\b%s\b' % element, S.mask_text(body)):
        return body, name, symbol
    used = [b for b in BUILTINS if re.search(r'\bstd::vector\s*<\s*%s\s*>' % b, S.mask_text(body))]
    if len(used) != 1:
        raise U.Unsupported('instantiation-element-unused')
    builtin = used[0]
    pattern = re.compile(r'\bstd::vector\s*<\s*%s\s*>' % builtin)
    code = BUILTINS[builtin]
    old = '?$vector@%sV?$allocator@%s@std@@@std@@' % (code, code)
    new = '?$vector@U{0}@@V?$allocator@U{0}@@@std@@@std@@'.format(element)
    if symbol.count(old) != 1 or not pattern.search(name):
        raise U.Unsupported('instantiation-symbol')
    return (pattern.sub('std::vector<%s>' % element, body), pattern.sub('std::vector<%s>' % element, name),
            symbol.replace(old, new))


def comment(lines, extra):
    kept = [l for l in lines if l.startswith(KEPT_COMMENTS)]
    exposure = [l for l in kept if l.startswith('// Source exposure')]
    rest = [l for l in kept if l not in exposure]
    return exposure + extra + rest


def build(root, ex, rva, note=None):
    if len(ex.functions) != 1:
        raise U.Unsupported('instantiation-several-compared')
    if not ex.header_path:
        raise U.Unsupported('instantiation-without-header')
    if not ex.ci_hash:
        raise U.Unsupported('instantiation-without-ci-hash')
    cpp_head, cpp_body = S.split_header(ex.cpp)
    header_head, header_body = S.split_header(ex.header)
    for text in (cpp_body, header_body):
        U.check_preprocessor([l for l in U.preprocessor_lines(text) if l != '#pragma once'])
    element = element_of(ex)
    body, name, symbol = over_element(ex, element, cpp_body, ex.name, ex.ci_hash)
    new_hex = '%x' % rva
    sub = lambda text: text.replace(ex.hex, new_hex)
    new_element = sub(element)
    stem = U.twin_stem(ex, rva)
    twin = U.Twin(rva, ex.rva, stem, 'instantiation', name=sub(name), element=new_element)
    note = note or ' Stamped as a twin of exemplar 0x%x (%s).' % (ex.rva, ex.stem)
    shared = ['// Code origin: original; one more explicit instantiation of the compiler\'s standard header template.' + note,
              '// guess: the element type is unknown; %s is a placeholder for it.' % new_element]
    header_body = sub(header_body.strip('\n'))
    members = sorted(set(re.findall(r'\bunk[0-9A-Fa-f]*\b', S.mask_text(header_body))))
    labels = '// %s: GUESS(low) STANDIN' % ', '.join([new_element] + members)
    head = comment(header_head, shared + [labels])
    cc = comment(cpp_head, shared + [labels.split(', ')[0].split(':')[0] + ': GUESS(low) STANDIN'])
    cc += ['// 0x%x %s' % (rva, twin.name), '// CI hash: 0x%x %s' % (rva, sub(symbol))]
    if len(U.counted(cc)) > U.HEADER_LIMIT or len(U.counted(head)) > U.HEADER_LIMIT:
        raise U.Unsupported('header-budget')
    own = ex.header_path.rsplit('/', 1)[-1]
    body = sub(body.strip('\n')).replace('#include "%s"' % sub(own), '#include "%s.h"' % stem.rsplit('/', 1)[-1])
    body = body.replace('#include "%s"' % own, '#include "%s.h"' % stem.rsplit('/', 1)[-1])
    if '#include "%s.h"' % stem.rsplit('/', 1)[-1] not in body:
        raise U.Unsupported('instantiation-header-include')
    twin.files[stem + '.h'] = '\n'.join(head) + '\n' + header_body + '\n'
    twin.files[stem + '.cpp'] = '\n'.join(cc) + '\n' + body + '\n'
    twin.files = U.strip_foreign_claims(twin.files, rva)
    return twin


def apply_constants(twin, imap):
    """Loose twin: give the element the size the twin's immediates `imap` {ev: (tv, width)} call for."""
    path = twin.stem + '.h'
    head, body = S.split_header(twin.files[path])
    extents = {int(m, 0) for m in EXTENT.findall(S.mask_text(body))}
    sized = [v for v in extents if v in imap]
    if len(sized) == 1:
        # the element is one byte array: its extent and size check carry the size; other immediates follow it
        old = sized[0]
        body, count, _ = subst.substitute_literals(body, {old: imap[old]})
        if count != 2:
            raise U.Unsupported('instantiation-size-literal')
    else:
        body, extra = grow_node(twin, body, imap)
        head = [l.replace(': GUESS(low) STANDIN', ', %s: GUESS(low) STANDIN' % extra, 1)
                if l.startswith('// %s' % twin.element) and l.endswith(': GUESS(low) STANDIN') else l for l in head]
    twin.files[path] = '\n'.join(head) + '\n' + body
    twin.notes.append('element size differs from the exemplar')
    return twin


def node_size(bound):
    """The node size whose allocator `max_size` minus one is `bound`, or None."""
    if bound <= 0:
        return None
    size = SIZE_MAX // (bound + 1)
    return size if size and SIZE_MAX // size == bound + 1 else None


def grow_node(twin, body, imap):
    """`std::_Tree`: pad the element by the difference of the node sizes; returns (header body, member name)."""
    if '_Tree' not in twin.name or len(imap) != 1:
        raise U.Unsupported('instantiation-constant')
    (old, (new, _width)), = imap.items()
    before, after = node_size(old), node_size(new)
    cpp = S.mask_text(twin.files[twin.stem + '.cpp'])
    pair = re.search(r'\bstd::(?:multi)?map\s*<\s*(\w+)\s*,\s*(\w+)\s*>', cpp)
    uses = pair.groups().count(twin.element) if pair else 0
    if before is None or after is None or after <= before or not uses or (after - before) % (4 * uses):
        raise U.Unsupported('instantiation-constant')
    cls = [s for s in S.segments(body) if s.kind == 'class' and s.name == twin.element and '{' in s.text]
    if len(cls) != 1 or re.search(r'\bunkPad\b', body):
        raise U.Unsupported('instantiation-element-not-found')
    close = cls[0].start + S.mask_text(cls[0].text).rindex('}')
    line = '    // guess: only the node size fixes how large the element is\n    unsigned char unkPad[0x%x];\n' % (
        (after - before) // uses)
    return body[:close].rstrip(' ') + line + body[close:], 'unkPad'

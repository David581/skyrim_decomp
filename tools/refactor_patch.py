"""Preview reversible C++ replacements without changing a checkout or Git index.

Pass a snapshot of {repo_path: bytes} and a subset of {repo_path: plan} to
preview. Each plan pins the entire input by sha256 and lists nonempty replacements
at half-open UTF-8 byte ranges in that input. A rename_bindings.preview plan
also pins the candidate that Clang checked. The digests detect stale inputs
and accidental changes. The caller owns the snapshot and checks bindings,
dependencies, claims and compiler results separately.

    candidate, inverse = preview(sources, plans)
    original, _ = preview(candidate, inverse)
"""
import hashlib
import re


def _replace(source, edits):
    if not isinstance(source, bytes) or b'\0' in source:
        raise ValueError('expected source bytes without NULs')
    source.decode('utf-8')
    if not isinstance(edits, list) or not edits:
        raise ValueError('expected a nonempty list of replacements')
    for edit in edits:
        if not isinstance(edit, dict) or edit.keys() != {'start', 'end', 'before', 'after'}:
            raise ValueError('invalid replacement fields')
        if type(edit['start']) is not int or type(edit['end']) is not int:
            raise ValueError('expected integer byte offsets')

    output = bytearray()
    inverse = []
    cursor = 0
    for edit in sorted(edits, key=lambda item: item['start']):
        start, end = edit['start'], edit['end']
        before, after = edit['before'], edit['after']
        if not cursor <= start < end <= len(source):
            raise ValueError('overlapping or invalid replacement range')
        if not isinstance(before, str) or not isinstance(after, str) or not after or '\0' in after:
            raise ValueError('expected nonempty replacement text without NULs')
        if before == after or source[start:end] != before.encode('utf-8'):
            raise ValueError('unchanged replacement or unexpected original text')
        output.extend(source[cursor:start])
        offset = len(output)
        output.extend(after.encode('utf-8'))
        inverse.append(dict(start=offset, end=len(output), before=after, after=before))
        cursor = end
    output.extend(source[cursor:])
    if output == source:
        raise ValueError('replacements cancel each other')
    return bytes(output), inverse


def apply_edits(source, edits):
    """Build one tentative buffer for a binding check, before pinning a plan."""
    return _replace(source, edits)[0]


def preview(sources, plans):
    """Return a new snapshot and its pinned inverse, or fail without altering either input."""
    if not isinstance(plans, dict) or not plans:
        raise ValueError('expected plans grouped by source path')
    if (not isinstance(sources, dict) or not all(isinstance(path, str) for path in sources)
            or not plans.keys() <= sources.keys()):
        raise ValueError('missing or invalid source path')
    if len({path.casefold() for path in sources}) != len(sources):
        raise ValueError('case collision in source paths')

    candidate = dict(sources)
    inverse = {}
    for path in sorted(plans):
        if (not re.fullmatch(r'reconstruction/(?:[\w+-]+/)*[\w+-]+\.(?:cpp|h)', path, re.ASCII)
                or path.casefold().startswith('reconstruction/generated/')):
            raise ValueError('expected a hand-edited reconstruction source path')
        plan = plans[path]
        if not isinstance(plan, dict) or plan.keys() - {'sha256', 'edits', 'references', 'candidate_sha256'}:
            raise ValueError('invalid plan fields')
        source = sources[path]
        if not isinstance(source, bytes) or hashlib.sha256(source).hexdigest() != plan.get('sha256'):
            raise ValueError(f'{path}: stale or missing source digest')
        candidate[path], undo = _replace(source, plan.get('edits'))
        digest = hashlib.sha256(candidate[path]).hexdigest()
        if 'references' in plan and (type(plan['references']) is not int or plan['references'] != len(undo) - 1):
            raise ValueError(f'{path}: inconsistent reference count')
        if ('references' in plan or 'candidate_sha256' in plan) and plan.get('candidate_sha256') != digest:
            raise ValueError(f'{path}: candidate digest mismatch')
        inverse[path] = dict(sha256=digest, candidate_sha256=plan['sha256'], edits=undo)
    return candidate, inverse

"""Preview a header declaration rename and its uses in one paired C++ source.

At revision f0486b745f, the following finds one declaration and four uses.
The spelling is a trial only. Recompute the offset from your current header.

    file=reconstruction/gamebryo/nimain/NiFloatData_f60b40.h
    pos=$(python3 -c 'import sys; print(open(sys.argv[1], "rb").read().index(b"m_uiNumKeys"))' "$file")
    python3 tools/rename_pair.py "$file" --at "$pos" --to keyCount --check-consumers HEAD

Run at the repository root. Select the declaration by UTF-8 byte offset. The
matching .cpp must include its own header before any code. Other includes,
macros and unsupported C++ constructs are refused. By default host clang++
checks only the pair. Neither mode verifies metadata or byte matches.

Before using the buffers for a commit, run preview and replay with
check_consumers='HEAD' (or the intended ref). This requires the exact committed
pair and refuses any other reconstruction/*.cpp including either file, even
transitively. The check uses refactor_impact's full include index and applies
only to the commit in sole_consumer_at. Uncommitted changes outside the pair
are invisible. Only the private include cache is updated.
"""
import argparse
import json
from pathlib import Path
import re
import sqlite3

import refactor_impact
import refactor_patch
import rename_bindings


def _unit(header):
    if (not isinstance(header, str)
            or not re.fullmatch(r'reconstruction/(?:[\w+-]+/)*[\w+-]+\.h', header, re.ASCII)
            or header.casefold().startswith('reconstruction/generated/')):
        raise ValueError('expected a hand-edited reconstruction header path')
    return header[:-2] + '.cpp'


def preview(sources, header, start, after, *, check_consumers=None, repo='.'):
    """Build one proposal. Only the header contains the declaration."""
    unit = _unit(header)
    if (not isinstance(sources, dict) or sources.keys() != {header, unit}
            or not all(isinstance(source, bytes) for source in sources.values())):
        raise ValueError('expected the exact header and unit byte buffers')
    if check_consumers is not None:
        commit, users = refactor_impact.consumers(repo, check_consumers, sources)
        for name in sources:
            if unit not in users[name]:
                raise ValueError(f'{name}: missing paired dependency')
            for other in users[name]:
                if other != unit:
                    raise ValueError(f'{name}: unverified consumer {other}')
    pair = Path(header).name, sources[unit]
    declaration, uses = rename_bindings.checked_plans(sources[header], start, after, pair)
    proposal = dict(header=header, start=start, after=after,
                    references=len(declaration['edits']) + len(uses['edits']) - 1,
                    plans={header: declaration, unit: uses})
    if check_consumers is not None:
        if refactor_impact.revision(repo, check_consumers) != commit:
            raise ValueError('stale consumer snapshot')
        proposal['sole_consumer_at'] = commit
    return proposal


def replay(sources, proposal, *, check_consumers=None, repo='.'):
    """Recheck both bindings and exact edits. Return the candidate and its inverse."""
    if not isinstance(proposal, dict) or not isinstance(proposal.get('plans'), dict):
        raise ValueError('invalid paired proposal')
    header = proposal.get('header')
    unit = _unit(header)
    if proposal['plans'].keys() != {header, unit} or type(proposal.get('references')) is not int:
        raise ValueError('incomplete paired proposal')
    result = refactor_patch.preview(sources, proposal['plans'])
    expected = preview(sources, header, proposal.get('start'), proposal.get('after'),
                       check_consumers=check_consumers, repo=repo)
    if proposal.get('sole_consumer_at') != expected.get('sole_consumer_at'):
        raise ValueError('stale or missing consumer check')
    if proposal != expected:
        raise ValueError('paired proposal differs from binding check')
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('header', help='repository-relative .h path')
    parser.add_argument('--at', type=int, required=True, help='byte offset of the declaration name')
    parser.add_argument('--to', required=True, help='proposed identifier')
    parser.add_argument('--check-consumers', metavar='REV', help='require this pair alone at commit REV')
    args = parser.parse_args()
    try:
        sources = {}
        for name in (args.header, _unit(args.header)):
            path = Path(name)
            if path.resolve() != path.absolute() or not path.is_file():
                raise ValueError('expected regular files without symlinks')
            sources[name] = path.read_bytes()
        print(json.dumps(preview(sources, args.header, args.at, args.to,
                                 check_consumers=args.check_consumers)))
    except (ValueError, OSError, sqlite3.Error) as exc:
        parser.error(str(exc))


if __name__ == '__main__':
    main()

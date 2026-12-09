#!/usr/bin/env python3
"""Open PRs that already edit the unit a contributor is about to claim or start.

Claims are advisory and two PRs may still change one unit, but they then conflict when the second merges and
only one author can resolve it. The check reads the open PRs' file lists once (a short-lived cache) and names
the PR, so the author can pick another unit or coordinate. It never blocks anything.
"""
import json
from pathlib import Path
import time

TTL = 300  # seconds an open-PR file list is reused
PAGE = 100
# One query lists every open PR with its first PAGE files; a PR with more files is completed per PR.
QUERY = '''query($owner: String!, $name: String!, $after: String) {
  repository(owner: $owner, name: $name) {
    pullRequests(states: OPEN, first: %d, after: $after) {
      pageInfo { hasNextPage endCursor }
      nodes { number url isDraft author { login } files(first: %d) { pageInfo { hasNextPage } nodes { path } } }
    }
  }
}''' % (PAGE, PAGE)
UNIT_SUFFIXES = ('.cpp', '.h')


def parse_listing(payload):
    """([{number, url, author, files, complete}], next cursor or None) from one GraphQL response."""
    page = payload['data']['repository']['pullRequests']
    rows = []
    for node in page['nodes']:
        files = node.get('files') or {}
        rows.append(dict(number=node['number'], url=node['url'], draft=bool(node.get('isDraft')),
                         author=((node.get('author') or {}).get('login') or ''),
                         files=[f['path'] for f in files.get('nodes') or []],
                         complete=not (files.get('pageInfo') or {}).get('hasNextPage')))
    info = page.get('pageInfo') or {}
    return rows, info.get('endCursor') if info.get('hasNextPage') else None


def unit_stem(path):
    """(directory, stem) when `path` is a unit source or header under reconstruction/, else None."""
    p = Path(path)
    if p.suffix not in UNIT_SUFFIXES or p.parts[:1] != ('reconstruction',):
        return None
    return p.parent.as_posix(), p.stem


def overlaps(prs, units, me=None):
    """[{pr, url, author, files}] for each open PR (not by `me`) that changes one of the unit .cpp paths.

    A unit is its .cpp and its .h; a header-only change conflicts with the source's edits as much as a source one.
    """
    wanted = {}
    for unit in units:
        key = unit_stem(unit)
        if key:
            wanted[key] = unit
    found = []
    for pr in prs:
        if me and pr['author'].casefold() == me.casefold():
            continue
        touched = sorted({wanted[k] for path in pr['files'] if (k := unit_stem(path)) in wanted})
        if touched:
            found.append(dict(pr=pr['number'], url=pr['url'], author=pr['author'], units=touched,
                              draft=pr['draft']))
    return found


def warning_lines(found, cli='./sr'):
    """The advisory text for the overlaps `overlaps` found; [] when there are none."""
    lines = []
    for item in found:
        who = f' by {item["author"]}' if item['author'] else ''
        lines.append(f'WARNING: open PR #{item["pr"]}{who} also changes {", ".join(item["units"])} ({item["url"]}). '
                     'Two PRs on one unit usually conflict when the second merges.')
    if lines:
        lines.append(f'Consider a different unit ({cli} next), or agree on the split with that PR\'s author first. '
                     'This is advice only; nothing is blocked.')
    return lines


def load_cache(path, repo, clock=time.time, ttl=TTL):
    try:
        saved = json.loads(Path(path).read_text())
        if saved['repo'] == repo and 0 <= clock() - saved['fetched'] < ttl:
            return saved['prs']
    except (OSError, ValueError, KeyError, TypeError):
        pass
    return None


def save_cache(path, repo, prs, clock=time.time):
    try:
        Path(path).parent.mkdir(parents=True, exist_ok=True)
        Path(path).write_text(json.dumps(dict(repo=repo, fetched=clock(), prs=prs)))
    except OSError:
        pass

"""Shared format for a function PR's author self-review."""
from pathlib import Path
import re

import leakgrep


MARKER = re.compile(r'<!-- self-review v1 head=([0-9a-f]{40}) -->')
VERDICTS = {'ready', 'not-ready'}
BRIEF = Path(__file__).resolve().parents[1] / 'docs/self-review.md'


def brief(repo, number, head):
    return BRIEF.read_text(encoding='utf-8').split('~~~text\n', 1)[1].split('\n~~~', 1)[0].format(
        repo=repo, pr=number, head=head)


def parse(body):
    """Return the pinned head and verdict for a complete self-review comment."""
    lines = body.strip().splitlines()
    if len(lines) < 4 or len(body) > 60000:
        return None
    marker = MARKER.fullmatch(lines[0])
    verdict, heading = lines[1:3]
    findings = lines[3:]
    if (not marker or verdict not in VERDICTS or heading != 'Findings'
            or any(not line.startswith('- ') or not line[2:].strip() for line in findings)):
        return None
    if verdict == 'not-ready' and findings == ['- None.']:
        return None
    return marker[1], verdict


def leak_hits(body, head, private_list):
    """Scan comment text with the existing rules. The exact validated head marker is metadata."""
    lines = body.strip().splitlines()
    lines[0] = lines[0].replace(head, '<head>', 1)
    private = leakgrep.load_private(private_list)
    return sorted({code for line in lines for code in leakgrep.scan_line(line, private)})


def status(comments, head, authors, carries):
    """The latest applicable human self-review governs, even when its verdict is not-ready."""
    stale = False
    for row in reversed(comments):
        user = row.get('user') or {}
        if (user.get('type') != 'User' or row.get('performed_via_github_app')
                or (user.get('login') or '').casefold() not in authors):
            continue
        parsed = parse(row.get('body') or '')
        if parsed is None:
            continue
        submitted, verdict = parsed
        if submitted == head or carries(submitted):
            return verdict
        stale = True
    return 'stale' if stale else 'missing'

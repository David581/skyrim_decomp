"""Shared format for a function PR's author self-review."""
from pathlib import Path
import re
from typing import NamedTuple

import leakgrep


LEGACY_MARKER = re.compile(r'<!-- self-review v1 head=([0-9a-f]{40}) -->')
MARKER = re.compile(r'<!-- self-review v2 head=([0-9a-f]{40}) model=([^\s]+) -->')
DISCLOSURE = ('**Author self-review.** Run by the PR author’s own agent as a pre-filter. '
              'Acceptance requires the bot’s admitted independent review and a byte match on two hosts.')
CONTEXT = 'Context: fresh subagent, PR diff + AGENTS.md + docs/code-rules.md only'
METADATA = re.compile(r'Model: (\S+) · ' + re.escape(CONTEXT) + r' · Head: ([0-9a-f]+)')
CHECKS = ('String literals', 'Attributes justified only by bytes', 'Provenance labels',
          'Notes or comments describing target instructions or disassembly', 'Game-derived names in drafts',
          'Claims the code does not support')
CHECK_RESULT = re.compile(r'(?i:none found)|[0-9]+(?: \S.*)?')
VERDICTS = {'ready', 'not-ready'}
BRIEF = Path(__file__).resolve().parents[1] / 'docs/self-review.md'
MAX_LENGTH = 60000


class Review(NamedTuple):
    head: str
    verdict: str
    model: str | None = None  # v1 carried no model


class FormatError(ValueError):
    """A result that cannot be posted as a v2 self-review."""


def brief(repo, number, head):
    return BRIEF.read_text(encoding='utf-8').split('~~~text\n', 1)[1].split('\n~~~', 1)[0].format(
        repo=repo, pr=number, head=head)


def valid_model(model):
    return (re.fullmatch(r'[A-Za-z0-9][A-Za-z0-9._:/@+-]{0,127}', model)
            and model.casefold() not in {'unknown', 'n/a', 'model', 'none'})


def report(lines):
    """Validate the shared v2 report, with either a full or a short head in its metadata."""
    end = 3 + len(CHECKS)
    if len(lines) < end + 2 or lines[2] != 'Checked' or lines[end] != 'Findings':
        return None
    metadata = METADATA.fullmatch(lines[0])
    verdict = lines[1].removeprefix('Verdict: ')
    if not metadata or not valid_model(metadata[1]) or lines[1] != f'Verdict: {verdict}' or verdict not in VERDICTS:
        return None
    for label, line in zip(CHECKS, lines[3:end]):
        prefix = f'- {label}: '
        if not line.startswith(prefix) or not CHECK_RESULT.fullmatch(line[len(prefix):]):
            return None
    findings = lines[end + 1:]
    if findings == ['- None.']:
        return Review(metadata[2], verdict, metadata[1]) if verdict == 'ready' else None
    advisory = False
    for finding in findings:
        if finding.startswith('- Advisory: ') and finding[len('- Advisory: '):].strip():
            advisory = True
        elif (verdict != 'not-ready' or advisory or not finding.startswith('- Blocking: ')
              or not finding[len('- Blocking: '):].strip()):
            return None
    if verdict == 'not-ready' and not findings[0].startswith('- Blocking: '):
        return None
    return Review(metadata[2], verdict, metadata[1])


def build_comment(result, expected_model=None):
    """Add the tool-owned header and disclosure to a fresh subagent's result."""
    if expected_model is not None and not valid_model(expected_model):
        raise FormatError('--model must be an exact, non-placeholder model ID')
    lines = [line for line in result.strip().splitlines() if line.strip()]
    review = report(lines)
    if not review or len(review.head) != 40:
        raise FormatError('invalid self-review format; use the model, full head, verdict, Checked and Findings in the brief')
    if expected_model is not None and expected_model != review.model:
        raise FormatError('--model differs from the subagent’s self-reported model ID')
    end = 3 + len(CHECKS)
    body = '\n\n'.join((f'<!-- self-review v2 head={review.head} model={review.model} -->', DISCLOSURE,
                        f'Model: {review.model} · {CONTEXT} · Head: {review.head[:8]}', lines[1], lines[2],
                        '\n'.join(lines[3:end]), lines[end], '\n'.join(lines[end + 1:]))) + '\n'
    if len(body) > MAX_LENGTH:
        raise FormatError('self-review comment exceeds 60000 characters')
    return body, review


def parse(body, *, allow_v1=True):
    """Return metadata for a complete self-review comment."""
    if len(body) > MAX_LENGTH:
        return None
    lines = body.strip().splitlines()
    if len(lines) < 4:
        return None
    if marker := MARKER.fullmatch(lines[0]):
        disclosure, *report_lines = (line for line in lines[1:] if line.strip())
        review = report(report_lines)
        if disclosure == DISCLOSURE and review and review.head == marker[1][:8] and review.model == marker[2]:
            return Review(marker[1], review.verdict, review.model)
        return None
    if not allow_v1:
        return None
    marker = LEGACY_MARKER.fullmatch(lines[0])
    verdict, heading = lines[1:3]
    findings = lines[3:]
    if (not marker or verdict not in VERDICTS or heading != 'Findings'
            or any(not line.startswith('- ') or not line[2:].strip() for line in findings)):
        return None
    if verdict == 'not-ready' and findings == ['- None.']:
        return None
    return Review(marker[1], verdict)


def leak_hits(body, head, private_list):
    """Scan comment text with the existing rules. The exact validated head marker is metadata."""
    lines = body.strip().splitlines()
    lines[0] = lines[0].replace(head, '<head>', 1)
    private = leakgrep.load_private(private_list)
    return sorted({code for line in lines for code in leakgrep.scan_line(line, private)})


def status(comments, head, authors, carries, *, allow_v1=True):
    """The latest applicable human self-review governs, even when its verdict is not-ready."""
    stale = False
    for row in reversed(comments):
        user = row.get('user') or {}
        if (user.get('type') != 'User' or row.get('performed_via_github_app')
                or (user.get('login') or '').casefold() not in authors):
            continue
        review = parse(row.get('body') or '', allow_v1=allow_v1)
        if review is None:
            continue
        if review.head == head or carries(review.head):
            return review.verdict, review
        stale = True
    return ('stale' if stale else 'missing'), None

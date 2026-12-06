"""Shared helpers for the contributor gate scripts: paths, source pins and the 8 token window hash."""
import hashlib
import json
import re
import sys
from pathlib import Path

if any(a in ('-h', '--help') for a in sys.argv[1:]):
    # Every script imports this module first: print the calling script's own docstring and stop before it does any work.
    import __main__
    print((getattr(__main__, '__doc__', None) or 'no usage text').strip())
    sys.exit(0)


def _repo():
    """The clone to check: the current directory when it is a repository root (so a newer copy of these
    scripts, for example from a worktree of another branch, can check any clone), else the clone holding
    this file."""
    cwd = Path.cwd().resolve()
    if (cwd / 'tools' / 'contrib.py').is_file() and (cwd / 'builds' / 'target.json').is_file():
        return cwd
    return Path(__file__).resolve().parents[2]


REPO = _repo()
sys.path.insert(0, str(REPO / 'tools'))
import contrib  # noqa: E402  (source pins)
from local_paths import local_path  # noqa: E402  (SR_LOCAL_DIR and the linked worktree fallback)


def private(*parts):
    """A path under .local/contrib, resolved the way contrib.py resolves it."""
    return local_path(REPO, Path('.local', 'contrib', *parts))


PRIVATE = private()
INDEX = private('gate-index')
TASKS = private('tasks')
BUILD = json.loads((REPO / 'builds/target.json').read_text())['build_id']
K = 8
TOK = re.compile(r'[A-Za-z_][A-Za-z0-9_]*|\d+|[^\sA-Za-z0-9_]')

NG_REPO = 'CharmedBaryon/CommonLibSSE-NG'
GPL_REPO = 'powerof3/CommonLibSSE'


def source(repo):
    """(local path, pinned revision, licence) of a community or sibling source."""
    if repo in contrib.COMMUNITY_SOURCES:
        rel, rev, lic = contrib.COMMUNITY_SOURCES[repo]
    elif repo == contrib.SIBLING_SOURCE[0]:
        rel, rev, lic = contrib.SIBLING_SOURCE[1], contrib.SIBLING_SOURCE[2], 'CC0-1.0'
    else:
        rel, rev, lic = contrib.SIBLING_EXTRA_SOURCES[repo]
    return local_path(REPO, rel), rev, lic


def sibling_repos():
    return [contrib.SIBLING_SOURCE[0], *contrib.SIBLING_EXTRA_SOURCES]


def tokens(text):
    return [t.lower() for t in TOK.findall(text)]


def h64(window):
    return int.from_bytes(hashlib.blake2b('\x1f'.join(window).encode(), digest_size=8).digest(), 'little')


def window_hashes(line):
    t = tokens(line)
    return [h64(tuple(t[j:j + K])) for j in range(len(t) - K + 1)]

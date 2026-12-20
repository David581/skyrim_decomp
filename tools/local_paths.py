"""Private storage paths shared by contributor tools; SR_LOCAL_DIR must already exist."""
import os
from pathlib import Path
import subprocess


def local_dir(root, env=None):
    env = os.environ if env is None else env
    override = env.get('SR_LOCAL_DIR')
    if not override:
        return Path(root) / '.local'
    path = Path(override).expanduser()
    if not path.is_absolute():
        path = Path(root) / path
    if not path.is_dir():
        raise ValueError('SR_LOCAL_DIR must name an existing directory')
    return path.resolve()


def local_path(root, path, env=None):
    """Resolve repo-relative paths, relocating only paths under the default .local root."""
    path = Path(path)
    if not path.is_absolute() and path.parts[:1] == ('.local',):
        own = local_dir(root, env) / Path(*path.parts[1:])
        return own if own.exists() else fallback_local_path(root, own, path, env)
    return path if path.is_absolute() else Path(root) / path


def fallback_local_path(root, own, path, env=None):
    """`own` when the main checkout's .local has nothing better, else the main checkout's copy.

    Only without SR_LOCAL_DIR: an override is the intended store. A linked worktree whose own
    .local holds some files still lacks sources and tasks created once in the main checkout.
    """
    if (os.environ if env is None else env).get('SR_LOCAL_DIR'):
        return own
    main = main_checkout_local(root)
    if main is None:
        return own
    theirs = main / Path(*Path(path).parts[1:])
    return theirs if theirs.exists() else own


def no_sibling_names(env=None):
    return (os.environ if env is None else env).get('SR_NO_SIBLING_NAMES') == '1'


def main_worktree_local(root):
    """The main worktree's .local when `root` is a linked git worktree without a .local of its own.

    Toolchains, Wine and the game executable are set up once per clone; a fresh worktree would
    otherwise look empty. None when `root` is the main worktree, is not a git checkout, or has its
    own .local (then that one is the intended private store).
    """
    if (Path(root) / '.local').exists():
        return None
    return main_checkout_local(root)


def _is_git_dir(path):
    """True when `path` looks like a git directory or bare repository."""
    return ((path / 'HEAD').is_file()
            and (path / 'objects').is_dir()
            and ((path / 'refs').is_dir() or (path / 'reftable').is_dir()))


def _resolve_git_path(base, raw):
    """Resolve a gitfile/commondir target strictly, or None if invalid or ambiguous."""
    if not raw or '\n' in raw or '\r' in raw:
        return None
    path = Path(raw)
    if not path.is_absolute():
        if path.anchor:
            return None  # Windows drive-less rooted path (e.g. MSYS2/Cygwin)
        path = base / path
    return path.resolve(strict=True)


def _fast_main_checkout_local(root):
    """Resolve main checkout's .local without spawning git; raises _Fallback when git rev-parse is needed."""
    if ('GIT_DIR' in os.environ or 'GIT_COMMON_DIR' in os.environ
            or os.environ.get('GIT_CEILING_DIRECTORIES')
            or os.environ.get('GIT_DISCOVERY_ACROSS_FILESYSTEM')):
        raise _Fallback
    resolved = root.resolve(strict=True)
    if not resolved.is_dir():
        return None
    root_dev = resolved.stat().st_dev
    dotgit = None
    for directory in (resolved, *resolved.parents):
        if directory.stat().st_dev != root_dev:
            break
        candidate = directory / '.git'
        if candidate.is_symlink() or candidate.exists():
            if candidate.is_symlink() and not candidate.exists():
                raise _Fallback
            dotgit = candidate
            break
        if _is_git_dir(directory) or ((directory / 'HEAD').is_file() and (directory / 'commondir').exists()):
            raise _Fallback
    if dotgit is None:
        return None
    if dotgit.is_dir():
        if _is_git_dir(dotgit) and not (dotgit / 'commondir').exists():
            return None
        raise _Fallback
    if not dotgit.is_file():
        raise _Fallback
    try:
        text = dotgit.read_bytes().decode('utf-8')
    except UnicodeDecodeError:
        raise _Fallback from None
    if not text.startswith('gitdir: '):
        raise _Fallback
    gitdir = _resolve_git_path(dotgit.parent, text[len('gitdir: '):].rstrip('\r\n'))
    if gitdir is None or not gitdir.is_dir() or not (gitdir / 'HEAD').is_file():
        raise _Fallback
    common_file = gitdir / 'commondir'
    if not common_file.is_file():
        raise _Fallback
    try:
        common_raw = common_file.read_bytes().decode('utf-8').rstrip('\r\n')
    except UnicodeDecodeError:
        raise _Fallback from None
    common = _resolve_git_path(gitdir, common_raw)
    if common is None or not common.is_dir():
        raise _Fallback
    if common == gitdir:
        return None
    main = common.parent / '.local'
    return main.resolve() if main.is_dir() else None


class _Fallback(Exception):
    """Sentinel telling main_checkout_local to delegate to `git rev-parse`."""


def main_checkout_local(root):
    """The main checkout's .local when `root` is a linked git worktree, else None.

    Found through `git rev-parse --git-common-dir`. A worktree that already has some private
    files of its own still lacks toolchains set up once in the main checkout, so tools fall back
    to this directory per resource.
    """
    root = Path(root)
    try:
        try:
            return _fast_main_checkout_local(root)
        except (_Fallback, FileNotFoundError, NotADirectoryError):
            if not root.is_dir():
                return None
        proc = subprocess.run(['git', 'rev-parse', '--path-format=absolute', '--git-common-dir', '--git-dir'],
                              cwd=root, capture_output=True, text=True, timeout=20)
    except (OSError, subprocess.SubprocessError):
        return None
    lines = proc.stdout.splitlines()
    if proc.returncode or len(lines) != 2 or lines[0] == lines[1]:
        return None
    main = Path(lines[0]).parent / '.local'
    return main.resolve() if main.is_dir() else None

#!/usr/bin/env python3
"""A pool of warm, sparse, kit-linked git worktrees that agents lease instead of creating their own.

    python3 tools/worktree_pool.py fill --size 12
    python3 tools/worktree_pool.py acquire --name my-branch      # prints {"path": ...} as JSON
    python3 tools/worktree_pool.py release PATH [--evidence DIR]
    python3 tools/worktree_pool.py status [--json]
    python3 tools/worktree_pool.py refresh                        # fetch; idle trees to the new origin/main
    python3 tools/worktree_pool.py drain                          # remove idle trees

Writing the ~70k small files of a checkout is the cost of `git worktree add` (about 9 s alone, about
30 s each with five at once). Moving an existing clean tree to a new branch costs well under a second,
so `fill` pays the creation cost ahead of time, one tree at a time, and `refresh` keeps the idle trees
at the current origin/main; `acquire` then only leases one and points a fresh branch at the base (a ref
update when the tree is already there, one checkout when main has moved since). `release` verifies that nothing is lost, keeps any ignored
private output, resets the tree to origin/main and returns it to the pool.

The pool root defaults to `<main checkout>/.local/worktrees/pool` (`--root` or SR_WORKTREE_POOL
override it). It holds `trees/pool-NNN`, `state.json` (idle, leased, releasing, creating or broken,
with owner and times), the lock files and `evidence/`. Only trees recorded in the state file are ever
touched; any other worktree of the repository is left alone, whatever its path.

Trees are sparse (`tools/sparse_checkouts.py`: `site` and `reconstruction/unmapped/static` omitted) and
linked to the private inputs by `tools/worktree_kit.py`. Acceptance checks that need the full tree
expand a worker's view themselves; the pool never changes what a unit compare reads.
"""
import argparse
import contextlib
import json
import os
import re
import shutil
import subprocess
import sys
import time
from pathlib import Path

import sparse_checkouts as sparse
import worktree_kit

DEFAULT_BASE = 'origin/main'
STALE_SECONDS = 300      # an acquire fetches the base once when the last fetch is older than this
MAX_TREES = 40           # fill refuses to grow the pool past this many trees

# The index preload spawns a thread per core; with several checkouts at once it only adds system CPU.
QUIET_CHECKOUT = ('-c', 'core.preloadIndex=false', 'checkout', '--quiet')
# --no-track: tracking would write the shared config (lock contention between leases) and make a plain
# `git push` target origin/main.

# Files the kit copies into every tree; they are not agent output.
KIT_COPIES = ('.local/verifier/config.json', '.local/verifier/runners.json', '.local/contrib/config.json')
NOISE = ('__pycache__/',)


class PoolError(Exception):
    pass


def run(tree, *args, check=True, **kwargs):
    proc = subprocess.run(['git', *args], cwd=tree, capture_output=True, **kwargs)
    if check and proc.returncode:
        err = proc.stderr.decode(errors='replace').strip() if isinstance(proc.stderr, bytes) else proc.stderr
        raise PoolError(f'git {" ".join(args[:3])} failed in {tree}: {err}')
    return proc


def out(tree, *args):
    return run(tree, *args).stdout.decode(errors='replace').strip()


def main_checkout(cwd):
    proc = subprocess.run(['git', 'rev-parse', '--path-format=absolute', '--git-common-dir'],
                          cwd=cwd, capture_output=True, text=True)
    if proc.returncode or not proc.stdout.strip():
        raise PoolError(f'{cwd} is not inside a git checkout')
    return Path(proc.stdout.strip()).parent


def pool_root(repo, override=None):
    value = override or os.environ.get('SR_WORKTREE_POOL')
    return Path(value).resolve() if value else (repo / '.local/worktrees/pool').resolve()


@contextlib.contextmanager
def locked(path):
    """An exclusive advisory lock on `path`, released when the process or block ends."""
    path.parent.mkdir(parents=True, exist_ok=True)
    with open(path, 'a+b') as handle:
        if os.name == 'nt':
            import msvcrt
            handle.seek(0)
            while True:
                try:
                    msvcrt.locking(handle.fileno(), msvcrt.LK_LOCK, 1)
                    break
                except OSError:
                    continue
        else:
            import fcntl
            fcntl.flock(handle, fcntl.LOCK_EX)
        try:
            yield
        finally:
            if os.name == 'nt':
                handle.seek(0)
                msvcrt.locking(handle.fileno(), msvcrt.LK_UNLCK, 1)


class Pool:
    def __init__(self, repo, root):
        self.repo = Path(repo).resolve()
        self.root = Path(root).resolve()
        self.state_path = self.root / 'state.json'

    # State ---------------------------------------------------------------------------------

    def state_lock(self):
        return locked(self.root / 'state.lock')

    def load(self):
        try:
            state = json.loads(self.state_path.read_text())
        except FileNotFoundError:
            return {'next': 1, 'trees': {}, 'fetched': {}}
        except ValueError as exc:
            raise PoolError(f'{self.state_path} is not valid JSON: {exc}')
        state.setdefault('fetched', {})
        return state

    def save(self, state):
        self.root.mkdir(parents=True, exist_ok=True)
        tmp = self.state_path.with_name(f'state.json.tmp-{os.getpid()}')
        tmp.write_text(json.dumps(state, indent=2, sort_keys=True) + '\n')
        tmp.replace(self.state_path)

    @contextlib.contextmanager
    def update(self):
        """Read-modify-write the state file under its lock; the lock is not held across git work."""
        with self.state_lock():
            state = self.load()
            yield state
            self.save(state)

    def entry(self, path):
        want = Path(path).resolve()
        for name, tree in self.load()['trees'].items():
            if Path(tree['path']).resolve() == want:
                return name, tree
        raise PoolError(f'{path} is not a worktree created by this pool; nothing was touched')

    # Fetching ------------------------------------------------------------------------------

    def fetch(self, base, max_age=STALE_SECONDS):
        """Fetch `base` once when it names a remote branch and the last fetch is stale.

        Returns (fetched, error). A failed fetch (offline) is reported, not fatal: the tree is
        moved to the remote-tracking ref as it stands.
        """
        remote, _, branch = base.partition('/')
        if not branch or run(self.repo, 'remote', check=False).stdout.decode().split().count(remote) == 0:
            return False, None
        with locked(self.root / 'fetch.lock'):
            with self.state_lock():
                stamp = self.load()['fetched'].get(base, 0)
            if max_age > 0 and time.time() - stamp < max_age:
                return False, None
            proc = run(self.repo, 'fetch', '--quiet', '--no-tags', '--no-write-fetch-head', '--no-prune', remote,
                       f'+refs/heads/{branch}:refs/remotes/{remote}/{branch}', check=False)
            if proc.returncode:
                return False, proc.stderr.decode(errors='replace').strip()
            with self.update() as state:
                state['fetched'][base] = time.time()
            return True, None

    # Creating ------------------------------------------------------------------------------

    def sweep_creating(self, state):
        """Drop half-made trees of a crashed creator; only called while holding the create lock."""
        for name, tree in list(state['trees'].items()):
            if tree['state'] == 'creating':
                self.discard(tree)
                del state['trees'][name]

    def discard(self, tree):
        path = Path(tree['path'])
        run(self.repo, 'worktree', 'remove', '--force', str(path), check=False)
        if path.exists():
            shutil.rmtree(path, ignore_errors=True)
        run(self.repo, 'worktree', 'prune', check=False)

    def create_one(self, leased_to=None):
        """Create one tree at origin/main, sparse and kit-linked. Creations never overlap."""
        with locked(self.root / 'create.lock'):
            with self.update() as state:
                self.sweep_creating(state)
                if len(state['trees']) >= MAX_TREES:
                    raise PoolError(f'the pool already has {MAX_TREES} trees')
                name = f'pool-{state["next"]:03d}'
                state['next'] += 1
                path = self.root / 'trees' / name
                state['trees'][name] = {'path': str(path), 'state': 'creating', 'since': time.time()}
            try:
                path.parent.mkdir(parents=True, exist_ok=True)
                sparse.add_worktree(self.repo, path, DEFAULT_BASE)
                worktree_kit.kit(path)
            except Exception as exc:
                with self.update() as state:
                    self.discard(state['trees'].pop(name))
                raise PoolError(f'creating {name} failed: {getattr(exc, "stderr", None) or exc}')
            with self.update() as state:
                tree = state['trees'][name]
                tree.update({'state': 'leased', 'owner': leased_to, 'since': time.time()} if leased_to else
                            {'state': 'idle', 'since': time.time()})
            return name

    def refresh(self, log=None, max_age=0):
        """Move every idle tree to the current origin/main, one at a time, so acquire is a ref update."""
        self.fetch(DEFAULT_BASE, max_age)
        target = out(self.repo, 'rev-parse', '--verify', f'{DEFAULT_BASE}^{{commit}}')
        moved = []
        with locked(self.root / 'create.lock'):  # one tree-wide writer at a time, like creation
            with self.update() as state:  # a crashed refresh left these behind; the lock proves nobody is at it
                for tree in state['trees'].values():
                    if tree['state'] == 'refreshing':
                        tree['state'] = 'idle'
            for name in sorted(self.load()['trees']):
                with self.update() as state:
                    tree = state['trees'].get(name)
                    if not tree or tree['state'] != 'idle':
                        continue
                    path = Path(tree['path'])
                    if path.is_dir():
                        worktree_kit.kit(path)  # picks up kit entries added since the tree was made
                    if not path.is_dir() or out(path, 'rev-parse', 'HEAD') == target:
                        continue
                    tree['state'] = 'refreshing'
                try:
                    run(path, *QUIET_CHECKOUT, '--detach', target)
                    self.ensure_cone(path)
                    moved.append(name)
                    log and log(f'refreshed {name}')
                finally:
                    with self.update() as state:
                        state['trees'][name]['state'] = 'idle'
        self.warm_caches()
        return moved

    def warm_caches(self):
        """Fill the claim index for the tree's current sources, so a lease's first `start` reads no source files.

        The index is shared by every tree of the clone and keyed by blob, so one idle tree is enough.
        Best effort: a failure here only leaves the first `start` to do the work.
        """
        for tree in self.load()['trees'].values():
            path = Path(tree['path'])
            if tree['state'] == 'idle' and path.is_dir():
                try:
                    subprocess.run([sys.executable, str(Path(__file__).resolve().parent / 'claim_index.py'), '--warm'],
                                   cwd=path, capture_output=True, timeout=900)
                except (OSError, subprocess.SubprocessError):
                    pass
                return

    def fill(self, size, log=None):
        self.refresh(log, STALE_SECONDS)
        made = []
        while True:
            idle = [n for n, t in self.load()['trees'].items() if t['state'] == 'idle']
            if len(idle) >= size:
                return made
            started = time.monotonic()
            made.append(self.create_one())
            log and log(f'created {made[-1]} in {time.monotonic() - started:.1f} s ({len(idle) + 1}/{size} idle)')

    # Leasing -------------------------------------------------------------------------------

    def acquire(self, name, base=DEFAULT_BASE, owner=None, max_age=STALE_SECONDS):
        started = time.monotonic()
        if run(self.repo, 'check-ref-format', '--branch', name, check=False).returncode:
            raise PoolError(f'{name!r} is not a valid branch name')
        with self.state_lock():
            for tree in self.load()['trees'].values():
                if tree['state'] == 'leased' and name in (tree.get('branch'), tree.get('owner')):
                    raise PoolError(f'{name} is already leased ({tree["path"]})')
        if run(self.repo, 'rev-parse', '--verify', '--quiet', f'refs/heads/{name}', check=False).returncode == 0:
            raise PoolError(f'branch {name} already exists; pick another name or delete it first')
        fetched, fetch_error = self.fetch(base, max_age)
        existing = self.local_branches()
        with self.update() as state:
            idle = sorted((t['since'], n) for n, t in state['trees'].items() if t['state'] == 'idle')
            lease = idle[0][1] if idle else None
            if lease:
                state['trees'][lease].update({'state': 'leased', 'owner': owner or name, 'branch': name,
                                              'since': time.time(), 'branches_before': existing})
        fallback = lease is None
        if fallback:
            print('pool empty: creating a tree on demand (slow); run fill to prepare more', file=sys.stderr)
            lease = self.create_one(leased_to=owner or name)
        tree = self.load()['trees'][lease]
        path = Path(tree['path'])
        try:
            how = self.move(path, name, base)
        except Exception as exc:
            with self.update() as state:
                state['trees'][lease].update({'state': 'broken', 'error': f'acquire failed: {exc}'[:300]})
            raise
        with self.update() as state:
            state['trees'][lease]['branch'] = name
            state['trees'][lease]['base'] = base
        result = {'path': str(path), 'tree': lease, 'branch': name, 'base': base,
                  'base_sha': out(path, 'rev-parse', 'HEAD'), 'moved': how, 'fallback_created': fallback,
                  'fetched': fetched, 'seconds': round(time.monotonic() - started, 3)}
        if fetch_error:
            result['fetch_error'] = fetch_error
        return result

    def move(self, path, branch, base):
        """New branch from `base`, with the sparse cone recomputed for what `base` contains.

        An idle tree already at the base needs no file changes, so the branch is only a ref update;
        otherwise one checkout moves the tree (the cost `refresh` pays ahead of time).
        """
        target = out(path, 'rev-parse', '--verify', f'{base}^{{commit}}')
        if out(path, 'rev-parse', 'HEAD') == target:
            run(path, 'branch', '--no-track', branch, target)
            run(path, 'symbolic-ref', 'HEAD', f'refs/heads/{branch}')
            how = 'ref-only'
        else:
            run(path, *QUIET_CHECKOUT, '--no-track', '-b', branch, target)
            how = 'checkout'
        self.ensure_cone(path)
        worktree_kit.kit(path)
        return how

    def ensure_cone(self, path):
        # New top-level or unit directories at the base would otherwise be missing from the tree.
        want = sorted(sparse.cone_dirs(path))
        have = sorted(d for d in sparse.git(path, 'sparse-checkout', 'list').decode().split('\n') if d) \
            if sparse.active(path) else None
        if have != want:
            sparse.set_patterns(path, want)

    # Releasing -----------------------------------------------------------------------------

    def problems(self, path, branch):
        """(tracked edits, commits no remote has) that stop a reset; both lists are text for the user."""
        tracked = [line for line in out(path, 'status', '--porcelain', '--untracked-files=no').split('\n') if line]
        refs = ['HEAD']
        if branch and run(path, 'rev-parse', '--verify', '--quiet', f'refs/heads/{branch}',
                          check=False).returncode == 0:
            refs.append(f'refs/heads/{branch}')
        unique = [c for c in out(path, 'rev-list', *refs, '--not', '--remotes').split('\n') if c]
        return tracked, unique

    def archive(self, path, evidence):
        """Copy untracked and ignored agent output (not kit links or copies) to `evidence`."""
        names = []
        for flags in (('--others', '--exclude-standard'), ('--others', '--ignored', '--exclude-standard')):
            raw = run(path, 'ls-files', '-z', *flags).stdout.decode(errors='surrogateescape')
            names.extend(n for n in raw.split('\0') if n)
        copied = []
        for rel in sorted(set(names)):
            source = path / rel
            if rel in KIT_COPIES or any(part in rel for part in NOISE) or rel.endswith('.pyc') \
                    or source.is_symlink() or not source.is_file():
                continue
            dest = evidence / rel
            dest.parent.mkdir(parents=True, exist_ok=True)
            shutil.copy2(source, dest)
            copied.append(rel)
        return copied

    def release(self, path, evidence=None, force=False):
        started = time.monotonic()
        name, tree = self.entry(path)
        path = Path(tree['path'])
        if tree['state'] == 'idle':
            return {'path': str(path), 'tree': name, 'already_idle': True}
        if tree['state'] not in ('leased', 'broken'):
            raise PoolError(f'{name} is {tree["state"]}, not leased')
        if not path.is_dir():
            raise PoolError(f'{path} is missing; run `git worktree prune` and drain the entry by hand')
        branch = tree.get('branch')
        tracked, unique = self.problems(path, branch)
        why = []
        if tracked:
            why.append(f'{len(tracked)} tracked file(s) changed or unmerged, e.g. {tracked[0].strip()}')
        if unique and not force:
            why.append(f'{len(unique)} commit(s) on no remote branch, newest {out(path, "log", "-1", "--format=%h %s", unique[0])}'
                       ' (push them, or use --force to keep a bundle and release anyway)')
        if why:
            raise PoolError(f'refusing to release {path}:\n  ' + '\n  '.join(why))
        bundle = None
        stamp = time.strftime('%Y%m%d-%H%M%S')
        evidence = Path(evidence) if evidence else self.root / 'evidence' / f'{tree.get("owner") or name}-{stamp}'
        with self.update() as state:
            state['trees'][name]['state'] = 'releasing'
        try:
            if unique:  # --force: the unpushed commits are kept as a bundle before the branch goes
                evidence.mkdir(parents=True, exist_ok=True)
                bundle = evidence / 'unpushed.bundle'
                run(path, 'bundle', 'create', str(bundle), 'HEAD', *([f'refs/heads/{branch}'] if branch else []),
                    '--not', '--remotes')
            copied = self.archive(path, evidence)
            # -x also removes ignored output; symlinks (kit links) are removed as links, never followed.
            run(path, 'clean', '-fdxq')
            run(path, *QUIET_CHECKOUT, '--detach', DEFAULT_BASE)
            deleted, kept = [], []
            for candidate, own in self.lease_branches(path, tree, branch):
                if self.delete_branch(path, candidate, force and own, own):
                    deleted.append(candidate)
                else:
                    kept.append(candidate)
            self.ensure_cone(path)
            worktree_kit.kit(path)
        except Exception as exc:
            with self.update() as state:
                state['trees'][name].update({'state': 'leased', 'error': f'release failed: {exc}'})
            raise
        with self.update() as state:
            state['trees'][name] = {'path': str(path), 'state': 'idle', 'since': time.time(),
                                    'released_from': tree.get('owner')}
        result = {'path': str(path), 'tree': name, 'branches_deleted': deleted, 'branches_kept': kept,
                  'archived_files': len(copied), 'seconds': round(time.monotonic() - started, 3)}
        if copied or bundle:
            result['evidence'] = str(evidence)
        if bundle:
            result['bundle'] = str(bundle)
        return result

    def local_branches(self):
        listing = run(self.repo, 'for-each-ref', '--format=%(refname:short)', 'refs/heads').stdout.decode()
        return sorted(line for line in listing.split('\n') if line)

    def lease_branches(self, path, tree, branch):
        """(name, is the lease's own branch) for every branch release may consider deleting.

        The lease's own branch is always one. Any other branch counts only when it did not exist when the lease
        began and this tree's own HEAD log shows it was checked out here, which is what `./sr start` and a plain
        `git switch -c` leave behind. A branch that was already there before the lease (someone else's, or the
        user's) is never touched, even when the tree was switched onto it. A lease from before the snapshot was
        recorded has no proof, so only its own branch qualifies.
        """
        found = [(branch, True)] if branch else []
        before = tree.get('branches_before')
        if before is None:
            return found
        log = run(path, 'reflog', 'show', 'HEAD', '--format=%gs', check=False).stdout.decode()
        seen = set()
        for line in log.split('\n'):
            match = re.fullmatch(r'checkout: moving from (\S+) to (\S+)', line)
            seen.update(match.groups() if match else ())
        now = set(self.local_branches())
        for name in sorted(seen & now - set(before) - {branch, 'main'}):
            found.append((name, False))
        return found

    def delete_branch(self, path, branch, force, own=True):
        """Delete a branch the lease used, only when a remote branch or origin/main holds its tip.

        `force` skips that test and is for the lease's own branch alone (its unpushed commits were bundled).
        """
        if not branch or branch == 'main' or run(path, 'rev-parse', '--verify', '--quiet', f'refs/heads/{branch}',
                             check=False).returncode:
            return False
        held = run(path, 'branch', '--remotes', '--contains', f'refs/heads/{branch}').stdout.strip()
        if held or (force and own):
            run(path, 'branch', '-D', branch)
            return True
        return False

    # Reporting -----------------------------------------------------------------------------

    def status(self):
        now = time.time()
        rows = []
        for name, tree in sorted(self.load()['trees'].items()):
            rows.append({'tree': name, 'path': tree['path'], 'state': tree['state'],
                         'owner': tree.get('owner'), 'branch': tree.get('branch'),
                         'age_seconds': int(now - tree.get('since', now)),
                         'present': Path(tree['path']).is_dir(), 'error': tree.get('error')})
        return rows

    def drain(self):
        """Remove the idle trees (and only those) from disk and from the pool."""
        removed = []
        with self.update() as state:
            for name, tree in list(state['trees'].items()):
                if tree['state'] == 'idle':
                    self.discard(tree)
                    del state['trees'][name]
                    removed.append(name)
        return removed


def age(seconds):
    for unit, size in (('d', 86400), ('h', 3600), ('m', 60)):
        if seconds >= size:
            return f'{seconds // size}{unit}'
    return f'{seconds}s'


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__.split('\n\n')[0])
    parser.add_argument('--repo', type=Path, default=Path.cwd(), help='any checkout or worktree of the repository')
    parser.add_argument('--root', type=Path, help='pool directory (default <main checkout>/.local/worktrees/pool)')
    sub = parser.add_subparsers(dest='command', required=True)
    fill = sub.add_parser('fill', help='create worktrees one at a time until SIZE are idle')
    fill.add_argument('--size', type=int, required=True)
    acquire = sub.add_parser('acquire', help='lease a tree on a new branch and print its path as JSON')
    acquire.add_argument('--name', required=True, help='new branch name (also the default owner)')
    acquire.add_argument('--base', default=DEFAULT_BASE)
    acquire.add_argument('--owner')
    acquire.add_argument('--max-age', type=int, default=STALE_SECONDS,
                         help='fetch the base when the last fetch is older than this many seconds (0: always)')
    release = sub.add_parser('release', help='verify, archive private output, reset and return a tree')
    release.add_argument('path', type=Path)
    release.add_argument('--evidence', type=Path, help='directory for ignored private outputs')
    release.add_argument('--force', action='store_true',
                         help='release despite commits no remote has: they are kept as a bundle')
    status = sub.add_parser('status', help='idle, leased and age per tree')
    status.add_argument('--json', action='store_true')
    sub.add_parser('refresh', help='fetch, then move idle trees to the current origin/main (run from a replenisher)')
    sub.add_parser('drain', help='remove idle trees')
    args = parser.parse_args(argv)
    try:
        repo = main_checkout(args.repo)
        pool = Pool(repo, pool_root(repo, args.root))
        if args.command == 'fill':
            made = pool.fill(args.size, log=lambda text: print(text, file=sys.stderr))
            print(json.dumps({'created': made, 'idle': sum(1 for t in pool.status() if t['state'] == 'idle')}))
        elif args.command == 'acquire':
            print(json.dumps(pool.acquire(args.name, args.base, args.owner, args.max_age)))
        elif args.command == 'release':
            print(json.dumps(pool.release(args.path, args.evidence, args.force)))
        elif args.command == 'status':
            rows = pool.status()
            if args.json:
                print(json.dumps(rows, indent=2))
            else:
                for row in rows:
                    print(f'{row["tree"]}  {row["state"]:9} {age(row["age_seconds"]):>5}  '
                          f'{row["owner"] or "-":24} {row["branch"] or "-":24} {row["path"]}'
                          + ('' if row['present'] else '  MISSING') + (f'  [{row["error"]}]' if row['error'] else ''))
                counts = {s: sum(1 for r in rows if r['state'] == s) for s in {r['state'] for r in rows}}
                print(', '.join(f'{n} {s}' for s, n in sorted(counts.items())) or 'pool is empty')
        elif args.command == 'refresh':
            print(json.dumps({'refreshed': pool.refresh(log=lambda text: print(text, file=sys.stderr))}))
        else:
            print(json.dumps({'removed': pool.drain()}))
    except PoolError as exc:
        print(f'error: {exc}', file=sys.stderr)
        return 1
    return 0


if __name__ == '__main__':
    sys.exit(main())

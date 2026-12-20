"""Shared contributor storage resolves configs, source clones and caches consistently."""
import json
from pathlib import Path
import sys
import tempfile
import unittest
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import check_labels
import check_origin
from local_paths import local_dir, local_path, main_worktree_local


class LocalPathsTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.root = Path(self.tmp.name).resolve()
        self.repo = self.root / 'checkout'
        self.repo.mkdir()
        self.shared = self.root / 'shared'
        self.shared.mkdir()
        self.env = {'SR_LOCAL_DIR': str(self.shared)}

    def tearDown(self):
        self.tmp.cleanup()

    def test_relative_override_is_relative_to_checkout(self):
        self.assertEqual(local_dir(self.repo, {'SR_LOCAL_DIR': '../shared'}), self.shared)
        self.assertEqual(local_dir(self.repo, {}), self.repo / '.local')
        self.assertEqual(local_path(self.repo, 'reconstruction/Unit.cpp', self.env),
                         self.repo / 'reconstruction/Unit.cpp')
        self.assertEqual(local_path(self.repo, self.root / 'external', self.env), self.root / 'external')

    def test_label_and_origin_tools_use_shared_config_clones_and_cache(self):
        community = 'CharmedBaryon/CommonLibSSE-NG'
        sibling = 'momusdigital/fnv_decomp'
        (self.shared / 'verifier').mkdir()
        (self.shared / 'verifier/config.json').write_text(json.dumps({
            'community_checkouts': {community: '.local/sources/headers'},
            'sibling_checkouts': {sibling: '.local/sources/sibling'},
        }))
        for rel in ('sources/headers', 'sources/sibling'):
            (self.shared / rel).mkdir(parents=True)
        checkouts = check_labels.configured_checkouts(self.repo, self.env)
        siblings = check_labels.configured_siblings(self.repo, self.env)
        checker = check_labels.Checker(checkouts, self.repo, siblings, env=self.env)
        self.assertEqual(checker.checkouts[community], self.shared / 'sources/headers')
        self.assertEqual(checker.siblings[sibling], self.shared / 'sources/sibling')
        with patch.object(check_origin, 'Clone') as clone:
            check_origin.open_clones(self.repo, env=self.env)
        opened = {c.args[0]: c.args for c in clone.call_args_list}
        self.assertEqual(opened[community][1], self.shared / 'sources/headers')
        self.assertEqual(opened[sibling][1], self.shared / 'sources/sibling')
        self.assertTrue(all(args[-1] == self.shared / 'analysis/origin-index' for args in opened.values()))
        self.assertFalse((self.repo / '.local').exists())


class WorktreeFallbackTests(unittest.TestCase):
    def test_linked_worktree_uses_the_main_worktrees_local(self):
        import subprocess
        with tempfile.TemporaryDirectory() as tmp:
            main = Path(tmp).resolve() / 'main'
            main.mkdir()

            def git(*args, cwd=main):
                subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@t', *args], cwd=cwd, check=True,
                               capture_output=True)
            git('init', '-q', '-b', 'main')
            (main / 'f').write_text('x')
            git('add', 'f')
            git('commit', '-q', '-m', 'c')
            linked = Path(tmp).resolve() / 'linked'
            git('worktree', 'add', '-q', '-b', 'w', str(linked))
            self.assertIsNone(main_worktree_local(main))
            self.assertIsNone(main_worktree_local(linked))  # no .local in the main worktree yet
            (main / '.local').mkdir()
            self.assertEqual(main_worktree_local(linked), (main / '.local').resolve())
            self.assertIsNone(main_worktree_local(main))
            (linked / '.local').mkdir()
            self.assertIsNone(main_worktree_local(linked))  # its own .local wins

    def test_not_a_git_checkout(self):
        with tempfile.TemporaryDirectory() as tmp:
            self.assertIsNone(main_worktree_local(tmp))

    def _clean_git_env(self):
        import contextlib
        import os
        @contextlib.contextmanager
        def ctx():
            keys = ('GIT_DIR', 'GIT_COMMON_DIR', 'GIT_CEILING_DIRECTORIES', 'GIT_DISCOVERY_ACROSS_FILESYSTEM')
            saved = {k: os.environ.pop(k) for k in keys if k in os.environ}
            try:
                yield
            finally:
                os.environ.update(saved)
        return ctx()

    def test_main_checkout_fast_path_and_edge_cases(self):
        import local_paths
        with tempfile.TemporaryDirectory() as tmp:
            repo = Path(tmp).resolve() / 'repo'
            dotgit = repo / '.git'
            (dotgit / 'objects').mkdir(parents=True)
            (dotgit / 'refs').mkdir()
            (dotgit / 'HEAD').write_text('ref: refs/heads/main\n')
            with self._clean_git_env():
                with patch.object(local_paths.subprocess, 'run', side_effect=AssertionError('should not spawn git')):
                    self.assertIsNone(local_paths.main_checkout_local(repo))
                # GIT_DIR override (including empty string) must bypass the fast path
                for val in (str(dotgit), ''):
                    with patch.dict('os.environ', {'GIT_DIR': val}, clear=False):
                        with patch.object(local_paths.subprocess, 'run') as run:
                            run.return_value.returncode = 1
                            run.return_value.stdout = ''
                            self.assertIsNone(local_paths.main_checkout_local(repo))
                            run.assert_called_once()
                with patch.dict('os.environ', {'GIT_COMMON_DIR': ''}, clear=False):
                    with patch.object(local_paths.subprocess, 'run') as run:
                        run.return_value.returncode = 1
                        run.return_value.stdout = ''
                        self.assertIsNone(local_paths.main_checkout_local(repo))
                        run.assert_called_once()
                # commondir inside .git/ must bypass the fast path
                (dotgit / 'commondir').write_text('../..\n')
                with patch.object(local_paths.subprocess, 'run') as run:
                    run.return_value.returncode = 1
                    run.return_value.stdout = ''
                    self.assertIsNone(local_paths.main_checkout_local(repo))
                    run.assert_called_once()
                # Non-git empty .git/ directory must bypass the fast path
                empty_repo = Path(tmp).resolve() / 'empty'
                (empty_repo / '.git').mkdir(parents=True)
                with patch.object(local_paths.subprocess, 'run') as run:
                    run.return_value.returncode = 1
                    run.return_value.stdout = ''
                    self.assertIsNone(local_paths.main_checkout_local(empty_repo))
                    run.assert_called_once()
                # Fake .git/HEAD without objects/refs must bypass the fast path
                fake_repo = Path(tmp).resolve() / 'fake'
                (fake_repo / '.git').mkdir(parents=True)
                (fake_repo / '.git' / 'HEAD').write_text('ref: refs/heads/main\n')
                with patch.object(local_paths.subprocess, 'run') as run:
                    run.return_value.returncode = 1
                    run.return_value.stdout = ''
                    self.assertIsNone(local_paths.main_checkout_local(fake_repo))
                    run.assert_called_once()
                # PermissionError on .git inspection must return None instead of raising
                with patch.object(Path, 'is_dir', side_effect=PermissionError('denied')):
                    self.assertIsNone(local_paths.main_checkout_local(repo))

    def test_nongit_and_linked_worktree_file_skip_subprocess(self):
        import local_paths
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp).resolve()
            with self._clean_git_env():
                # Non-git directory (no .git up to filesystem root) returns None without spawning git
                nongit = root / 'plain'
                nongit.mkdir()
                with patch.object(local_paths.subprocess, 'run', side_effect=AssertionError('should not spawn git')):
                    self.assertIsNone(local_paths.main_checkout_local(nongit))
                # Linked worktree with `.git` file + `commondir` resolves main/.local without spawning git
                main_git = root / 'main' / '.git'
                wt_git = main_git / 'worktrees' / 'wt'
                wt_git.mkdir(parents=True)
                (main_git / 'objects').mkdir()
                (main_git / 'refs').mkdir()
                (main_git / 'HEAD').write_text('ref: refs/heads/main\n')
                (wt_git / 'HEAD').write_text('ref: refs/heads/wt\n')
                (wt_git / 'commondir').write_text('../..\n')
                (root / 'main' / '.local').mkdir()
                linked = root / 'wt'
                linked.mkdir()
                (linked / '.git').write_text(f'gitdir: {wt_git}\n')
                with patch.object(local_paths.subprocess, 'run', side_effect=AssertionError('should not spawn git')):
                    self.assertEqual(local_paths.main_checkout_local(linked), (root / 'main' / '.local').resolve())
                    sub = linked / 'nested' / 'dir'
                    sub.mkdir(parents=True)
                    self.assertEqual(local_paths.main_checkout_local(sub), (root / 'main' / '.local').resolve())
                    # Non-existent dir and regular file inside linked worktree return None
                    self.assertIsNone(local_paths.main_checkout_local(linked / 'missing'))
                    f = linked / 'file.txt'
                    f.write_text('hi')
                    self.assertIsNone(local_paths.main_checkout_local(f))
                # Absolute commondir with `..` resolves canonically
                (wt_git / 'commondir').write_text(f'{wt_git}/../..\n')
                with patch.object(local_paths.subprocess, 'run', side_effect=AssertionError('should not spawn git')):
                    self.assertEqual(local_paths.main_checkout_local(linked), (root / 'main' / '.local').resolve())
                # Non-UTF-8 gitfile / commondir fall back cleanly instead of crashing
                (wt_git / 'commondir').write_bytes(b'\xff\xfe')
                with patch.object(local_paths.subprocess, 'run') as run:
                    run.return_value.returncode = 128
                    run.return_value.stdout = ''
                    self.assertIsNone(local_paths.main_checkout_local(linked))
                    run.assert_called_once()
                (wt_git / 'commondir').write_text('../..\n')
                (linked / '.git').write_bytes(b'\xff\xfe')
                with patch.object(local_paths.subprocess, 'run') as run:
                    run.return_value.returncode = 128
                    run.return_value.stdout = ''
                    self.assertIsNone(local_paths.main_checkout_local(linked))
                    run.assert_called_once()
                # GIT_CEILING_DIRECTORIES bypasses fast path
                (linked / '.git').write_text(f'gitdir: {wt_git}\n')
                with patch.dict('os.environ', {'GIT_CEILING_DIRECTORIES': str(root)}, clear=False):
                    with patch.object(local_paths.subprocess, 'run') as run:
                        run.return_value.returncode = 1
                        run.return_value.stdout = ''
                        self.assertIsNone(local_paths.main_checkout_local(linked))
                        run.assert_called_once()
                # Bare repo inside linked worktree falls back instead of walking past it
                bare = linked / 'sub_bare.git'
                (bare / 'objects').mkdir(parents=True)
                (bare / 'refs').mkdir()
                (bare / 'HEAD').write_text('ref: refs/heads/main\n')
                with patch.object(local_paths.subprocess, 'run') as run:
                    run.return_value.returncode = 0
                    run.return_value.stdout = f'{bare}\n{bare}\n'
                    self.assertIsNone(local_paths.main_checkout_local(bare))
                    run.assert_called_once()
                # Inside main/.git/worktrees/wt falls back to git rev-parse
                with patch.object(local_paths.subprocess, 'run') as run:
                    run.return_value.returncode = 0
                    run.return_value.stdout = f'{main_git}\n{wt_git}\n'
                    self.assertEqual(local_paths.main_checkout_local(wt_git), (root / 'main' / '.local').resolve())
                    run.assert_called_once()


if __name__ == '__main__':
    unittest.main()

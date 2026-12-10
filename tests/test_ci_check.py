"""CI scans changed infrastructure blobs and keeps the full check for its inputs."""
import contextlib
import io
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import types
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import ci_check


class CiCheckTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.git('init', '-q', '-b', 'main')
        self.git('commit', '-qm', 'base', '--allow-empty')
        self.base = self.git('rev-parse', 'HEAD')
        scoped = patch.object(ci_check, 'ROOT', self.root)
        scoped.start()
        self.addCleanup(scoped.stop)

    def git(self, *args):
        return subprocess.check_output(['git', '-c', 'user.name=Fixture', '-c', 'user.email=test@example.invalid',
                                        '-c', 'commit.gpgsign=false', *args], cwd=self.root, text=True).strip()

    def merge(self, name, payload):
        self.git('switch', '-qc', 'topic')
        path = self.root / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(payload)
        self.git('add', '--', name)
        self.git('commit', '-qm', 'topic')
        self.git('switch', '-q', 'main')
        self.git('merge', '--no-ff', '-qm', 'merge', 'topic')

    def test_infrastructure_change_is_scanned_as_a_git_blob(self):
        name = 'tests/literal[1].py'
        self.merge(name, b'\x00')
        (self.root / name).write_text('# clean working copy\n')
        with patch.object(ci_check, 'full_check', side_effect=AssertionError('unnecessary full check')):
            self.assertEqual(ci_check.main(['--pr-base', self.base]), 1)

    def test_validator_change_keeps_the_full_check(self):
        self.merge('tools/check.py', b'# synthetic validator\n')
        with patch.object(ci_check, 'full_check', return_value=0) as full:
            self.assertEqual(ci_check.main(['--pr-base', self.base]), 0)
            full.assert_called_once_with()

    def seed_tools(self, files):
        for name, text in files.items():
            (self.root / name).parent.mkdir(parents=True, exist_ok=True)
            (self.root / name).write_text(text)
            self.git('add', '--', name)
        self.git('commit', '-qm', 'tools')
        self.base = self.git('rev-parse', 'HEAD')

    def test_tool_no_check_imports_takes_the_scoped_path(self):
        self.seed_tools({'tools/check.py': 'import helper\n', 'tools/helper.py': '', 'tools/contrib.py': '# one\n'})
        self.merge('tools/contrib.py', b'# two\n')
        with patch.object(ci_check, 'full_check', side_effect=AssertionError('unnecessary full check')):
            self.assertEqual(ci_check.main(['--pr-base', self.base]), 0)
        self.assertEqual(ci_check.scoped_pr_paths(self.base), ['tools/contrib.py'])

    def test_tool_a_check_imports_even_lazily_keeps_the_full_check(self):
        self.seed_tools({'tools/check.py': 'def f():\n    import helper\n', 'tools/helper.py': '# one\n'})
        self.merge('tools/helper.py', b'# two\n')
        with patch.object(ci_check, 'full_check', return_value=0) as full:
            self.assertEqual(ci_check.main(['--pr-base', self.base]), 0)
            full.assert_called_once_with()

    def test_a_new_import_edge_keeps_the_full_check(self):
        self.seed_tools({'tools/check.py': '', 'tools/contrib.py': ''})
        self.merge('tools/check.py', b'import contrib\n')
        self.assertIsNone(ci_check.scoped_pr_paths(self.base))

    def test_a_deleted_tool_and_non_python_tool_files_keep_the_full_check(self):
        self.seed_tools({'tools/check.py': '', 'tools/contrib.py': '', 'tools/policy.json': '{}\n'})
        self.git('switch', '-qc', 'topic')
        self.git('rm', '-q', 'tools/contrib.py')
        self.git('commit', '-qm', 'delete')
        self.git('switch', '-q', 'main')
        self.git('merge', '--no-ff', '-qm', 'merge', 'topic')
        self.assertIsNone(ci_check.scoped_pr_paths(self.base))
        self.git('reset', '-q', '--hard', self.base)
        self.git('branch', '-q', '-D', 'topic')
        self.merge('tools/policy.json', b'{"a": 1}\n')
        self.assertIsNone(ci_check.scoped_pr_paths(self.base))

    def test_a_full_check_fails_when_it_loads_a_file_outside_the_closure(self):
        self.seed_tools({'tools/check.py': '', 'tools/contrib.py': ''})
        stray = types.ModuleType('stray')
        stray.__file__ = str(self.root / 'tools/contrib.py')
        with patch.dict(sys.modules, {'stray': stray}):
            with self.assertRaisesRegex(ValueError, 'contrib.py'):
                ci_check.check_closure()
        ci_check.check_closure()

    def test_main_has_no_path_filter(self):
        with patch.object(ci_check, 'full_check', return_value=0) as full:
            self.assertEqual(ci_check.main([]), 0)
            full.assert_called_once_with()

    # The event's base can be older than the merge commit's first parent; nothing else may differ.

    def merge_after_base_moved(self, name='tests/new_test.py', payload=b'# clean\n'):
        self.git('switch', '-qc', 'topic')
        (self.root / name).parent.mkdir(parents=True, exist_ok=True)
        (self.root / name).write_bytes(payload)
        self.git('add', '--', name)
        self.git('commit', '-qm', 'topic')
        self.head = self.git('rev-parse', 'HEAD')
        self.git('switch', '-q', 'main')
        (self.root / 'moved.txt').write_text('main moved after the event fired\n')
        self.git('add', '--', 'moved.txt')
        self.git('commit', '-qm', 'main advances')
        self.moved = self.git('rev-parse', 'HEAD')
        self.git('merge', '--no-ff', '-qm', 'merge', 'topic')

    def test_stale_event_base_resolves_to_the_merge_first_parent(self):
        self.merge_after_base_moved()
        self.assertNotEqual(self.moved, self.base)
        self.assertEqual(ci_check.resolve_pr_base(self.base, self.head), self.moved)
        with patch.object(ci_check, 'full_check', side_effect=AssertionError('unnecessary full check')):
            self.assertEqual(ci_check.main(['--pr-base', self.base, '--pr-head', self.head]), 0)

    def test_scope_is_the_pr_diff_not_the_main_advance(self):
        self.merge_after_base_moved()
        base = ci_check.resolve_pr_base(self.base, self.head)
        self.assertEqual(ci_check.scoped_pr_paths(base), ['tests/new_test.py'])

    def test_a_bad_blob_still_fails_when_the_base_moved(self):
        self.merge_after_base_moved(name='tests/literal[1].py', payload=b'\x00')
        (self.root / 'tests/literal[1].py').write_text('# clean working copy\n')
        with patch.object(ci_check, 'full_check', side_effect=AssertionError('unnecessary full check')):
            self.assertEqual(ci_check.main(['--pr-base', self.base, '--pr-head', self.head]), 1)

    def test_a_validator_change_keeps_the_full_check_when_the_base_moved(self):
        self.merge_after_base_moved(name='tools/check.py', payload=b'# synthetic validator\n')
        with patch.object(ci_check, 'full_check', return_value=0) as full:
            self.assertEqual(ci_check.main(['--pr-base', self.base, '--pr-head', self.head]), 0)
            full.assert_called_once_with()

    def failure(self, *args):
        stderr = io.StringIO()
        with contextlib.redirect_stderr(stderr), patch.object(
                ci_check, 'full_check', side_effect=AssertionError('a refused pair must not be checked')):
            self.assertEqual(ci_check.main(list(args)), 1)
        return stderr.getvalue()

    def test_merge_of_another_head_is_refused_with_a_requeue_message(self):
        self.merge_after_base_moved()
        message = self.failure('--pr-base', self.base, '--pr-head', self.moved)
        self.assertIn('requeue', message)

    def test_unrelated_event_base_is_refused(self):
        self.merge_after_base_moved()
        self.git('switch', '-q', '--orphan', 'unrelated')
        self.git('commit', '-qm', 'unrelated root', '--allow-empty')
        unrelated = self.git('rev-parse', 'HEAD')
        self.git('switch', '-q', 'main')
        message = self.failure('--pr-base', unrelated, '--pr-head', self.head)
        self.assertIn('not an ancestor', message)

    def test_event_base_ahead_of_the_merge_is_refused(self):
        self.merge_after_base_moved()
        newer = self.git('commit-tree', 'HEAD^{tree}', '-p', 'HEAD', '-m', 'main moved on after the merge was built')
        message = self.failure('--pr-base', newer, '--pr-head', self.head)
        self.assertIn('not an ancestor', message)

    def test_a_checkout_that_is_not_a_merge_is_refused(self):
        self.merge_after_base_moved()
        self.git('checkout', '-q', '--detach', self.moved)
        message = self.failure('--pr-base', self.base, '--pr-head', self.head)
        self.assertIn('requeue', message)

    def test_unreachable_history_is_refused_not_ignored(self):
        self.merge_after_base_moved()
        shallow = self.root.parent / (self.root.name + '-shallow')
        self.addCleanup(shutil.rmtree, shallow, ignore_errors=True)
        subprocess.check_call(['git', 'clone', '-q', '--depth=2', self.root.as_uri(), str(shallow)])
        self.assertEqual(subprocess.check_output(['git', 'rev-parse', '--is-shallow-repository'],
                                                 cwd=shallow, text=True).strip(), 'true')
        subprocess.check_call(['git', 'remote', 'set-url', 'origin', str(shallow / 'missing')], cwd=shallow)
        with patch.object(ci_check, 'ROOT', shallow):
            with self.assertRaises(ValueError) as caught:
                ci_check.resolve_pr_base(self.base, self.head)
        self.assertIn('requeue', str(caught.exception))

    def test_resolving_a_moved_base_does_not_make_a_partial_clone(self):
        self.git('config', 'uploadpack.allowFilter', 'true')
        self.merge_after_base_moved()
        shallow = self.root.parent / (self.root.name + '-partial')
        self.addCleanup(shutil.rmtree, shallow, ignore_errors=True)
        subprocess.check_call(['git', 'clone', '-q', '--depth=2', self.root.as_uri(), str(shallow)])
        with patch.object(ci_check, 'ROOT', shallow):
            self.assertEqual(ci_check.resolve_pr_base(self.base, self.head), self.moved)
        self.assertEqual(subprocess.check_output(['git', 'rev-parse', '--is-shallow-repository'],
                                                 cwd=shallow, text=True).strip(), 'false')
        for key in ('remote.origin.promisor', 'remote.origin.partialclonefilter', 'extensions.partialclone'):
            probe = subprocess.run(['git', 'config', '--get', key], cwd=shallow, capture_output=True)
            self.assertNotEqual(probe.returncode, 0, key)

    def clone(self, suffix, *options):
        self.git('config', 'uploadpack.allowFilter', 'true')
        clone = self.root.parent / (self.root.name + suffix)
        self.addCleanup(shutil.rmtree, clone, ignore_errors=True)
        subprocess.check_call(['git', 'clone', '-q', *options, self.root.as_uri(), str(clone)])
        return clone

    def refused(self, clone, *args):
        with patch.object(ci_check, 'ROOT', clone):
            return self.failure(*args)

    def test_a_promisor_clone_is_refused_instead_of_hanging(self):
        self.merge_after_base_moved(name='tools/check.py', payload=b'# synthetic validator\n')
        clone = self.clone('-promisor', '--filter=blob:none', '--depth', '2')
        probe = subprocess.run(['git', 'config', '--get', 'remote.origin.promisor'], cwd=clone,
                               capture_output=True, text=True)
        self.assertEqual(probe.stdout.strip(), 'true')
        message = self.refused(clone, '--pr-base', self.base, '--pr-head', self.head)
        self.assertIn('incomplete clone', message)
        self.assertIn('requeue', message)

    def test_a_full_history_promisor_clone_is_refused_on_push(self):
        self.merge_after_base_moved()
        clone = self.clone('-blobless', '--filter=blob:none')
        self.assertIn('incomplete clone', self.refused(clone))

    def test_a_shallow_clone_is_refused_on_push(self):
        self.merge_after_base_moved()
        clone = self.clone('-shallow', '--depth', '2')
        self.assertIn('incomplete clone', self.refused(clone))

    def test_a_complete_clone_reaches_the_full_check(self):
        self.merge_after_base_moved(name='tools/check.py', payload=b'# synthetic validator\n')
        clone = self.clone('-complete')
        with patch.object(ci_check, 'ROOT', clone), patch.object(ci_check, 'full_check', return_value=0) as full:
            self.assertEqual(ci_check.main(['--pr-base', self.base, '--pr-head', self.head]), 0)
            full.assert_called_once_with()

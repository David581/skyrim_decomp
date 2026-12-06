"""CI scans changed infrastructure blobs and keeps the full check for its inputs."""
from pathlib import Path
import subprocess
import sys
import tempfile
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

    def test_main_has_no_path_filter(self):
        with patch.object(ci_check, 'full_check', return_value=0) as full:
            self.assertEqual(ci_check.main([]), 0)
            full.assert_called_once_with()

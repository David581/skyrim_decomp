"""The notes-only lane waits for a replacement `scope` run instead of blocking on a cancelled one."""
from pathlib import Path
import sys
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import giveup  # noqa: E402
import pr_bot  # noqa: E402


class State:
    def once(self, key, fn):
        return fn()


class NotesScopeTests(unittest.TestCase):
    def decide(self, run):
        bot = pr_bot.Bot.__new__(pr_bot.Bot)
        bot.root = ROOT
        bot.note_problems = lambda head, files: []
        bot.leak_scan = lambda state, base, head: (False, [])
        bot.latest_check_run = lambda head, names: run
        bot.prepare_tree = lambda base: None
        bot.overlay = lambda head, files: None
        bot.reviewed = lambda state, key, fn: '{}'
        with mock.patch.object(giveup, 'git_pair_problems', return_value=[]), \
                mock.patch.object(pr_bot, 'parse_mapping_review', return_value=('no', 'approve', [])), \
                mock.patch.object(bot, 'run', create=True, return_value=mock.Mock(stdout=b'abc\n')):
            return bot.notes_decision(1, 'h', 'b', [{'filename': 'docs/cookbook-notes/abc-x.md'}], State())

    def test_a_cancelled_scope_run_waits(self):
        with self.assertRaises(pr_bot.Waiting):
            self.decide(dict(status='completed', conclusion='cancelled'))

    def test_a_failed_scope_run_still_blocks(self):
        self.assertEqual(self.decide(dict(status='completed', conclusion='failure'))['blocked'], 'scope-ci')

    def test_a_successful_scope_run_goes_on_to_the_review(self):
        self.assertEqual(self.decide(dict(status='completed', conclusion='success'))['merge'], True)


if __name__ == '__main__':
    unittest.main()

"""Tests for exempting already-matched functions from pr_bot.claim_first_problems."""
from datetime import datetime, timedelta, timezone
import json
from pathlib import Path
import sys
import tempfile
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import pr_bot

batch_claims = pr_bot.batch_claims


def _claim_issue(number, login, build, entries, created_at):
    body = '\n'.join(['```text', f'skyrim-claim-v1 {build}', *entries, '```'])
    return {
        'number': number,
        'title': f'claim: {build} #{number}',
        'state': 'open',
        'user': {'login': login},
        'assignees': [{'login': login}],
        'created_at': created_at,
        'body': body,
    }


class ClaimFirstMatchedExemptionTests(unittest.TestCase):
    def _make_bot(self, tmp, inv_functions, *, gh_json=None, tree_present=True):
        base = Path(tmp)
        root = base / 'root'
        tree = base / 'tree'
        (root / 'builds').mkdir(parents=True)
        (root / 'builds/target.json').write_text(json.dumps({'build_id': 'toy'}))
        (root / 'data').mkdir(parents=True)
        (root / 'data/progress.json').write_text(json.dumps({'functions': inv_functions}))
        if tree_present:
            (tree / 'builds').mkdir(parents=True)
            (tree / 'builds/target.json').write_text(json.dumps({'build_id': 'toy'}))
            (tree / 'data').mkdir(parents=True)
            (tree / 'data/progress.json').write_text(json.dumps({'functions': inv_functions}))
        bot = object.__new__(pr_bot.Bot)
        bot.root = root
        bot.tree = tree
        bot.maintainers = {'owner'}
        bot.gh_json = gh_json or (lambda *_a, **_kw: (_ for _ in ()).throw(AssertionError('gh_json should not be called')))
        inv = {'functions': inv_functions}
        return bot, inv

    def test_all_matched_functions_skip_claim_check_without_gh_calls(self):
        with tempfile.TemporaryDirectory() as tmp:
            inv_fns = [{'build_id': 'toy', 'status': 'matched', 'rva': r} for r in (0x1000, 0x2000)]
            bot, inv = self._make_bot(tmp, inv_fns)
            pr = {'number': batch_claims.CLAIM_FIRST_FROM_PR + 1, 'author': {'login': 'contrib'}}
            with mock.patch.object(bot, 'progress_inventory', return_value=inv):
                self.assertEqual(bot.claim_first_problems(pr, functions={0x1000, 0x2000}), [])

    def test_initial_intake_without_units_uses_self_review_expected_and_falls_back_to_root(self):
        with tempfile.TemporaryDirectory() as tmp:
            inv_fns = [{'build_id': 'toy', 'status': 'matched', 'rva': 0x1000}]
            bot, inv = self._make_bot(tmp, inv_fns, tree_present=False)
            pr = {'number': batch_claims.CLAIM_FIRST_FROM_PR + 1, 'author': {'login': 'contrib'}}
            with mock.patch.object(bot, 'self_review_expected', return_value={'u.cpp': {0x1000: True}}), \
                    mock.patch.object(bot, 'progress_inventory', return_value=inv) as pi:
                self.assertEqual(bot.claim_first_problems(pr, functions=None), [])
            # Fell back to self.root because self.tree did not have data/progress.json.
            self.assertEqual(pi.call_args.args[0], bot.root)

    def test_mixed_functions_real_prior_claim_wait_time(self):
        number = max(9999, batch_claims.CLAIM_FIRST_FROM_PR + 1)
        now = datetime(2026, 12, 20, 1, 0, tzinfo=timezone.utc)
        claim_at = (now - timedelta(minutes=2)).isoformat()  # < 15 min
        pr_at = now.isoformat()
        with tempfile.TemporaryDirectory() as tmp:
            inv_fns = [
                {'build_id': 'toy', 'status': 'matched', 'rva': 0x1000},
                {'build_id': 'toy', 'status': 'mapped', 'rva': 0x2000},
                {'build_id': 'other', 'status': 'matched', 'rva': 0x3000},
            ]

            def gh(_cmd, path):
                if path.endswith(f'/pulls/{number}'):
                    return {'user': {'login': 'contrib'}, 'body': 'Claim: #5', 'created_at': pr_at}
                if path.endswith('/issues/5'):
                    return _claim_issue(5, 'contrib', 'toy', ['0x2000', '0x3000'], claim_at)
                if '/timeline?' in path:
                    return []
                raise AssertionError(f'unexpected gh path: {path}')

            bot, inv = self._make_bot(tmp, inv_fns, gh_json=gh)
            pr = {'number': number, 'author': {'login': 'contrib'}}
            # 1 unmatched (0x2000) + 1 matched (0x1000) -> 0 min wait passes even though claim is 2 min old.
            with mock.patch.object(bot, 'progress_inventory', return_value=inv):
                self.assertEqual(bot.claim_first_problems(pr, functions={0x1000, 0x2000}), [])
            # 2 unmatched (0x2000 mapped + 0x3000 wrong build_id) -> 15 min wait rejects 2 min old claim.
            with mock.patch.object(bot, 'progress_inventory', return_value=inv):
                probs = bot.claim_first_problems(pr, functions={0x1000, 0x2000, 0x3000})
            self.assertTrue(any('15 minutes' in p or 'before the PR' in p for p in probs), probs)

    def test_no_functions_and_no_expected_still_checks_body_entries(self):
        number = max(9999, batch_claims.CLAIM_FIRST_FROM_PR + 1)
        with tempfile.TemporaryDirectory() as tmp:
            def gh(_cmd, path):
                if path.endswith(f'/pulls/{number}'):
                    return {'user': {'login': 'contrib'}, 'body': '', 'created_at': '2026-12-20T00:00:00Z'}
                raise AssertionError(f'unexpected gh path: {path}')

            bot, inv = self._make_bot(tmp, [], gh_json=gh)
            pr = {'number': number, 'author': {'login': 'contrib'}}
            with mock.patch.object(bot, 'self_review_expected', return_value={}), \
                    mock.patch.object(bot, 'progress_inventory', return_value=inv), \
                    mock.patch.object(batch_claims, 'prior_claim_problems', return_value=['missing claim']) as prior:
                self.assertEqual(bot.claim_first_problems(pr, functions=None), ['missing claim'])
            self.assertIsNone(prior.call_args.args[0])


if __name__ == '__main__':
    unittest.main()

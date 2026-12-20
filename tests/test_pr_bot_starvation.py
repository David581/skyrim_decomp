"""Tests for pure FIFO ordering in pr_bot."""
from contextlib import nullcontext
from pathlib import Path
import sys
import tempfile
import threading
import time
from types import SimpleNamespace
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import pr_bot


def _pr(number, login):
    return {
        'number': number,
        'headRefOid': f'{number:040x}',
        'author': {'login': login},
        'baseRefName': 'main',
        'isDraft': False,
        'mergeable': 'MERGEABLE',
        'labels': [],
        'assignees': [],
        'updatedAt': '2026-12-20T00:00:00Z',
    }


class FifoQueueTests(unittest.TestCase):
    def test_outside_first_orders_all_prs_oldest_first(self):
        rows = [_pr(3223, 'alice'), _pr(2900, 'owner'), _pr(3216, 'bob'), _pr(2889, 'carol')]
        self.assertEqual([pr['number'] for pr in pr_bot.outside_first(rows, {'owner'})], [2889, 2900, 3216, 3223])

    def test_poll_fills_all_slots_with_oldest_prs_regardless_of_author(self):
        release, calls = threading.Event(), []
        rows = [_pr(10, 'alice'), _pr(2, 'owner'), _pr(1, 'owner')]
        with tempfile.TemporaryDirectory() as tmp:
            work = Path(tmp)
            (work / 'state').mkdir()
            bot = SimpleNamespace(
                work=work,
                dry_run=False,
                login='bot',
                maintainers={'owner'},
                code_sha='abc123',
                leak_policy='p',
                demand=[0],
                config={'compare_timeout': 60, 'model_timeout': 60, 'max_functions': 10},
                pr_claims=SimpleNamespace(take=lambda _n: None),
                gh_json=lambda *_a, **_kw: list(rows),
                notice_repair=lambda _pr, _state: None,
                already_rejected=lambda _pr: False,
                bot_error_blocked=lambda _pr: False,
                adopt_peer_sticky=lambda _pr, _state: False,
                changed_files=lambda _n: [{'filename': 'reconstruction/a.cpp'}],
            )
            bot.for_slot = lambda _slot: SimpleNamespace(
                work=work,
                dry_run=False,
                login='bot',
                maintainers={'owner'},
                code_sha='abc123',
                leak_policy='p',
                claim_pr=lambda *_a, **_kw: nullcontext(True),
                release_pr=lambda *_a, **_kw: None,
                warm=lambda *_a, **_kw: None,
                cleanup=lambda *_a, **_kw: None,
                pr_claims=None,
                attempt=lambda pr, **_kw: (calls.append(pr['number']), release.wait(2)),
            )
            with mock.patch.object(pr_bot, 'housekeeping', lambda *_a, **_kw: None), \
                    mock.patch.object(pr_bot, 'mark_owner_reconstruction',
                                      lambda _b, prs, _k: [p.update(reconstruction_head=p['headRefOid'])
                                                           for p in prs if p['author']['login'] == 'owner']):
                pr_bot.poll(bot, 0, workers=2, sleep=lambda _s: (time.sleep(0.1), release.set()), rounds=1)
        self.assertEqual(sorted(calls), [1, 2])
        self.assertEqual(bot.demand[0], 1)


if __name__ == '__main__':
    unittest.main()

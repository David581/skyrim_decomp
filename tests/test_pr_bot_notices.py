"""A held head's author is told once per head, and the bot notices when that comment is missing or out of date."""
from pathlib import Path
import subprocess
import tempfile
import unittest
from unittest import mock

from test_pr_bot import HEAD, LEGACY_LOGIN, MAINTAINERS, PR
from test_pr_bot_self_review import MODEL, ReviewBot, review
import pr_bot
import self_review

SHORT = HEAD[:8]


class IgnoredReviewTests(unittest.TestCase):
    AUTHORS = frozenset({'alice', LEGACY_LOGIN})

    def test_an_app_an_outsider_and_a_malformed_comment_each_get_a_reason(self):
        app = dict(review(), performed_via_github_app={'slug': 'x'})
        outsider = review(login='stranger')
        malformed = dict(review(), body=review()['body'].replace('Verdict: ready', 'Verdict: fine'))
        for row, word in ((app, 'GitHub App'), (outsider, 'neither the PR author'), (malformed, 'format')):
            with self.subTest(word=word):
                reasons = self_review.ignored([row], HEAD, self.AUTHORS)
                self.assertEqual(len(reasons), 1)
                self.assertIn(word, reasons[0])

    def test_a_counted_review_another_head_and_unrelated_comments_give_none(self):
        rows = [review(), review('b' * 40, login='stranger'), dict(user=dict(login='alice', type='User'), body='hi')]
        self.assertEqual(self_review.ignored(rows, HEAD, self.AUTHORS), [])

    def test_the_same_reason_is_listed_once(self):
        row = dict(review(), performed_via_github_app={'slug': 'x'})
        self.assertEqual(len(self_review.ignored([row, row], HEAD, self.AUTHORS)), 1)


class HoldTextTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.work = Path(tmp.name)

    def test_a_review_posted_through_an_app_is_explained_in_the_hold_comment(self):
        bot = ReviewBot(self.work, [dict(review(), performed_via_github_app={'slug': 'x'})])
        self.assertEqual(bot.process(PR)['self_review'], 'missing')
        self.assertIn('not counted: it was posted through a GitHub App', bot.comments[0]['body'])
        self.assertNotIn(MODEL, bot.comments[0]['body'])

    def test_the_comment_is_recorded_only_after_it_was_written(self):
        bot = ReviewBot(self.work, [])
        state = pr_bot.State(bot.work / 'state', PR['number'], HEAD)
        self.assertIsNone(state.get('self_review_said'))
        bot.process(PR)
        state = pr_bot.State(bot.work / 'state', PR['number'], HEAD)
        self.assertEqual(state.get('self_review_said'), pr_bot.self_review_hold_text(PR['number'], 'missing'))

        broken = ReviewBot(self.work / 'broken', [])

        def fail(number, body, create=True):
            raise pr_bot.GhFailure('gh failed')
        broken.say = fail
        with self.assertRaises(pr_bot.GhFailure):
            broken.process(PR)
        state = pr_bot.State(broken.work / 'state', PR['number'], HEAD)
        self.assertIsNone(state.get('self_review_said'))
        self.assertIsNone(state.get('summary'))
        self.assertFalse(pr_bot.awaiting_self_review(state))


class Slots:
    def __init__(self, bot):
        self.bot = bot

    def get(self):
        return self.bot

    def put(self, slot):
        pass


class Gh:
    def succeeded(self):
        pass

    def failed(self, exc=None):
        return 60


class RecheckTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.work = Path(tmp.name)
        self.bot = ReviewBot(self.work, [])
        self.bot.pr_claims = None
        self.bot.gh_json_original = self.bot.gh_json
        patch = mock.patch.object(pr_bot, 'current', lambda slot, pr: pr)
        patch.start()
        self.addCleanup(patch.stop)

    def recheck(self):
        with mock.patch.object(pr_bot, 'work_one') as work:
            pr_bot.recheck_self_review(Slots(self.bot), Gh(), PR)
        return work.call_count

    def test_an_unchanged_hold_that_was_said_costs_nothing(self):
        self.bot.process(PR)
        self.assertEqual(self.recheck(), 0)

    def test_a_hold_whose_comment_was_never_confirmed_is_sent_again(self):
        self.bot.process(PR)
        pr_bot.State(self.bot.work / 'state', PR['number'], HEAD).drop('self_review_said')
        self.assertEqual(self.recheck(), 1)

    def test_a_state_saved_before_the_comment_was_recorded_is_sent_once_more(self):
        state = pr_bot.State(self.bot.work / 'state', PR['number'], HEAD)
        state.set('summary', dict(pr=7, head=HEAD, blocked='self-review', self_review='missing', merge=False,
                                  verdicts={}))
        self.assertEqual(self.recheck(), 1)

    def test_a_new_notice_or_a_ready_review_goes_on(self):
        self.bot.process(PR)
        self.bot.rows.append(dict(review(), performed_via_github_app={'slug': 'x'}))
        self.assertEqual(self.recheck(), 1)
        self.bot.rows[:] = [review()]
        self.assertEqual(self.recheck(), 1)


class NoticeRepairTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.bot = ReviewBot(Path(tmp.name), [])
        self.state = pr_bot.State(self.bot.work / 'state', PR['number'], HEAD)

    def settle(self, blocked, **extra):
        self.state.set('summary', dict(pr=7, head=HEAD, blocked=blocked, merge=False, verdicts={}))
        for key, value in extra.items():
            self.state.set(key, value)

    def sticky(self, head=HEAD):
        self.bot.comments.append({'id': 5, 'login': LEGACY_LOGIN,
                                  'body': pr_bot.sticky_body(head, 'text')})

    def test_a_self_review_hold_without_its_comment_forgets_that_it_was_said(self):
        self.settle('self-review', self_review_said='x')
        self.assertTrue(self.bot.notice_repair(PR, self.state))
        self.assertIsNone(self.state.get('self_review_said'))

    def test_a_comment_for_an_older_head_does_not_count(self):
        self.settle('self-review', self_review_said='x')
        self.sticky('c' * 40)
        self.assertTrue(self.bot.notice_repair(PR, self.state))

    def test_a_present_comment_changes_nothing_and_is_read_once_per_run(self):
        self.settle('self-review', self_review_said='x')
        self.sticky()
        self.assertFalse(self.bot.notice_repair(PR, self.state))
        self.assertEqual(self.state.get('self_review_said'), 'x')
        self.assertIsNone(self.bot.notice_repair(PR, self.state))

    def test_a_conflict_without_its_comment_is_handled_again(self):
        self.settle('conflict', done=True, commented=True, conflict_logic=pr_bot.CONFLICT_LOGIC)
        self.assertTrue(self.bot.notice_repair(PR, self.state))
        for key in ('done', 'commented', 'summary'):
            self.assertIsNone(self.state.get(key))
        self.assertFalse(pr_bot.settled(self.state))

    def test_a_conflict_settled_under_older_logic_is_handled_again_even_with_its_comment(self):
        self.settle('conflict', done=True, commented=True)
        self.sticky()
        self.assertTrue(self.bot.notice_repair(PR, self.state))
        self.assertFalse(pr_bot.settled(self.state))

    def test_a_conflict_under_current_logic_with_its_comment_stays_settled(self):
        self.settle('conflict', done=True, commented=True, conflict_logic=pr_bot.CONFLICT_LOGIC)
        self.sticky()
        self.assertFalse(self.bot.notice_repair(PR, self.state))
        self.assertTrue(pr_bot.settled(self.state))

    def test_other_holds_and_dry_runs_are_not_read(self):
        self.settle('leak')
        self.assertIsNone(self.bot.notice_repair(PR, self.state))
        self.settle('conflict')
        self.bot.dry_run = True
        self.assertIsNone(self.bot.notice_repair(PR, self.state))

    def test_a_failed_read_is_retried_not_remembered(self):
        self.settle('self-review', self_review_said='x')
        calls = []

        def failing(number):
            calls.append(number)
            raise pr_bot.GhFailure('gh failed')
        self.bot.bot_comments = failing
        with self.assertRaises(pr_bot.GhFailure):
            self.bot.notice_repair(PR, self.state)
        self.assertEqual(self.bot.notice_audited, set())
        self.assertEqual(self.state.get('self_review_said'), 'x')


class ConflictTextTests(unittest.TestCase):
    def test_files_are_named_up_to_the_limit(self):
        self.assertEqual(pr_bot.conflict_text([]), pr_bot.CONFLICT_COMMENT)
        self.assertEqual(pr_bot.conflict_text(['reconstruction/a/B.cpp']),
                         pr_bot.CONFLICT_COMMENT + '\n\nConflicting files: `reconstruction/a/B.cpp`.')
        many = [f'reconstruction/a/F{i}.cpp' for i in range(pr_bot.CONFLICT_SHOWN + 3)]
        text = pr_bot.conflict_text(many)
        self.assertIn(f'`{many[pr_bot.CONFLICT_SHOWN - 1]}` and 3 more.', text)
        self.assertNotIn(many[pr_bot.CONFLICT_SHOWN], text)


if __name__ == '__main__':
    unittest.main()

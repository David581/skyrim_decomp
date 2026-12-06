"""Function PRs hold paid review until a human posts an applicable self-review."""
from pathlib import Path
import subprocess
import tempfile
import unittest

from test_pr_bot import FakeBot, HEAD, MAINTAINERS, PR
import pr_bot


def review(head=HEAD, verdict='ready', login='alice', user_type='User'):
    finding = '- None.' if verdict == 'ready' else '- The provenance label needs correction.'
    return dict(user=dict(login=login, type=user_type),
                body=f'<!-- self-review v1 head={head} -->\n{verdict}\nFindings\n{finding}')


class ReviewBot(FakeBot):
    def __init__(self, work, rows, files=None):
        super().__init__(work, files=files, config={'require_self_review': True})
        self.rows = rows
        self.maintainers = MAINTAINERS
        self.lookups = 0

    def gh_json(self, *args, **kwargs):
        if args[:3] == ('api', '--paginate', '--slurp'):
            self.lookups += 1
            return [self.rows]
        return super().gh_json(*args)

    def run(self, argv, **kwargs):
        if argv[:3] == ['git', 'merge-base', '--is-ancestor']:
            return subprocess.CompletedProcess(argv, 1, b'', b'')
        return super().run(argv, **kwargs)


class SelfReviewGateTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.work = Path(tmp.name)

    def test_missing_review_holds_and_retries_on_the_same_head(self):
        bot = ReviewBot(self.work, [])
        for _ in range(pr_bot.BREAKER_THRESHOLD + 1):
            self.assertEqual(bot.attempt(PR)['self_review'], 'missing')
        state = pr_bot.State(bot.work / 'state', PR['number'], HEAD)
        self.assertIsNone(state.get('failure'))
        self.assertIsNone(state.get('done'))
        self.assertFalse(bot.bot_error_blocked(PR))
        self.assertEqual(len(bot.comments), 1)
        self.assertIn('python3 tools/contrib.py self-review 7', bot.comments[0]['body'])
        self.assertEqual(bot.seen('review'), [])
        bot.rows.append(review())
        self.assertTrue(bot.attempt(PR)['merge'])
        self.assertTrue(bot.seen('review'))

    def test_stale_and_not_ready_hold_even_for_a_maintainer_pr(self):
        for rows, expected in (([review('b' * 40, login='second-maintainer')], 'stale'),
                               ([review(), review(verdict='not-ready', login='second-maintainer')], 'not-ready')):
            with self.subTest(expected=expected):
                bot = ReviewBot(self.work / expected, rows)
                got = bot.process(dict(PR, author={'login': 'Second-Maintainer'}))
                self.assertEqual(got['self_review'], expected)
                self.assertEqual(got['blocked'], 'self-review')
                self.assertEqual(bot.seen('review'), [])

    def test_outsider_bot_app_and_sticky_are_ignored(self):
        bot = ReviewBot(self.work, [
            review(login='outside'),
            review(login='second-maintainer', user_type='Bot'),
            dict(review(), performed_via_github_app={'id': 1}),
            dict(review(login='second-maintainer'), body=pr_bot.STICKY + '\n' + review()['body']),
        ])
        self.assertEqual(bot.process(PR)['self_review'], 'missing')

    def test_tooling_and_config_override_skip_the_lookup(self):
        bot = ReviewBot(self.work, [], files=[{'filename': 'tools/x.py'}])
        self.assertEqual(bot.process(PR)['blocked'], 'tooling')
        self.assertEqual(bot.lookups, 0)
        bot = ReviewBot(self.work / 'override', [])
        bot.config['require_self_review'] = False
        self.assertTrue(bot.process(PR)['merge'])
        self.assertEqual(bot.lookups, 0)

    def test_verdict_is_checked_again_before_spending(self):
        bot = ReviewBot(self.work, [review()])
        precheck = bot.precheck

        def changed(*args, **kwargs):
            bot.rows.append(review(verdict='not-ready'))
            return precheck(*args, **kwargs)

        bot.precheck = changed
        self.assertEqual(bot.process(PR)['self_review'], 'not-ready')
        self.assertEqual(bot.seen('review'), [])

    def test_older_review_survives_a_main_merge_and_fails_after_a_draft_edit(self):
        def git(*args):
            return subprocess.check_output(['git', '-C', str(self.work), *args], text=True,
                                           stderr=subprocess.PIPE).strip()

        def commit(name, contents):
            path = self.work / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(contents)
            git('add', '--', name)
            git('commit', '-qm', name)
            return git('rev-parse', 'HEAD')

        git('init', '-q', '-b', 'main')
        git('config', 'user.name', 'Fixture')
        git('config', 'user.email', 'fixture@example.test')
        commit('guide.md', 'initial')
        git('checkout', '-q', '-b', 'feature')
        old = commit('reconstruction/example.cpp', 'int example;')
        git('checkout', '-q', 'main')
        commit('guide.md', 'docs only')
        git('checkout', '-q', 'feature')
        git('merge', '-q', '--no-ff', '-m', 'Merge main', 'main')
        merged = git('rev-parse', 'HEAD')
        bot = pr_bot.Bot(root=self.work)
        bot.gh_json = lambda *args, **kwargs: [[review(old)]]
        self.assertEqual(bot.self_review_status(dict(PR, headRefOid=merged)), 'ready')
        edit = commit('drafts/example.cpp', 'int draft;')
        git('revert', '--no-edit', edit)
        self.assertEqual(bot.self_review_status(dict(PR, headRefOid=git('rev-parse', 'HEAD'))), 'stale')


if __name__ == '__main__':
    unittest.main()

import unittest
from pathlib import Path

WORKFLOWS = Path(__file__).resolve().parents[1] / '.github/workflows'


class PrCheckWorkflow(unittest.TestCase):
    text = (WORKFLOWS / 'pr-check.yml').read_text()

    def test_untrusted_compile_runs_under_pull_request_with_a_read_only_token(self):
        self.assertIn('\n  pull_request:', self.text)
        self.assertNotIn('pull_request_target', self.text)
        self.assertIn('permissions:\n  contents: read', self.text)
        self.assertNotIn('secrets.', self.text)

    def test_trusted_tools_come_from_the_base_revision(self):
        base = 'ref: ${{ github.event.pull_request.base.sha }}'
        shared = 'uses: ./.github/workflows/pr-paths.yml'
        self.assertEqual(self.text.count(base), 3)
        self.assertIn(shared, self.text)
        self.assertIn(shared, (WORKFLOWS / 'check.yml').read_text())
        self.assertEqual((WORKFLOWS / 'pr-paths.yml').read_text().count(base), 1)

    def test_both_jobs_exist_and_hash_blocks_only_through_regress(self):
        self.assertIn('\n  scope:', self.text)
        self.assertIn('\n  hash:', self.text)
        self.assertIn('ci_target_hash_check.py regress', self.text)
        self.assertIn('python tools/scope_check.py --base "$BASE_SHA" --head "$PR_HEAD"', self.text)

    def test_the_mapping_lane_replaces_scope_and_hash_for_a_mapping_only_pr(self):
        self.assertIn('\n  mapping:', self.text)
        self.assertIn('python tools/mapping_check.py --base', self.text)
        self.assertEqual(self.text.count("if: needs.shape.outputs.mapping != 'true'"), 2)
        self.assertEqual(self.text.count("if: needs.shape.outputs.mapping == 'true'"), 1)
        self.assertNotIn('secrets.', self.text)

    def test_a_draft_is_compiled_once_when_marked_ready(self):
        # Contributor PRs open as drafts; compiling the draft too would run the hash job twice per PR.
        hash_condition = self.text.split('\n  hash:', 1)[1].split('runs-on:', 1)[0]
        self.assertIn('!github.event.pull_request.draft', hash_condition)
        self.assertIn('ready_for_review', self.text.split('jobs:', 1)[0])


class CheckWorkflowCacheCleanup(unittest.TestCase):
    text = (WORKFLOWS / 'check.yml').read_text()

    def test_only_the_main_push_cleanup_job_may_delete_caches_and_it_runs_no_repository_code(self):
        self.assertEqual(self.text.count('actions: write'), 1)
        cleanup = self.text.split('\n  cache-cleanup:\n', 1)[1].split('\n  progress-report:\n', 1)[0]
        self.assertIn('actions: write', cleanup)
        self.assertIn("github.event_name == 'push' && github.ref == 'refs/heads/main'", cleanup)
        self.assertNotIn('checkout', cleanup)
        self.assertNotIn('python3 tools/', cleanup)

    def test_cleanup_keeps_a_few_recent_main_entries_of_each_cache_family(self):
        self.assertIn('prune scan-cache- 3', self.text)
        self.assertIn('prune git-history- 2', self.text)
        self.assertIn('--ref "$GITHUB_REF"', self.text)


if __name__ == '__main__':
    unittest.main()

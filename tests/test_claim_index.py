import json
import subprocess
import sys
import tempfile
import unittest
import unittest.mock
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import claim_index  # noqa: E402
import contrib  # noqa: E402

GIT = ['git', '-c', 'user.name=Toy', '-c', 'user.email=toy@example.invalid']
SMALL = 'reconstruction/forms/Owner.cpp'
LARGE = 'reconstruction/forms/Owner_More.cpp'


def sh(repo, *args):
    subprocess.run([*GIT, *args], cwd=repo, check=True, capture_output=True)


class ClaimIndexTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.repo = Path(self.tmp.name) / 'repo'
        (self.repo / 'reconstruction/forms').mkdir(parents=True)
        sh(self.repo, 'init', '-q', '-b', 'main')
        (self.repo / SMALL).write_text('// 0x11 Owner::Small\nint Owner::Small() { return 17; }\n')
        (self.repo / LARGE).write_text('// 0x22 Owner::Large\nint Owner::Large() { return 34; }\n')
        sh(self.repo, 'add', '.')
        sh(self.repo, 'commit', '-qm', 'base')
        self.cache = Path(self.tmp.name) / 'cache'

    def tearDown(self):
        self.tmp.cleanup()

    def search(self, *rvas):
        return claim_index.search(self.repo, set(rvas), self.cache)

    def test_finds_the_file_that_claims_an_rva(self):
        self.assertEqual(self.search(0x11), {SMALL: {0x11}})
        self.assertEqual(self.search(0x11, 0x22, 0x99), {SMALL: {0x11}, LARGE: {0x22}})
        self.assertEqual(self.search(0x99), {})

    def test_second_lookup_reads_no_source_file(self):
        self.search(0x11)
        stored = json.loads((self.cache / claim_index.STORE_NAME).read_text())
        self.assertEqual(len(stored['blobs']), 2)
        with unittest.mock.patch.object(claim_index, 'read_source', side_effect=AssertionError('read a source')):
            self.assertEqual(self.search(0x22), {LARGE: {0x22}})

    def test_only_changed_files_are_read_after_a_commit(self):
        self.search(0x11)
        (self.repo / LARGE).write_text('// 0x23 Owner::Other\nint Owner::Other() { return 1; }\n')
        sh(self.repo, 'commit', '-qam', 'change')
        reads = []
        real = claim_index.read_source
        with unittest.mock.patch.object(claim_index, 'read_source', side_effect=lambda p: reads.append(Path(p).name) or real(p)):
            self.assertEqual(self.search(0x22, 0x23), {LARGE: {0x23}})
        self.assertEqual(reads, ['Owner_More.cpp'])

    def test_uncommitted_edits_and_untracked_files_are_read_from_disk(self):
        self.search(0x11)
        (self.repo / SMALL).write_text('// 0x12 Owner::Small\nint Owner::Small() { return 17; }\n')
        fresh = 'reconstruction/forms/Fresh.cpp'
        (self.repo / fresh).write_text('// 0x77 Fresh::Go\nint Fresh::Go() { return 1; }\n')
        self.assertEqual(self.search(0x11, 0x12, 0x77), {SMALL: {0x12}, fresh: {0x77}})
        # An edit that is not committed must not be cached under the committed blob.
        (self.repo / SMALL).write_text('// 0x11 Owner::Small\nint Owner::Small() { return 17; }\n')
        self.assertEqual(self.search(0x11, 0x12), {SMALL: {0x11}})

    def test_deleted_and_staged_new_files(self):
        (self.repo / LARGE).unlink()
        added = 'reconstruction/forms/Staged.cpp'
        (self.repo / added).write_text('// 0x55 Staged::Go\nint Staged::Go() { return 1; }\n')
        sh(self.repo, 'add', added)
        self.assertEqual(self.search(0x22, 0x55), {added: {0x55}})

    def test_ignored_files_are_not_searched(self):
        (self.repo / '.gitignore').write_text('reconstruction/forms/Hidden.cpp\n')
        (self.repo / 'reconstruction/forms/Hidden.cpp').write_text('// 0x66 Hidden::Go\n')
        self.assertEqual(self.search(0x66), {})

    def test_a_cache_from_another_parser_or_a_damaged_one_is_rebuilt(self):
        self.search(0x11)
        store = self.cache / claim_index.STORE_NAME
        store.write_text(json.dumps({'stamp': 'old', 'blobs': {'0' * 40: [1]}}))
        self.assertEqual(self.search(0x11), {SMALL: {0x11}})
        store.write_text('{not json')
        self.assertEqual(self.search(0x22), {LARGE: {0x22}})
        self.assertIn('stamp', json.loads(store.read_text()))

    def test_unit_claims_matches_the_unindexed_answer(self):
        (self.repo / 'reconstruction/forms/Owner.h').write_text('// 0x11 Owner::Small\n')
        got = contrib.unit_claims(self.repo, {0x11, 0x22})
        self.assertEqual(got, {0x11: {SMALL}, 0x22: {LARGE}})

    def test_store_dir_follows_the_shared_private_root(self):
        self.assertEqual(claim_index.store_dir(self.repo, {}), self.repo / '.local/contrib/claim-index')
        self.assertEqual(claim_index.store_dir(self.repo, {'SR_SHARED_DIR': str(self.cache)}),
                         self.cache / 'contrib/claim-index')


if __name__ == '__main__':
    unittest.main()

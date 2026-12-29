"""Cold and incremental lexical lookup over synthetic committed snapshots."""
import json
import os
from pathlib import Path
import re
import sqlite3
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

TOOLS = Path(__file__).resolve().parents[1] / 'tools'
sys.path.insert(0, str(TOOLS))
import refactor_lookup as lookup


class LookupTests(unittest.TestCase):
    def setUp(self):
        env = {k: v for k, v in os.environ.items() if not k.startswith('GIT_')}
        env.update(GIT_CONFIG_GLOBAL=os.devnull, GIT_CONFIG_NOSYSTEM='1')
        isolated = patch.dict(os.environ, env, clear=True)
        isolated.start()
        self.addCleanup(isolated.stop)
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.repo = Path(temp.name).resolve()
        self.git('init', '-q')
        self.src = self.repo / 'reconstruction'

    def git(self, *args):
        return subprocess.check_output(['git', *args], cwd=self.repo, text=True).strip()

    def commit(self, edits):
        for name, text in edits.items():
            path = self.src / name
            if text is None:
                path.unlink()
            else:
                path.parent.mkdir(parents=True, exist_ok=True)
                path.write_bytes(text.encode())
        self.git('add', '-A', '--', 'reconstruction')
        self.git('-c', 'user.name=unit', '-c', 'user.email=unit@example.org',
                 'commit', '-qm', 'synthetic')
        return self.git('rev-parse', 'HEAD')

    def test_lookup_committed_lines_and_limits(self):
        commit = self.commit({'dir/a.h': 'aTag Tag_ Tag2 3Tag tag\n// Tag\n"Tag", Tag\n',
                              'A.cpp': 'Tag\r\n', 'ignore.md': 'Tag'})
        (self.src / 'A.cpp').write_text('uncommitted')
        self.git('add', 'reconstruction/A.cpp')
        self.git('config', 'grep.column', 'true')
        (self.src / 'extra.h').write_text('Tag')
        expected = [dict(path='reconstruction/A.cpp', line=1),
                    dict(path='reconstruction/dir/a.h', line=2),
                    dict(path='reconstruction/dir/a.h', line=3)]
        for limit in (1, 0, 3, 5):
            self.assertEqual(lookup.lookup(self.repo, 'Tag', limit=limit, expect=commit),
                             dict(identifier='Tag', head=commit, total=3, hits=expected[:limit],
                                  truncated=limit < 3))
        self.assertFalse(lookup.lookup(self.repo, 'Absent', limit=0)['truncated'])

    def test_incremental_matches_fresh_scan_in_both_directions(self):
        data = 'x\nTag Tag;\nTag_ Tag42 tag;\nπTag\n'
        history = []
        for edits in [{'source.cpp': data, 'á file.h': 'Tag\n'},
                      {'source.cpp': None, 'other path/new.cpp': data, 'á file.h': 'old'},
                      {'other path/new.cpp': None, 'á file.h': 'never'},
                      {'á file.h': 'Tag\n', 'a.h': 'Tag!\nTag.\n'}]:
            commit = self.commit(edits)
            expected = [dict(path=file.relative_to(self.repo).as_posix(), line=n)
                        for file in sorted(self.src.rglob('*'), key=lambda p: p.as_posix())
                        if file.suffix in ('.cpp', '.h')
                        for n, line in enumerate(file.read_bytes().split(b'\n'), 1)
                        if re.search(rb'\bTag\b', line)]
            history.append((commit, expected))
        self.assertEqual(lookup.lookup(self.repo, 'Tag', history[0][0])['hits'], history[0][1])
        with patch.object(lookup, 'first_hits', side_effect=AssertionError('repeated full scan')):
            for commit, expected in history[1:] + history[::-1]:
                self.assertEqual(lookup.lookup(self.repo, 'Tag', commit)['hits'], expected)

    def test_moving_ref_and_failed_read_preserve_previous_snapshot(self):
        first = self.commit({'f.h': 'Tag'})
        self.assertEqual(lookup.lookup(self.repo, 'Tag')['total'], 1)
        second = self.commit({'f.h': 'Gone'})
        self.git('branch', 'moving', second)
        read_blobs = lookup.impact.blobs

        def move_during_read(repo, objects):
            self.git('update-ref', 'refs/heads/moving', first)
            return read_blobs(repo, objects)

        with patch.object(lookup.impact, 'blobs', move_during_read):
            with self.assertRaisesRegex(ValueError, 'stale'):
                lookup.lookup(self.repo, 'Tag', 'moving')
        with patch.object(lookup.impact, 'blobs', side_effect=ValueError('missing blob')):
            with self.assertRaisesRegex(ValueError, 'missing blob'):
                lookup.lookup(self.repo, 'Tag')
        self.assertEqual(lookup.lookup(self.repo, 'Tag', first)['total'], 1)
        self.assertEqual(lookup.lookup(self.repo, 'Tag', second)['total'], 0)

    def test_cli_pins_revision_and_refuses_stale_reference(self):
        first = self.commit({'f.h': 'Tag'})
        cli = [sys.executable, str(TOOLS / 'refactor_lookup.py'), 'Tag',
               '--repo', str(self.repo), '--expect', first, '--limit', '0']
        current = json.loads(subprocess.check_output(cli))
        self.assertEqual(current, dict(identifier='Tag', head=first, hits=[], total=1, truncated=True))
        self.commit({'f.h': 'Gone'})
        stale = subprocess.run(cli, capture_output=True)
        self.assertNotEqual(stale.returncode, 0)
        self.assertEqual(stale.stdout, b'')
        self.assertIn('stale', json.loads(stale.stderr)['error'])

    def test_trace_output_does_not_look_like_missing_objects(self):
        self.commit({'a.h': 'Tag'})
        with patch.dict(os.environ, GIT_TRACE='1', GIT_TRACE2_EVENT='2', GIT_TRACE_PERFORMANCE='true'):
            self.assertEqual(lookup.lookup(self.repo, 'Tag')['total'], 1)
            self.assertEqual(lookup.lookup(self.repo, 'Absent')['total'], 0)

    def test_missing_blob_cannot_cache_partial_or_empty_results(self):
        self.commit({'a.h': 'Tag', 'b.h': 'unavailable Tag'})
        oid = self.git('rev-parse', 'HEAD:reconstruction/b.h')
        obj = self.repo / '.git/objects' / oid[:2] / oid[2:]
        missing = self.repo / 'missing'
        obj.rename(missing)
        try:
            for word in ('Tag', 'Absent'):
                with self.assertRaisesRegex(ValueError, 'incomplete'):
                    lookup.lookup(self.repo, word)
        finally:
            missing.rename(obj)
        self.assertEqual(lookup.lookup(self.repo, 'Tag')['total'], 2)

    def test_pruned_revision_discards_previous_results(self):
        self.commit({'old.h': 'Tag'})
        lookup.lookup(self.repo, 'Tag')
        cache = next((self.repo / lookup.CACHE).glob('*.sqlite'))
        db = sqlite3.connect(cache)
        try:
            db.execute('UPDATE snapshot SET revision=?', ('0' * 40,))
            db.commit()
        finally:
            db.close()
        self.commit({'old.h': None, 'new.cpp': 'Tag'})
        self.assertEqual(lookup.lookup(self.repo, 'Tag')['hits'],
                         [dict(path='reconstruction/new.cpp', line=1)])

    def test_searches_only_regular_sources_in_requested_repository(self):
        self.commit({'a.h': 'Tag', 'b.cpp': 'XTag'})
        oid = self.git('rev-parse', 'HEAD:reconstruction/a.h')
        self.git('update-index', '--add', '--cacheinfo', f'120000,{oid},reconstruction/link.h')
        self.git('-c', 'user.name=unit', '-c', 'user.email=unit@example.org',
                 'commit', '-qm', 'link')
        with patch.dict(os.environ, GIT_DIR='wrong', GIT_LITERAL_PATHSPECS='1'):
            self.assertEqual(lookup.lookup(self.repo, 'Tag')['hits'],
                             [dict(path='reconstruction/a.h', line=1)])
        self.assertEqual(lookup.lookup(self.repo, 'XTag')['hits'],
                         [dict(path='reconstruction/b.cpp', line=1)])

    def test_reject_invalid_arguments(self):
        for token in ('-e', '', 'a::b', '9test', 'é', 'ab\n'):
            with self.assertRaises(ValueError):
                lookup.lookup(self.repo, token)
        with self.assertRaises(ValueError):
            lookup.lookup(self.repo, 'Tag', limit=-1)


if __name__ == '__main__':
    unittest.main()

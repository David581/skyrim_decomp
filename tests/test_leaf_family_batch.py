"""Generators leave out members other contributors hold."""
from collections import namedtuple
import contextlib
from datetime import datetime, timezone
import hashlib
import io
import json
from pathlib import Path
import sys
import tempfile
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import claims
import leaf_family_batch as batch

Member = namedtuple('Member', 'rva family')


def claim(number, login, rva):
    body = claims.body('synthetic-build', ((rva, rva + 1),), {'functions': []}, login)
    return claims.parse_issue({'number': number, 'title': 'claim: synthetic-build x', 'body': body,
                               'assignees': [{'login': login}],
                               'updated_at': datetime.now(timezone.utc).isoformat()})


class FakeGitHub:
    def __init__(self, login):
        self.login = login

    def github(self):
        return self

    def open_items(self):
        return claims.ClaimIndex([claim(1, 'other', 0x1000), claim(2, 'me', 0x2000)])

    def user(self):
        return self.login


class DropMarked(unittest.TestCase):
    def test_marked_members_are_left_out(self):
        members = [Member(0x1000, 'A'), Member(0x2000, 'A'), Member(0x3000, 'B')]
        marked = {0x2000: ['reconstruction/existing.cpp'], 0x9000: ['reconstruction/other.cpp']}
        self.assertEqual(batch.drop_marked(members, marked), [members[0], members[2]])
        self.assertEqual(batch.drop_marked(members, {}), members)


class DropHeld(unittest.TestCase):
    def test_held_members_are_left_out(self):
        members = [Member(0x1000, 'A'), Member(0x2000, 'A'), Member(0x3000, 'B')]
        self.assertEqual(batch.drop_held(members, {0x2000, 0x9000}), [members[0], members[2]])

    def test_no_listing_keeps_every_member(self):
        members = [Member(0x1000, 'A')]
        self.assertEqual(batch.drop_held(members, None), members)
        self.assertEqual(batch.drop_held(members, set()), members)

    def test_unreadable_listing_warns_with_the_reason_and_returns_none(self):
        out = io.StringIO()
        with patch.object(batch.contrib, 'Ctx', side_effect=OSError('rate limit used up')), \
                contextlib.redirect_stdout(out):
            self.assertIsNone(batch.held_by_others())
        self.assertIn('OSError: rate limit used up', out.getvalue())

    def test_unknown_login_warns_and_holds_nothing(self):
        out = io.StringIO()
        with patch.object(batch.contrib, 'Ctx', return_value=FakeGitHub(None)), contextlib.redirect_stdout(out):
            self.assertIsNone(batch.held_by_others())
        self.assertIn('GitHub login unknown', out.getvalue())

    def test_run_leaves_out_only_members_another_contributor_holds(self):
        members = [Member(0x1000, 'Other'), Member(0x2000, 'Mine'), Member(0x3000, 'Free')]
        out = io.StringIO()
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'builds').mkdir()
            image = root / 'image'
            image.write_bytes(b'synthetic')
            (root / 'builds/target.json').write_text(json.dumps(
                {'status': 'pinned', 'build_id': 'synthetic-build',
                 'image_sha256': hashlib.sha256(b'synthetic').hexdigest()}))
            with patch.object(batch, 'ROOT', root), patch.object(batch, 'PeImage'), \
                    patch.object(batch, 'boundaries'), \
                    patch.object(batch.progress_io, 'load', return_value={'functions': []}), \
                    patch.object(batch.importlib.util, 'find_spec'), \
                    patch.object(batch.contrib, 'Ctx', return_value=FakeGitHub('me')), \
                    patch.object(sys, 'argv', ['generate', '--exe', str(image)]), contextlib.redirect_stdout(out):
                self.assertEqual(batch.run('test', lambda *a: members, None), 0)
        self.assertIn('left out 1 members', out.getvalue())
        self.assertIn("Candidates: {'Mine': 1, 'Free': 1}", out.getvalue())

    def test_run_leaves_out_members_already_marked_in_reconstruction(self):
        members = [Member(0x1000, 'Other'), Member(0x2000, 'Mine'),
                   Member(0x3000, 'Marked'), Member(0x4000, 'Free')]
        out = io.StringIO()
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'builds').mkdir()
            (root / 'reconstruction').mkdir()
            (root / 'reconstruction/existing.cpp').write_text('// 0x3000 Existing::Function\n')
            image = root / 'image'
            image.write_bytes(b'synthetic')
            (root / 'builds/target.json').write_text(json.dumps(
                {'status': 'pinned', 'build_id': 'synthetic-build',
                 'image_sha256': hashlib.sha256(b'synthetic').hexdigest()}))
            with patch.object(batch, 'ROOT', root), patch.object(batch, 'PeImage'), \
                    patch.object(batch, 'boundaries'), \
                    patch.object(batch.progress_io, 'load', return_value={'functions': []}), \
                    patch.object(batch.importlib.util, 'find_spec'), \
                    patch.object(batch.contrib, 'Ctx', return_value=FakeGitHub('me')), \
                    patch.object(sys, 'argv', ['generate', '--exe', str(image)]), contextlib.redirect_stdout(out):
                self.assertEqual(batch.run('test', lambda *a: members, None), 0)
        self.assertIn('left out 1 members another contributor holds', out.getvalue())
        self.assertIn('left out 1 members already marked in reconstruction units', out.getvalue())
        self.assertIn("Candidates: {'Mine': 1, 'Free': 1}", out.getvalue())
        self.assertNotIn('Marked', out.getvalue())


if __name__ == '__main__':
    unittest.main()

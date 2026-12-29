"""Dry runs on synthetic C++ buffers and an isolated Git history."""
from copy import deepcopy
import hashlib
import os
from pathlib import Path
import random
import shutil
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import git_context
from refactor_patch import apply_edits, preview


HEADER = 'reconstruction/menu/Counter.h'
UNIT = 'reconstruction/menu/Counter.cpp'


def replace(start, before, after):
    return dict(start=start, end=start + len(before.encode()), before=before, after=after)


def plan(source, *edits):
    return dict(sha256=hashlib.sha256(source).hexdigest(), edits=list(edits))


class PatchTests(unittest.TestCase):
    def test_batch_rename_preserves_unrelated_work_and_rejects_stale_inverse(self):
        sources = {
            HEADER: b'struct Counter { int n; };\r\n',
            UNIT: b'#include "Counter.h"\r\nint count(Counter c) { return c.n; }\r\n',
            'reconstruction/net/Counter.h': b'struct Counter { long n; };',
        }
        plans = {name: plan(sources[name], replace(sources[name].index(b'n;'), 'n', 'size'))
                 for name in (HEADER, UNIT)}
        candidate, inverse = preview(sources, plans)
        self.assertEqual(candidate[HEADER], b'struct Counter { int size; };\r\n')
        self.assertEqual(candidate[UNIT], sources[UNIT].replace(b'c.n;', b'c.size;'))
        self.assertEqual(set(inverse), {HEADER, UNIT})
        other = 'reconstruction/net/Counter.h'
        self.assertEqual(candidate[other], sources[other])
        candidate[other] += b'\n'
        restored, _ = preview(candidate, inverse)
        self.assertEqual(restored, {**sources, other: candidate[other]})
        candidate[HEADER] += b'// concurrent change'
        with self.assertRaisesRegex(ValueError, 'stale'):
            preview(candidate, inverse)

    def test_invalid_last_file_cannot_leave_a_partial_result(self):
        sources = {UNIT: b'int n;', HEADER: b'int n;'}
        edit = replace(4, 'n', 'value')
        plans = {name: plan(raw, edit) for name, raw in sources.items()}
        plans[HEADER]['edits'] = [dict(edit, before='s')]
        original = deepcopy((sources, plans))
        with self.assertRaisesRegex(ValueError, 'original text'):
            preview(sources, plans)
        self.assertEqual((sources, plans), original)

    def test_rejects_duplicate_overlap_out_of_range_and_invalid_utf8(self):
        source = 'éabc'.encode()
        edit = replace(2, 'ab', 'field')
        for edits in (
            [], [edit, edit], [replace(3, 'bc', 'z'), edit],
            [dict(edit, start=1)], [dict(edit, end=9)], [dict(edit, start=-1)],
            [dict(edit, start=True)], [dict(edit, end=4.0)], [dict(edit, after='')],
            [dict(edit, extra=1)], [dict(edit, after='ab')], [dict(edit, after='a\0b')],
            [replace(2, 'ab', 'a'), replace(4, 'c', 'bc')],
        ):
            with self.subTest(edits=edits), self.assertRaises(ValueError):
                apply_edits(source, edits)
        for raw in (source + b'\xff', source + b'\0'):
            with self.assertRaises(ValueError):
                apply_edits(raw, [edit])

    def test_rejects_unsafe_paths_and_case_aliases(self):
        raw = b'int n;'
        edit = plan(raw, replace(4, 'n', 'size'))
        for name in ('/' + UNIT, '../' + UNIT, 'reconstruction/../a.h', 'reconstruction/a\\b.cpp',
                     'reconstruction/generated/Auto.h', 'reconstruction/.local/A.h',
                     'reconstruction/a//A.h', 'tools/A.cpp', 'reconstruction/recipes/a.json'):
            with self.subTest(name=name), self.assertRaises(ValueError):
                preview({name: raw}, {name: edit})
        with self.assertRaisesRegex(ValueError, 'case collision'):
            preview({UNIT: raw, UNIT.lower(): raw}, {UNIT: edit})
        with self.assertRaises(ValueError):
            preview({}, {UNIT: edit})

    def test_omitted_extra_and_redirected_rename_edits(self):
        raw = b'int f(int n) { return n; } int g(int n) { return n; }'
        expected = b'int f(int size) { return size; } int g(int n) { return n; }'
        decl = replace(raw.index(b'n)'), 'n', 'size')
        use = replace(raw.index(b'n;'), 'n', 'size')
        unrelated = replace(raw.rindex(b'n;'), 'n', 'size')
        checked = dict(plan(raw, decl, use), references=1, candidate_sha256=hashlib.sha256(expected).hexdigest())
        self.assertEqual(preview({UNIT: raw}, {UNIT: checked})[0][UNIT], expected)
        for broken in ([decl], [decl, use, unrelated]):
            with self.subTest(edits=broken), self.assertRaisesRegex(ValueError, 'reference count'):
                preview({UNIT: raw}, {UNIT: dict(checked, edits=broken)})
        with self.assertRaisesRegex(ValueError, 'candidate digest'):
            preview({UNIT: raw}, {UNIT: dict(checked, edits=[decl, unrelated])})

    def test_generated_replacements_round_trip_in_any_order(self):
        rng = random.Random(7193)
        for _ in range(100):
            words = rng.choices(['a', 'pi', 'é', '計数', 'value'], k=rng.randrange(1, 25))
            expected = words.copy()
            edits = []
            for i in rng.sample(range(len(words)), rng.randint(1, len(words))):
                expected[i] = rng.choice(['t', 'résultat', 'total', '数'])
                edits.append(replace(len(''.join(words[:i]).encode()), words[i], expected[i]))
            raw = ''.join(words).encode()
            sources = {UNIT: raw}
            candidate, inverse = preview(sources, {UNIT: plan(raw, *edits)})
            self.assertEqual(candidate[UNIT], ''.join(expected).encode())
            self.assertEqual(preview(candidate, inverse)[0], sources)
            rng.shuffle(edits)
            self.assertEqual(preview(sources, {UNIT: plan(raw, *edits)}), (candidate, inverse))
            with self.assertRaisesRegex(ValueError, 'stale'):
                preview(candidate, {UNIT: plan(raw, *edits)})

    @unittest.skipUnless(shutil.which('clang++'), 'requires clang++')
    def test_two_binding_previews_against_git_snapshot_leave_checkout_alone(self):
        import rename_bindings

        env = {key: val for key, val in os.environ.items() if not key.startswith('GIT_')}
        env.update(GIT_CONFIG_GLOBAL=os.devnull, GIT_CONFIG_NOSYSTEM='1')
        with tempfile.TemporaryDirectory() as tmp, patch.dict(os.environ, env, clear=True):
            root = Path(tmp)

            def git(*args):
                return subprocess.check_output(['git', *args], cwd=root)

            git('init', '-q')
            other = 'reconstruction/menu/Limit.cpp'
            for path, function in ((UNIT, 'count'), (other, 'limit')):
                (root / path).parent.mkdir(parents=True, exist_ok=True)
                (root / path).write_text(f'int {function}(int n) {{ return n + 1; }}\n')
            git('add', '--', UNIT, other)
            git('-c', 'user.name=fixture', '-c', 'user.email=test@example.org', 'commit', '-qm', 'fixture')
            _, entries = git_context.tree_entries(root, 'HEAD', cached=False)
            sources = git_context.blobs(root, entries, entries)
            (root / other).write_bytes(sources[other] + b'// staged\n')
            git('add', '--', other)
            (root / UNIT).write_bytes(sources[UNIT] + b'// unstaged\n')
            index = git('write-tree')
            work = {name: (root / name).read_bytes() for name in sources}
            plans = {path: rename_bindings.preview(raw, raw.index(b'n)'), 'amount')
                     for path, raw in sources.items()}
            candidate, inverse = preview(sources, plans)
            self.assertEqual(candidate[UNIT], b'int count(int amount) { return amount + 1; }\n')
            self.assertEqual(candidate[other], b'int limit(int amount) { return amount + 1; }\n')
            self.assertEqual(preview(candidate, inverse)[0], sources)
            with self.assertRaisesRegex(ValueError, 'stale'):
                preview({**sources, other: work[other]}, plans)
            self.assertEqual(git('write-tree'), index)
            self.assertEqual({name: (root / name).read_bytes() for name in sources}, work)


if __name__ == '__main__':
    unittest.main()

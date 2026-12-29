"""Compile valid but incorrect rename proposals and check which guards catch them."""
from copy import deepcopy
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import refactor_impact
import refactor_patch
import rename_pair


HEADER = 'reconstruction/Row.h'
UNIT = 'reconstruction/Row.cpp'
DECL = b'struct Row { int guard; int count; constexpr int read(int count) const; };\n'
CODE = (b'#include "Row.h"\n'
        b'constexpr int count = 10;\n'
        b'constexpr int Row::read(int limit) const { return count < limit ? this->count : guard; }\n')


def edit(start, before='count', after='amount'):
    return dict(start=start, end=start + len(before), before=before, after=after)


@unittest.skipUnless(shutil.which('clang++'), 'optional clang++ integration')
class RenameMutations(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.root = Path(temp.name).resolve()
        (self.root / HEADER).parent.mkdir()
        self.sources = {HEADER: DECL, UNIT: CODE}
        self.proposal = rename_pair.preview(self.sources, HEADER, DECL.index(b'count'), 'amount')

    def compile_check(self, sources, unit, assertions):
        for name, raw in sources.items():
            (self.root / name).write_bytes(raw)
        result = subprocess.run(['clang++', '-std=c++17', '-fsyntax-only', '-nostdinc', '-pedantic-errors',
                                 '-x', 'c++', '-'], cwd=(self.root / unit).parent,
                                input=sources[unit] + assertions, capture_output=True, timeout=15)
        self.assertEqual(result.returncode, 0, result.stderr.decode(errors='replace'))

    def test_replay_rejects_rehashed_mutations(self):
        # The unqualified use can fall back to the global. The prototype
        # parameter shares the field's spelling but is a separate declaration.
        field = edit(DECL.index(b'count'))
        use = edit(CODE.index(b'count <'))
        qualified = edit(CODE.index(b'count :'))
        predicate = edit(CODE.index(b'<'), '<', '<=')
        moved = [edit(DECL.index(b'guard'), 'guard'), dict(field, after='guard')]
        # Probe both sides of the field and global thresholds, including equality.
        limits = (11, 6, 5, 2)
        expected = (5, 5, 3, 3)
        cases = [
            ('missed use', [field], [qualified], (5, 3, 3, 3)),
            ('redirect to parameter', [field], [dict(use, after='limit'), qualified], (3, 3, 3, 3)),
            ('move field', moved, [use, qualified], (3, 3, 3, 5)),
            ('change predicate', [field], [use, predicate, qualified], (5, 5, 5, 3)),
            ('extra declaration', [field, edit(DECL.rindex(b'count'))], [use, qualified], expected),
        ]

        def check_reads(sources, results):
            checks = ''.join(f'static_assert(Row{{3, 5}}.read({limit}) == {value});\n'
                             for limit, value in zip(limits, results))
            self.compile_check(sources, UNIT, checks.encode())

        check_reads(self.sources, expected)
        clean, _ = rename_pair.replay(self.sources, self.proposal)
        self.assertEqual(clean[HEADER], DECL.replace(b'int count;', b'int amount;'))
        self.assertEqual(clean[UNIT], CODE.replace(b'count <', b'amount <').replace(b'this->count', b'this->amount'))
        check_reads(clean, expected)
        for fault, header, unit, results in cases:
            with self.subTest(fault=fault):
                broken = deepcopy(self.proposal)
                broken['references'] = len(header) + len(unit) - 1
                for name, edits in ((HEADER, header), (UNIT, unit)):
                    raw = refactor_patch.apply_edits(self.sources[name], edits)
                    broken['plans'][name].update(edits=edits, candidate_sha256=hashlib.sha256(raw).hexdigest())
                candidate, _ = refactor_patch.preview(self.sources, broken['plans'])
                check_reads(candidate, results)
                with self.assertRaisesRegex(ValueError, 'differs from binding check'):
                    rename_pair.replay(self.sources, broken)

    def init_repo(self):
        env = {k: v for k, v in os.environ.items() if not k.startswith('GIT_')}
        env.update(GIT_CONFIG_GLOBAL=os.devnull, GIT_CONFIG_NOSYSTEM='1')
        isolated = patch.dict(os.environ, env, clear=True)
        isolated.start()
        self.addCleanup(isolated.stop)

        def git(*args):
            return subprocess.check_output(['git', '-c', 'user.name=fixture', '-c', 'user.email=test@example.org',
                                            *args], cwd=self.root, text=True).strip()

        git('init', '-q')
        return git

    def test_consumer_check_pins_pair_and_commit(self):
        git = self.init_repo()
        for name, raw in self.sources.items():
            (self.root / name).write_bytes(raw)
        git('add', '--', 'reconstruction')
        git('commit', '-qm', 'pair')
        base = git('rev-parse', 'HEAD')
        cli = [sys.executable, rename_pair.__file__, HEADER, '--at', str(DECL.index(b'count')),
               '--to', 'amount', '--check-consumers', 'HEAD']
        checked = json.loads(subprocess.check_output(cli, cwd=self.root))
        self.assertEqual(checked, dict(self.proposal, sole_consumer_at=base))
        self.assertEqual(git('status', '--short', '--', 'reconstruction'), '')
        options = dict(check_consumers='HEAD', repo=self.root)
        self.assertEqual(rename_pair.replay(self.sources, checked, **options),
                         rename_pair.replay(self.sources, self.proposal))
        for proposal in (self.proposal, dict(checked, sole_consumer_at=base[:8])):
            with self.assertRaisesRegex(ValueError, 'stale or missing consumer check'):
                rename_pair.replay(self.sources, proposal, **options)
        with self.assertRaisesRegex(ValueError, 'missing consumer check'):
            rename_pair.replay(self.sources, checked)
        for name in self.sources:
            with self.subTest(path=name), self.assertRaisesRegex(ValueError, 'stale input'):
                rename_pair.preview({**self.sources, name: self.sources[name] + b' '},
                                    HEADER, DECL.index(b'count'), 'amount', **options)

        # Advance HEAD between the include query and the binding check.
        original = refactor_impact.consumers

        def moving_ref(*args):
            result = original(*args)
            git('commit', '--allow-empty', '-qm', 'next')
            return result

        with patch.object(refactor_impact, 'consumers', moving_ref), self.assertRaisesRegex(ValueError, 'stale'):
            rename_pair.replay(self.sources, checked, **options)
        with self.assertRaisesRegex(ValueError, 'stale'):
            rename_pair.replay(self.sources, checked, **options)

        (self.root / 'reconstruction/Other.cpp').write_text('#include "missing.h"\n')
        git('add', '--', 'reconstruction')
        git('commit', '-qm', 'broken dependency')
        failure = subprocess.run(cli, cwd=self.root, capture_output=True)
        self.assertNotEqual(failure.returncode, 0)
        self.assertIn(b'unresolved', failure.stderr)
        self.assertEqual(failure.stdout, b'')

    def test_impact_includes_unedited_consumer_with_changed_binding(self):
        # An inherited field captures a global in another translation unit.
        consumer = 'reconstruction/View.cpp'
        extra = {
            'reconstruction/View.h': b'#include "Row.h"\n',
            consumer: (b'#include "View.h"\nconstexpr int amount = 7;\n'
                       b'struct View : Row { constexpr int value() const { return amount; } };\n'),
            'reconstruction/Other.cpp': b'constexpr int amount = 7;\n',
        }
        git = self.init_repo()

        def snapshot(pair, expected):
            assertion = 'static_assert(View{{3, 5}}.value() == %d);\n' % expected
            self.compile_check({**pair, **extra}, consumer, assertion.encode())
            git('add', '--', 'reconstruction')
            git('commit', '-qm', 'fixture')
            return git('rev-parse', 'HEAD')

        candidate, _ = rename_pair.replay(self.sources, self.proposal)
        base = snapshot(self.sources, 7)
        with self.assertRaisesRegex(ValueError, 'unverified consumer ' + consumer):
            rename_pair.preview(self.sources, HEADER, DECL.index(b'count'), 'amount',
                                check_consumers='HEAD', repo=self.root)
        head = snapshot(candidate, 5)
        result = refactor_impact.impact(self.root, base, head)
        self.assertEqual(result['units'], [UNIT, consumer])
        # A forged commit field cannot turn pair-only replay into a consumer check.
        with self.assertRaisesRegex(ValueError, 'unverified consumer ' + consumer):
            rename_pair.replay(self.sources, dict(self.proposal, sole_consumer_at=base),
                               check_consumers=base, repo=self.root)

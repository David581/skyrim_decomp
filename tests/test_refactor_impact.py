"""Differential include checks on synthetic Git histories."""
import json
import os
from pathlib import Path
import random
import sqlite3
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

TOOLS = Path(__file__).resolve().parents[1] / 'tools'
sys.path.insert(0, str(TOOLS))
import refactor_impact as impact
import source_digest


class ImpactTests(unittest.TestCase):
    def setUp(self):
        env = {k: v for k, v in os.environ.items() if not k.startswith('GIT_')}
        env.update(GIT_CONFIG_GLOBAL=os.devnull, GIT_CONFIG_NOSYSTEM='1')
        isolated = patch.dict(os.environ, env, clear=True)
        isolated.start()
        self.addCleanup(isolated.stop)
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.repo = Path(temp.name).resolve()
        self.src = self.repo / 'reconstruction'
        self.git('init', '-q')

    def git(self, *args):
        return subprocess.check_output(['git', *args], cwd=self.repo, text=True).strip()

    def write(self, path, text):
        file = self.src / path
        file.parent.mkdir(parents=True, exist_ok=True)
        file.write_text(text)

    def commit(self):
        self.git('add', '-A', '--', 'reconstruction')
        self.git('-c', 'user.name=unit', '-c', 'user.email=unit@example.org',
                 'commit', '--allow-empty', '-qm', 'synthetic')
        return self.git('rev-parse', 'HEAD')

    def reference(self):
        """Fresh gate closures and their raw contents with no cache or Git delta."""
        result = {}
        for path in self.src.rglob('*.cpp'):
            name = path.relative_to(self.repo).as_posix()
            closure = source_digest.include_closure(self.repo, name)
            result[name] = {p: (self.repo / p).read_bytes() for p in closure}
        return result

    def test_generated_edits_against_full_gate(self):
        rng = random.Random(418)
        history = []
        for i in range(6):
            self.write(f'h{i}.h', '')
            self.write(f'a{i}.cpp', f'#include "h{i}.h"\n')
        history.append((self.commit(), self.reference()))
        for step in range(18):
            i, j = rng.sample(range(6), 2)
            kind = rng.choice(['header', 'unit', 'angle', 'remove'])
            if kind == 'remove':
                (self.src / f'a{i}.cpp').unlink(missing_ok=True)
            elif kind == 'angle':
                if (self.src / 'vector').exists():
                    (self.src / 'vector').unlink()
                else:
                    self.write('vector', f'// shadow {step}\n')
            else:
                name = f'h{i}.h' if kind == 'header' else f'a{i}.cpp'
                self.write(name, f'#include "h{j}.h"\n#include <vector>\n// {step}\n')
            head, after = self.commit(), self.reference()
            base, before = rng.choice(history) if step % 4 == 3 else history[-1]
            with self.subTest(step=step, kind=kind):
                units = sorted(p for p in after if before.get(p) != after[p])
                removed = sorted(before.keys() - after.keys())
                self.assertEqual(impact.impact(self.repo, base, head),
                                 dict(base=base, head=head, units=units, total=len(units), removed=removed,
                                      removed_total=len(removed), truncated=False))
            history.append((head, after))

    def test_matches_gate_refusals_and_recovers(self):
        self.write('main.cpp', '#include "detail.h"\n')
        self.write('detail.h', '')
        start = self.commit()
        self.write('detail.h', '// changed\n')
        valid = self.commit()
        expected = impact.impact(self.repo, start, valid)
        self.assertEqual(expected['units'], ['reconstruction/main.cpp'])
        for source in ('#include HEADER', '#include "absent.h"', '#include <../outside>', '#include /**/ "detail.h"'):
            with self.subTest(source=source):
                self.write('main.cpp', source + '\n')
                invalid = self.commit()
                with self.assertRaises(ValueError):
                    self.reference()
                with self.assertRaises(ValueError):
                    impact.impact(self.repo, valid, invalid)
                self.assertEqual(impact.impact(self.repo, start, valid), expected)

    def test_includer_chain_cycle_and_miss_becoming_ambiguous(self):
        self.write('a/main.cpp', '#include "../common/shared.h"\n')
        self.write('b/main.cpp', '#include "../common/shared.h"\n')
        self.write('common/shared.h', '#include "detail.h"\n')
        self.write('a/detail.h', '#include "../common/shared.h"\n')
        self.write('b/detail.h', '')
        base = self.commit()
        self.write('a/detail.h', '// changed\n')
        valid = self.commit()
        result = impact.impact(self.repo, base, valid)
        self.assertEqual(result['units'], ['reconstruction/a/main.cpp'])
        self.write('common/detail.h', '')
        bad = self.commit()
        with self.assertRaisesRegex(ValueError, 'ambiguous'):
            self.reference()
        with self.assertRaisesRegex(ValueError, 'ambiguous'):
            impact.impact(self.repo, valid, bad)
        self.assertEqual(impact.impact(self.repo, base, valid), result)

    def test_angle_miss_becomes_header_then_directory(self):
        self.write('a.cpp', '#include <vector>\n')
        start = self.commit()
        self.write('vector', '')
        middle = self.commit()
        for base, head in [(start, middle), (middle, start)]:
            self.assertEqual(impact.impact(self.repo, base, head)['units'], ['reconstruction/a.cpp'])
        (self.src / 'vector').unlink()
        self.write('vector/a.h', '')
        directory = self.commit()
        with self.assertRaisesRegex(ValueError, 'angle'):
            impact.impact(self.repo, start, directory)

    def test_committed_inputs_only_and_cli_limit(self):
        self.write('old.cpp', '')
        base = self.commit()
        (self.src / 'old.cpp').unlink()
        self.write('a.cpp', '')
        self.write('b.cpp', '')
        head = self.commit()
        self.write('a.cpp', '#include "missing.h"\n')
        self.write('untracked.cpp', '')
        output = subprocess.check_output([sys.executable, str(TOOLS / 'refactor_impact.py'), '--repo',
                                          str(self.repo), '--base', 'HEAD~1', '--limit', '1'], text=True)
        self.assertEqual(json.loads(output), dict(base=base, head=head, units=['reconstruction/a.cpp'],
                                                removed=['reconstruction/old.cpp'], total=2,
                                                removed_total=1, truncated=True))

    def test_warm_delta_excludes_unrelated_unit(self):
        self.write('main.cpp', '#include "a.h"\n')
        self.write('a.h', '')
        self.write('untouched.cpp', '')
        base = self.commit()
        impact.impact(self.repo, base)
        self.write('a.h', '// edit\n')
        head = self.commit()
        with patch.object(impact, 'scan', wraps=impact.scan) as scan:
            self.assertEqual(impact.impact(self.repo, base, head)['units'], ['reconstruction/main.cpp'])
        self.assertNotIn('reconstruction/untouched.cpp', [call.args[1] for call in scan.call_args_list])

    def test_deleted_include_and_unsupported_syntax_are_errors(self):
        self.write('u.cpp', '#include "needed.h"\n')
        self.write('needed.h', '')
        base = self.commit()
        (self.src / 'needed.h').unlink()
        with self.assertRaisesRegex(ValueError, 'unresolved'):
            impact.impact(self.repo, base, self.commit())
        self.write('u.cpp', '#include SOME_MACRO\n')
        with self.assertRaisesRegex(ValueError, 'refused'):
            impact.impact(self.repo, base, self.commit())

    def test_case_collision_in_warm_tree(self):
        self.write('item.cpp', '#include "Thing.h"\n')
        self.write('Thing.h', '')
        base = self.commit()
        impact.impact(self.repo, base)
        oid = self.git('rev-parse', 'HEAD:reconstruction/Thing.h')
        self.git('-c', 'core.ignorecase=false', 'update-index', '--add', '--cacheinfo',
                 f'100644,{oid},reconstruction/thing.h')
        self.git('-c', 'user.name=unit', '-c', 'user.email=unit@example.org', 'commit', '-qm', 'collision')
        with self.assertRaisesRegex(ValueError, 'case collision'):
            impact.impact(self.repo, base)

    def test_wrong_case_local_header_cannot_shadow_a_root_include(self):
        self.write('sub/a.cpp', '#include "Foo.h"\n')
        self.write('Foo.h', '')
        self.write('b.cpp', '')
        base = self.commit()
        impact.impact(self.repo, base)
        self.write('sub/foo.h', '// shadows Foo.h on a case-insensitive host\n')
        self.write('b.cpp', '// only reporting this edit would be a partial result\n')
        head = self.commit()
        for start in (base, head):
            with self.assertRaisesRegex(ValueError, 'case mismatch'):
                impact.impact(self.repo, start, head)
        self.assertEqual(impact.impact(self.repo, base, base)['units'], [])

    def test_git_reads_the_requested_checkout_without_lazy_fetch(self):
        self.write('a.cpp', '')
        base = self.commit()
        redirects = {key: 'unrelated' for key in ('GIT_DIR', 'GIT_WORK_TREE', 'GIT_COMMON_DIR', 'GIT_INDEX_FILE')}
        with patch.dict(os.environ, redirects, GIT_NO_LAZY_FETCH='0'), \
                patch.object(subprocess, 'run', wraps=subprocess.run) as run:
            self.assertEqual(impact.revision(self.repo, 'HEAD'), base)
        env = run.call_args.kwargs['env']
        self.assertFalse(redirects.keys() & env.keys())
        self.assertEqual(env['GIT_NO_LAZY_FETCH'], '1')

    def test_missing_cached_commit_rebuilds(self):
        self.write('a.cpp', '')
        base = self.commit()
        impact.impact(self.repo, base)
        cache = next((self.repo / '.local/refactor-impact').glob('*.sqlite'))
        db = sqlite3.connect(cache)
        try:
            db.execute('UPDATE snapshot SET revision=?', ('0' * len(base),))
            db.commit()
        finally:
            db.close()
        self.write('a.cpp', '// touched\n')
        self.assertEqual(impact.impact(self.repo, base, self.commit())['units'], ['reconstruction/a.cpp'])

    def test_symlinked_database_is_refused(self):
        self.write('a.cpp', '')
        base = self.commit()
        impact.impact(self.repo, base)
        cache = next((self.repo / '.local/refactor-impact').glob('*.sqlite'))
        saved = cache.with_suffix('.saved')
        cache.rename(saved)
        try:
            cache.symlink_to(saved)
        except OSError:
            self.skipTest('symlink unavailable')
        with self.assertRaisesRegex(ValueError, 'symlink'):
            impact.impact(self.repo, base)


if __name__ == '__main__':
    unittest.main()

"""Which tools files a check can execute, and what the cache keys and the PR scope do with that."""
import ast
import os
from pathlib import Path
import re
import subprocess
import sys
import tempfile
import unittest

TOOLS = Path(__file__).resolve().parents[1] / 'tools'
sys.path.insert(0, str(TOOLS))
import tool_closure

# Closure files that name a tools file outside the closure in a string. Each is a list or a message,
# never something the check runs: ci_check's own list of exempt tools, the historic tools digests that
# ci_confirmation recomputes from git objects, and the files verifier/pipeline ships to a build host.
# A new entry needs the same judgement before it is added here.
KNOWN_STRING_REFERENCES = {
    'ci_check.py': {'merge_tooling_pr', 'test_suite', 'pr_bot', 'pr_bot_deploy', 'pr_bot_service'},
    'ci_confirmation.py': {'ci_confirm_batch', 'ci_toolchain', 'ci_hash_check', 'contrib', 'unit_build'},
    'verifier/pipeline.py': {'unit_build', 'literal_content', 'verify_function'},
}


class SyntheticTools(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        (self.root / 'tools').mkdir()

    def write(self, name, text='\n'):
        path = self.root / 'tools' / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text)

    def closure(self, *roots, **kwargs):
        return tool_closure.closure(self.root / 'tools', roots, **kwargs)

    def test_module_level_lazy_dotted_and_from_imports_are_followed(self):
        self.write('check.py', 'import a\n\ndef f():\n    import b\n    from pkg import c\n    from sub.d import e\n')
        for name in ('a', 'b', 'pkg/c', 'sub/d', 'unrelated'):
            self.write(name + '.py')
        self.assertEqual(self.closure('check'), {'check.py', 'a.py', 'b.py', 'pkg/c.py', 'sub/d.py'})

    def test_a_sibling_wins_over_the_same_stem_elsewhere(self):
        self.write('check.py', 'import align\nimport verifier.run\n')
        self.write('verifier/run.py', 'import align\n')
        self.write('verifier/align.py')
        self.write('other/align.py')
        # check.py has no sibling align, so every align is possible there; verifier/run.py has one.
        self.assertEqual(self.closure('check'), {'check.py', 'verifier/run.py', 'verifier/align.py', 'other/align.py'})
        self.write('check.py', 'import verifier.run\n')
        self.assertEqual(self.closure('check'), {'check.py', 'verifier/run.py', 'verifier/align.py'})

    def test_a_cut_edge_is_not_followed(self):
        self.write('check.py', 'import packet\n')
        self.write('packet.py', 'def aid():\n    import contrib\n')
        self.write('contrib.py')
        self.assertIn('contrib.py', self.closure('check', cuts=frozenset()))
        self.assertNotIn('contrib.py', self.closure('check', cuts={('packet', 'contrib')}))

    def test_digest_follows_closure_and_data_files_only(self):
        self.write('check.py', 'import a\n')
        self.write('a.py', '# one\n')
        self.write('outside.py', '# one\n')
        self.write('policy.json', '{}\n')
        before = tool_closure.digest(self.root, ('check',))
        self.write('outside.py', '# two\n')
        self.assertEqual(tool_closure.digest(self.root, ('check',)), before)
        self.write('a.py', '# two\n')
        changed = tool_closure.digest(self.root, ('check',))
        self.assertNotEqual(changed, before)
        self.write('policy.json', '{"x": 1}\n')
        self.assertNotEqual(tool_closure.digest(self.root, ('check',)), changed)

    def test_no_roots_digests_every_tool(self):
        self.write('check.py')
        self.write('outside.py', '# one\n')
        before = tool_closure.digest(self.root, None)
        self.write('outside.py', '# two\n')
        self.assertNotEqual(tool_closure.digest(self.root, None), before)


class RepositoryClosure(unittest.TestCase):
    def test_contributor_tooling_is_outside_every_check(self):
        inside = tool_closure.closure(TOOLS, tool_closure.SITE_ROOTS)
        for name in ('contrib.py', 'pr_bot.py', 'claims.py', 'self_review.py', 'worktree_pool.py', 'test_suite.py'):
            self.assertNotIn(name, inside)
        for name in ('check.py', 'revision_cache.py', 'tool_closure.py', 'ci_check.py', 'build_site.py',
                     'build_model_trend.py'):
            self.assertIn(name, inside)

    def test_a_process_importing_the_entry_points_loads_nothing_outside_the_closure(self):
        code = ('import sys, json; sys.path.insert(0, sys.argv[1]); import ci_check, build_model_trend\n'
                'print(json.dumps(sorted(m.__file__ for m in sys.modules.values() if getattr(m, "__file__", None))))')
        out = subprocess.check_output([sys.executable, '-c', code, str(TOOLS)], env={**os.environ, 'PYTHONDONTWRITEBYTECODE': '1'})
        import json
        loaded = {Path(f).resolve() for f in json.loads(out)}
        loaded = {p.relative_to(TOOLS.resolve()).as_posix() for p in loaded if TOOLS.resolve() in p.parents}
        self.assertLessEqual(loaded, tool_closure.closure(TOOLS, tool_closure.SITE_ROOTS))

    def test_closure_files_name_outside_files_in_strings_only_as_known_lists(self):
        inside = tool_closure.closure(TOOLS, tool_closure.SITE_ROOTS)
        outside_stems = {Path(p).stem for p in (str(q.relative_to(TOOLS)) for q in tool_closure.python_files(TOOLS))
                         if p not in inside}
        pattern = re.compile(r'(?:tools/)?(?:\w+/)*(\w+)\.py')
        found = {}
        for name in sorted(inside):
            for node in ast.walk(ast.parse((TOOLS / name).read_text(encoding='utf-8'))):
                if isinstance(node, ast.Constant) and isinstance(node.value, str):
                    match = pattern.fullmatch(node.value)
                    if match and match.group(1) in outside_stems:
                        found.setdefault(name, set()).add(match.group(1))
        self.assertEqual(found, KNOWN_STRING_REFERENCES)


if __name__ == '__main__':
    unittest.main()

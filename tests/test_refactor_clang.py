"""Invented records and units. Only integration tests need the optional clang++."""
import hashlib
import json
from io import StringIO
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import refactor_clang as clang


class RecordTests(unittest.TestCase):
    def setUp(self):
        work = tempfile.TemporaryDirectory()
        self.addCleanup(work.cleanup)
        self.root = Path(work.name)
        self.unit = 'reconstruction/area/Widget_123.cpp'
        self.recipe = 'reconstruction/recipes/example.json'
        self.record = 'reports/test/0x123.json'
        for file in [self.unit, self.recipe, self.record, 'builds/target.json']:
            (self.root / file).parent.mkdir(parents=True)
        (self.root / 'builds/target.json').write_text('{"build_id": "test"}')
        (self.root / self.unit).write_text('struct Widget { void f(); }; void Widget::f() {}')
        self.write_record(['/c', '/I', 'reconstruction'])

    def write_record(self, flags):
        raw = json.dumps(dict(flags=flags, sdk='10.0.19041.0')).encode()
        (self.root / self.recipe).write_bytes(raw)
        src = dict(compiled=self.unit, translation_unit=[self.unit], digest_method='tu-sha256-v2',
                   digest=clang.tu_digest(self.root, [self.unit]))
        ref = dict(path=self.recipe, sha256=hashlib.sha256(raw).hexdigest())
        (self.root / self.record).write_text(json.dumps(dict(function_id='test-0x123', source=src, recipe=ref)))

    def test_record_selects_recipe_and_driver(self):
        with patch.object(clang, '_headers', return_value=[]) as headers, \
                patch.object(subprocess, 'run', return_value=subprocess.CompletedProcess([], 0, b'')) as call:
            self.assertEqual(clang.methods(self.root, 0x123), (self.unit, self.recipe, []))
        headers.assert_called_once_with(self.root, self.recipe, '10.0.19041.0')
        cmd = call.call_args.args[0]
        for flag in ('/Zs', '/X', '--target=x86_64-pc-windows-msvc', '/Ireconstruction',
                     '/clang:-ast-dump-filter=Widget'):
            self.assertIn(flag, cmd)
        self.assertNotIn('/c', cmd)
        self.assertNotIn('CL', call.call_args.kwargs['env'])

    def test_no_guessing_after_absent_or_stale_record(self):
        with self.assertRaisesRegex(clang.Unavailable, 'missing record'):
            clang.methods(self.root, 0x124)
        (self.root / self.recipe).write_text('{}')
        with self.assertRaisesRegex(clang.Unavailable, 'stale recipe'):
            clang.methods(self.root, 0x123)
        (self.root / self.unit).write_text('struct Widget {};')
        with self.assertRaisesRegex(clang.Unavailable, 'stale source'):
            clang.methods(self.root, 0x123)

    def test_unsupported_switches_cannot_reach_compiler(self):
        with patch.object(clang, '_headers') as headers:
            for flag in ('@opts', '/Ioutside', '/FIfile', '/Foresult', '/clang:-load', '/TC'):
                self.write_record(['/c', flag])
                with self.subTest(flag=flag), self.assertRaisesRegex(clang.Unavailable, 'unsupported recipe'):
                    clang.methods(self.root, 0x123)
            headers.assert_not_called()

    def test_error_and_truncated_trees_are_discarded(self):
        for code, data in [(1, b'{}'), (0, b'{"kind":"RecordDecl"}{')]:
            proc = subprocess.CompletedProcess([], code, data, b'internal location')
            with patch.object(clang, '_headers', return_value=[]), patch.object(subprocess, 'run', return_value=proc):
                with self.assertRaises(clang.Unavailable) as failure:
                    clang.methods(self.root, 0x123)
                self.assertNotIn('internal location', str(failure.exception))

    def test_cli_refusals_never_print_private_paths(self):
        with patch.object(clang.contrib, 'REPO', self.root), patch.object(sys, 'argv', ['tool', '0x123']):
            for failure in (RuntimeError('private location'), OSError('private location')):
                with patch.object(clang, 'tu_digest', side_effect=failure), patch('sys.stdout', new=StringIO()) as out:
                    self.assertEqual(clang.main(), 1)
                    row = json.loads(out.getvalue())
                    self.assertEqual(set(row), {'rva', 'error'})
                    self.assertNotIn('private location', row['error'])
            with patch.object(clang.toolsets, 'toolset_of_recipe', return_value=clang.toolsets.DEFAULT), \
                    patch.object(clang.contrib, 'check_toolchain', return_value={'pinned': False}), \
                    patch('sys.stdout', new=StringIO()) as out:
                self.assertEqual(clang.main(), 1)
                self.assertEqual(json.loads(out.getvalue())['error'], 'missing or unpinned toolchain')

    def test_missing_compiler_or_timeout(self):
        for error in (FileNotFoundError(), subprocess.TimeoutExpired('private location', 15)):
            with patch.object(clang, '_headers', return_value=[]), patch.object(subprocess, 'run', side_effect=error):
                with self.assertRaisesRegex(clang.Unavailable, 'missing or timed out'):
                    clang.methods(self.root, 0x123)

    def test_native_sdk_outside_compiler_requires_exact_version(self):
        home = self.root / 'compiler'
        external = self.root / 'programs'
        kits = external / 'Windows Kits/10/Include'
        sdk = '10.0.19041.0'
        tool = dict(root=home, pinned=True, bin=home / 'bin/Hostx64/x64')
        ctx = clang.contrib.Ctx(repo=self.root, env={'ProgramFiles(x86)': str(external)}, platform='win32')
        with patch.object(clang.contrib, 'Ctx', return_value=ctx), \
                patch.object(clang.toolsets, 'toolset_of_recipe', return_value=clang.toolsets.DEFAULT), \
                patch.object(clang.contrib, 'check_toolchain', return_value=tool):
            (kits / '10.0.22000.0/ucrt').mkdir(parents=True)
            with self.assertRaisesRegex(clang.Unavailable, 'missing SDK'):
                clang._headers(self.root, self.recipe, sdk)
            (kits / sdk / 'ucrt').mkdir(parents=True)
            flags = clang._headers(self.root, self.recipe, sdk)
            self.assertIn(str(kits / sdk / 'ucrt'), flags)
            self.assertNotIn(str(kits / '10.0.22000.0/ucrt'), flags)

    @unittest.skipUnless(shutil.which('clang++'), 'optional clang++ integration')
    def test_class_and_method_filters_sample_different_roots(self):
        (self.root / self.unit).write_text(
            'struct Widget { void inClass() {} void outOfLine(); }; void Widget::outOfLine() {}')
        for name, expected in [('Widget', 'outOfLine'), ('inClass', 'inClass')]:
            with self.subTest(name=name):
                nodes = clang._parse(self.root, self.unit, [], name)
                self.assertEqual([n['name'] for n in nodes], [expected])

    @unittest.skipUnless(shutil.which('clang++'), 'optional clang++ integration')
    def test_only_main_file_methods_under_windows_x64(self):
        (self.root / 'reconstruction/area/Header.h').write_text(
            'struct WidgetBase { void hidden(); }; inline void WidgetBase::hidden() {}')
        (self.root / self.unit).write_text(
            '#include "Header.h"\n'
            'static_assert(sizeof(long)==4 && sizeof(void*)==8 && _MSC_VER==1916, "target");\n'
            'struct Widget { void f(); void g(); }; void Widget::f() {} void Widget::g() {}')
        nodes = clang._parse(self.root, self.unit, ['-fms-compatibility-version=19.16.27054'], 'Widget')
        self.assertEqual([n['name'] for n in nodes], ['f', 'g'])
        self.assertFalse(list(self.root.rglob('*.obj')))


if __name__ == '__main__':
    unittest.main()

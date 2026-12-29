"""Binding checks on invented single-file C++ inputs."""
import hashlib
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import rename_bindings as bindings
from refactor_patch import apply_edits


class PreviewTests(unittest.TestCase):
    def test_lexer_cannot_hide_a_use_from_the_binding_check(self):
        # A renamed parameter would capture x inside decltype, which Clang's
        # dumped expression nodes do not necessarily expose.
        for prefix in (b'//\r', b'auto s=u8R"(")";', b'auto s=LR"(")";'):
            source = b'int x; int f(char val) { ' + prefix + b' return sizeof(decltype(x)); }'
            with self.subTest(prefix=prefix), self.assertRaisesRegex(ValueError, 'unsupported lexical'):
                bindings.preview(source, source.index(b'val'), 'x')

    def test_reject_unsupported_inputs_before_clang(self):
        with patch.object(bindings, '_parse') as parse:
            for source in (b'#include "a.h"', b'#define x y', b'%:include "a.h"', b'int x;\0'):
                with self.subTest(source=source), self.assertRaises(ValueError):
                    bindings.preview(source, source.index(b'i') if b'i' in source else 1, 'value')
            for start, name in ((-1, 'a'), (0, ''), (0, 'b.c'), (0, 'x y'), (True, 'x')):
                with self.subTest(start=start, name=name), self.assertRaises(ValueError):
                    bindings.preview(b'int a;', start, name)
            parse.assert_not_called()

    def test_missing_host_compiler(self):
        with patch('subprocess.run', side_effect=FileNotFoundError):
            with self.assertRaisesRegex(ValueError, r'clang\+\+ unavailable'):
                bindings.preview(b'int f(int n) { return n; }', 10, 'count')

    def test_incomplete_or_ambiguous_ast(self):
        source = b'int f(int x) { return x; }'
        declaration = dict(kind='ParmVarDecl', id='param', name='x', loc=dict(offset=10))
        for extra, reason in [
                ([], 'unresolved identifier'),
                ([declaration], 'ambiguous declaration'),
                ([dict(kind='DeclRefExpr', range=dict(end=dict(offset=22)),
                       referencedDecl=dict(id='absent'))], 'incomplete Clang')]:
            tree = dict(kind='TranslationUnitDecl', inner=[declaration, *extra])
            with self.subTest(reason=reason), patch.object(bindings, '_parse', return_value=tree):
                with self.assertRaisesRegex(ValueError, reason):
                    bindings.preview(source, 10, 'value')


@unittest.skipUnless(shutil.which('clang++'), 'optional clang++ integration')
class ClangTests(unittest.TestCase):
    def test_local_shadow_and_comment_keep_their_spelling(self):
        source = ('// café total\r\nint f(int total) { const char *text = "total"; '
                  '{ int total = 7; ++total; } return total; }').encode()
        start = source.index(b'total)')
        plan = bindings.preview(source, start, 'x')
        self.assertEqual([edit['start'] for edit in plan['edits']], [start, source.rindex(b'total')])
        self.assertEqual(plan['references'], 1)
        self.assertEqual(plan['sha256'], hashlib.sha256(source).hexdigest())
        expected = source.replace(b'total)', b'x)').replace(b'return total;', b'return x;')
        self.assertEqual(apply_edits(source, plan['edits']), expected)
        self.assertEqual(plan['candidate_sha256'], hashlib.sha256(expected).hexdigest())

    def test_untouched_field_reference_captured_by_renamed_parameter(self):
        source = b'struct Row { int count; int add(int x) { return count + x; } };'
        with self.assertRaisesRegex(ValueError, f'binding changed at original byte {source.rindex(b"count")}'):
            bindings.preview(source, source.index(b'x)'), 'count')

    def test_edited_use_captured_by_existing_local(self):
        source = b'int f(int amount) { { int y = 3; return amount + y; } }'
        with self.assertRaisesRegex(ValueError, 'binding changed'):
            bindings.preview(source, source.index(b'amount'), 'y')

    def test_same_named_standins_are_separate_inputs(self):
        left = b'struct Cursor { int x; int read() { return this->x; } };'
        right = b'struct Cursor { int x; int read() { return x + x; } };'
        plans = [bindings.preview(unit, unit.index(b'x;'), 'column') for unit in (left, right)]
        self.assertEqual([p['references'] for p in plans], [1, 2])
        self.assertNotEqual(plans[0]['sha256'], plans[1]['sha256'])
        self.assertIn(b'this->column', apply_edits(left, plans[0]['edits']))

    def test_overloads_are_distinct_and_function_names_are_out_of_scope(self):
        source = b'int f(int n) { return n; } float f(float n) { return n; }'
        plan = bindings.preview(source, source.index(b'n)'), 'count')
        self.assertEqual(apply_edits(source, plan['edits']),
                         b'int f(int count) { return count; } float f(float n) { return n; }')
        with self.assertRaisesRegex(ValueError, 'declaration'):
            bindings.preview(source, source.index(b'f('), 'other')

    def test_decline_unmodelled_uses_and_invalid_code(self):
        for source, reason in [
                (b'struct A { int x; A():x(0) {} };', 'unresolved identifier'),
                (b'template<class T> T f(T x) { return x; }', 'unsupported'),
                (b'int f(int x) { return x;', 'clang.*rejected')]:
            with self.subTest(source=source), self.assertRaisesRegex(ValueError, reason):
                bindings.preview(source, source.index(b'x'), 'value')

    def test_cli_never_writes_the_source(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / 'value.cpp'
            source = b'int f(int n) { return n + 1; }'
            path.write_bytes(source)
            result = subprocess.check_output([sys.executable, bindings.__file__, str(path),
                                              '--at', '10', '--to', 'count'])
            self.assertEqual(json.loads(result)['references'], 1)
            self.assertEqual(path.read_bytes(), source)

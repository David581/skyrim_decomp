"""Tests for tools/lint_reconstruction.py: each rule rejects its construct, the accepted unit passes."""
import hashlib
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import lint_reconstruction as lint  # noqa: E402

BUILD = json.loads((ROOT / 'builds/target.json').read_text())['build_id']
HEADER = f"""// Source exposure: binary-analysis
// Widget, Get, value: GUESS(low)
#pragma once

class Widget {{
public:
    int Get() const;
    int value;
}};
"""
SOURCE = f"""// Source exposure: binary-analysis
// 0x1000 Widget::Get
#include "Widget.h"

int Widget::Get() const {{ return value; }}
"""


class LintTests(unittest.TestCase):
    def setUp(self):
        self.root = Path(tempfile.mkdtemp())
        (self.root / 'builds').mkdir()
        shutil.copyfile(ROOT / 'builds/target.json', self.root / 'builds/target.json')
        (self.root / 'findings').mkdir()
        (self.root / 'findings/TEMPLATE.md').write_text('x\n')
        (self.root / 'reconstruction/recipes').mkdir(parents=True)
        (self.root / 'reconstruction/recipes/r.json').write_text('{}\n')
        (self.root / 'reconstruction/misc').mkdir()
        self.write(HEADER, SOURCE)

    def tearDown(self):
        shutil.rmtree(self.root)

    def write(self, header=None, source=None):
        if header is not None:
            (self.root / 'reconstruction/misc/Widget.h').write_text(header)
        if source is not None:
            (self.root / 'reconstruction/misc/Widget.cpp').write_text(source)

    def problems(self):
        return lint.lint_tree(self.root)

    def assert_problem(self, needle, header=None, source=None):
        self.write(header, source)
        found = self.problems()
        self.assertTrue(any(needle in p for p in found), f'{needle!r} not in {found}')

    def test_good_unit_passes(self):
        self.assertEqual(self.problems(), [])

    def test_a_bhk_class_names_its_unit_like_an_hk_class(self):
        (self.root / 'reconstruction/misc/Widget.h').unlink()
        (self.root / 'reconstruction/misc/Widget.cpp').unlink()
        (self.root / 'reconstruction/misc/bhkWidget.h').write_text(HEADER.replace('Widget', 'bhkWidget'))
        (self.root / 'reconstruction/misc/bhkWidget.cpp').write_text(SOURCE.replace('Widget', 'bhkWidget'))
        self.assertEqual(self.problems(), [])
        self.assertTrue(lint.SOURCE.fullmatch('reconstruction/bshavok/bhkCharacterState.h'))
        self.assertFalse(lint.SOURCE.fullmatch('reconstruction/bshavok/bkCharacterState.h'))

    def test_free_function_header_requires_a_labelled_declaration(self):
        path = 'reconstruction/misc/FreeFunction_1234.h'
        header = '// Source exposure: binary-analysis\n// RunExample: GUESS(low)\n#pragma once\n'
        for declaration, allowed in (('void RunExample();', True), ('void\nRunExample();', True),
                                     ('void DifferentName();', False), ('/*\nvoid RunExample();\n*/', False),
                                     ('void Owner::RunExample();', False),
                                     ('class Owner {\npublic:\n    void RunExample();\n};', False)):
            with self.subTest(declaration=declaration):
                (self.root / path).write_text(header + declaration + '\n')
                problems = lint.lint_file(self.root, path, BUILD)
                expected = [] if allowed else [f'{path}: header must declare a free function with a name-origin label']
                self.assertEqual(problems, expected)

    def test_standard_instantiation_unit_passes(self):
        header = ("// Source exposure: binary-analysis\n"
                  "// Labels: v2\n"
                  "// Template from the compiler's standard headers; the source is our own instantiation.\n"
                  "// Widget, Get, value: GUESS(low)\n"
                  "// vector, Widget_vector: OBSERVED\n"
                  "#pragma once\n#include <vector>\n\n"
                  "class Widget {\npublic:\n    int Get() const;\n    int value;\n};\n"
                  "template class std::vector<Widget*>;\n")
        self.write(header, SOURCE)
        self.assertEqual(self.problems(), [])

    def test_banned_constructs(self):
        body = SOURCE.replace('{ return value; }', '{{ {} return value; }}')
        cases = {
            'inline assembly': '__asm { nop }',
            '__emit': '__emit 0x90;',
            'pragma operator': '__pragma(optimize("", off))',
            'codegen-only __declspec': '} __declspec(naked) void f() {',
            'byte escapes': 'const char* s = "\\x48\\x89\\x5c\\x24";',
            'braced list of 8+': 'static const unsigned char b[] = {0x48, 0x89, 0x5c, 0x24, 8, 0x57, 0x48, 0x83};',
        }
        for needle, snippet in cases.items():
            with self.subTest(needle):
                self.assert_problem(needle, source=body.replace('{}', snippet))

    def test_banned_words_in_comments_are_refused_too(self):
        # No comment state is kept, so a lexing disagreement cannot hide code; prose pays for it.
        self.assert_problem('inline assembly', source=SOURCE + '// no __asm here\n')

    def test_reviewer_bypasses(self):
        body = SOURCE.replace('{ return value; }', '{{ {} return value; }}')
        cases = {
            # Backslash-newline inside a directive or a __declspec argument list.
            '#pragma optimize': '\n#pra\\\ngma optimize("", off)\n',
            '#pragma /*': '\n#pragma /**/ optimize("", off)\n',
            'codegen-only __declspec': '} __declspec(na\\\nked) void f() {',
            # The old lexer took a digit separator for a character literal and stopped seeing code.
            "digit separator": "int n = 1'000; __declspec(naked) int m;",
            # A banned argument that is not the first one.
            'codegen-only __declspec ': '} __declspec(noinline, naked) void f() {',
            # The keyword reached through an identity macro, or separated from its parenthesis.
            'codegen-only __declspec word': '}\n#define ID(x) x\nID(__declspec)(safebuffers) void f() {',
            'codegen-only __declspec word ': '} __declspec/**/(naked) void f() {',
            'codegen-only __declspec  ': '} __declspec(align(16) safebuffers) void f() {',
            'token pasting': '\n#define P(a, b) a##b\n',
            '#define naming __declspec': '\n#define NAKED __declspec(naked)\n',
            '#define naming __declspec ': '\n#define WORD naked\n',
            '#define naming __declspec  ': '\n#define EMIT __emit\n',
            'inline assembly': '__asm__("nop");',
            'byte-sized integer or character literals': "static const char b[] = {'\\x48', '\\x89', 'H', 1, 2, 3, 4, 5};",
        }
        for needle, snippet in cases.items():
            with self.subTest(needle):
                self.assert_problem(needle.strip(), source=body.replace('{}', snippet))

    def test_digit_separator_free_literals_pass(self):
        self.write(source=SOURCE.replace('return value;', "return value + 1000 + u8'a' + L'b' + '1';"))
        self.assertEqual(self.problems(), [])

    def test_codegen_pragmas(self):
        self.assert_problem('#pragma optimize', source=SOURCE + '#pragma optimize("", off)\n')
        self.write(source=SOURCE)
        self.write(header=HEADER.replace('#pragma once', '#pragma once\n#pragma pack(push, 4)\n#pragma pack(pop)'))
        self.assertEqual(self.problems(), [])

    def test_header_fields(self):
        self.assert_problem('Source exposure', source=SOURCE.replace('binary-analysis', 'leaked'))
        self.assert_problem('compared function', source=SOURCE.replace('0x1000 Widget::Get', 'Widget::Get'))
        # Fields that carry no per-unit information are optional; when written they must still be true.
        self.write(source=SOURCE.replace('#include', '// Evidence: findings/TEMPLATE.md\n// Recipe: reconstruction/recipes/r.json\n#include'))
        self.assertEqual(self.problems(), [])
        self.assert_problem('evidence', source=SOURCE.replace('#include', '// Evidence: findings/none.md\n#include'))
        self.assert_problem('Recipe:', source=SOURCE.replace('#include', '// Recipe: reconstruction/recipes/none.json\n#include'))
        self.write(source=SOURCE)
        self.assert_problem('name origin', header=HEADER.replace('GUESS(low)', 'guessed'))
        # The legacy form of the compared-function line still passes.
        self.write(header=HEADER, source=SOURCE.replace('0x1000 Widget::Get', 'Widget::Get, RVA 0x1000, 8 bytes'))
        self.assertEqual(self.problems(), [])

    def test_layout(self):
        self.assert_problem('must include its own header', source=SOURCE.replace('#include "Widget.h"', ''))
        self.write(source=SOURCE)
        self.assert_problem('declare class Widget', header=HEADER.replace('class Widget {', 'class Gadget {'))
        self.write(header=HEADER)
        (self.root / 'reconstruction/Engine').mkdir()
        (self.root / 'reconstruction/Engine/widget.cpp').write_text(SOURCE)
        self.assertTrue(any('reconstruction/<area>/<Class>' in p for p in self.problems()))

    def test_address_named_unit_accepts_only_an_explicit_sibling_class_label(self):
        name = 'reconstruction/misc/Unk1234.h'
        path = self.root / name
        header = ('// Source exposure: mixed\n// Labels: v2\n'
                  '// Widget, Widget::Get: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)\n'
                  '#pragma once\nclass Widget {};\n')
        path.write_text(header)
        self.assertFalse(any('header must declare' in p for p in lint.lint_file(self.root, name, BUILD)))
        path.write_text(header.replace('Widget, Widget::Get:', 'Widget::Get:'))
        self.assertTrue(any('explicitly SIBLING-labelled class' in p for p in lint.lint_file(self.root, name, BUILD)))

    def test_a_split_unit_may_name_its_class_through_the_shared_header_it_includes(self):
        (self.root / 'reconstruction/shared').mkdir()
        shared = self.root / 'reconstruction/shared/Widget.h'
        shared.write_text(HEADER)
        name = 'reconstruction/misc/Widget_1234.h'
        path = self.root / name
        path.write_text('// Source exposure: binary-analysis\n// Widget::Get: GUESS(low)\n'
                        '#pragma once\n#include "shared/Widget.h"\n')
        self.assertFalse(any('header must declare' in p for p in lint.lint_file(self.root, name, BUILD)))
        # A forward declaration or a mention in a comment is not the class's definition.
        shared.write_text('#pragma once\n// class Widget {\nclass Widget;\n')
        self.assertTrue(any('header must declare class Widget' in p for p in lint.lint_file(self.root, name, BUILD)))
        # Only a header the unit includes counts, not one that merely exists.
        shared.write_text(HEADER)
        path.write_text('// Source exposure: binary-analysis\n// Widget::Get: GUESS(low)\n#pragma once\n')
        self.assertTrue(any('header must declare class Widget' in p for p in lint.lint_file(self.root, name, BUILD)))

    def test_include_style(self):
        self.assert_problem('must be included as "misc/Widget.h"', source=SOURCE.replace('"Widget.h"', '<misc/Widget.h>'))
        self.assert_problem('block comment', source=SOURCE + '/*\n#include "Widget.h"\n*/\n')
        self.assert_problem('conditional block', source=SOURCE + '#if 0\n#include "Widget.h"\n#endif\n')
        self.assert_problem('not exactly #include', source=SOURCE + '// see #include order\n')
        guarded = HEADER.replace('#pragma once', '#ifndef WIDGET_H\n#define WIDGET_H\n#include <cstdint>') + '#endif\n'
        self.write(header=guarded, source=SOURCE)
        self.assertEqual(self.problems(), [])


V2_HEADER = f"""// Types for Widget, build {BUILD}.
// Source exposure: community-headers. Labels: v2
// Widget, Widget::Get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// Widget::value: GUESS(low); the only member the function reads
// Gadget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

class Widget {{
public:
    int Get() const;
    int value;
}};
"""


class ReviewerFollowUpTests(LintTests):
    def test_universal_character_names_refused_anywhere(self):
        for snippet in ('int caf\\u00e9 = 0;', 'const char* s = "\\U0001F600";', '// see \\u0041'):
            with self.subTest(snippet):
                self.assert_problem('universal character name', source=SOURCE + snippet + '\n')

    def test_codegen_constructs_need_a_justification(self):
        cases = {
            '__forceinline': '__forceinline int Twice(int x) { return x * 2; }',
            '[[msvc::': '[[msvc::forceinline]] int Twice(int x) { return x * 2; }',
            'codegen intrinsic': 'unsigned long Low(unsigned long m) { unsigned long i; _BitScanForward(&i, m); return i; }',
        }
        for needle, line in cases.items():
            with self.subTest(needle):
                self.assert_problem(needle, source=SOURCE + line + '\n')
                self.write(source=SOURCE + '// the engine forces this accessor inline everywhere\n' + line + '\n')
                self.assertEqual(self.problems(), [])
                self.write(source=SOURCE + line + '  // inlined by the original engine\n')
                self.assertEqual(self.problems(), [])
                self.assert_problem(needle, source=SOURCE + '// to match\n' + line + '\n')

    def test_labels_v2_grammar_accepted(self):
        self.write(header=V2_HEADER)
        self.assertEqual(self.problems(), [])

    def test_labels_v2_crashlogger_pdb_label(self):
        label = '// Widget::value: CRASHLOGGER_PDB(59818@2026.10.24)'
        self.write(header=V2_HEADER.replace('#pragma once', f'{label}\n// Gadget: STANDIN CRASHLOGGER_PDB(59818@1.2)\n#pragma once'))
        self.assertEqual(self.problems(), [])
        for bad in ('CRASHLOGGER_PDB', 'CRASHLOGGER_PDB(12345@1.2)', 'CRASHLOGGER_PDB(59818)', 'CRASHLOGGER_PDB(59818@)'):
            with self.subTest(bad):
                self.assert_problem('label outside the v2 grammar',
                                    header=V2_HEADER.replace('#pragma once', f'// Widget::value: {bad}\n#pragma once'))

    def test_labels_v2_symbols_label(self):
        label = '// Widget::value: SYMBOLS(tesv-2013-map)'
        self.write(header=V2_HEADER.replace('#pragma once', f'{label}\n// Gadget: STANDIN SYMBOLS(fnv-x360-pdb)\n#pragma once'))
        self.assertEqual(self.problems(), [])
        for ok in ('fo4-pdb',):
            self.write(header=V2_HEADER.replace('#pragma once', f'// Widget::value: SYMBOLS({ok})\n#pragma once'))
            self.assertEqual(self.problems(), [])
        for bad in ('SYMBOLS', 'SYMBOLS()', 'SYMBOLS(unknown-pdb)', 'SYMBOLS(tesv-2013-07-17-map)',
                    'SYMBOLS(fo4-pdb) SYMBOLS(fo4-pdb2)', 'SYMBOLS(fo4-pdb)x'):
            with self.subTest(bad):
                self.assert_problem('label outside the v2 grammar',
                                    header=V2_HEADER.replace('#pragma once', f'// Widget::value: {bad}\n#pragma once'))

    def test_labels_v2_grammar_refusals(self):
        cases = {
            'Names are COMMUNITY and unverified.': 'label outside the v2 grammar',
            'Widget: COMMUNITY (CommonLibSSE-NG b93280e, MIT)': 'label outside the v2 grammar',
            'Widget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG, MIT)': 'label outside the v2 grammar',
            'Widget: GUESS names': 'label outside the v2 grammar',
            'Widget: GUESSED': 'label outside the v2 grammar',
            'Widget: EXE-RTTI': 'label outside the v2 grammar',
            'Widget: GUESS; agrees with EXE_RTTI': 'label outside the v2 grammar',
            'Gadget: STANDIN': 'STANDIN also needs the origin',
        }
        for line, needle in cases.items():
            with self.subTest(line):
                self.assert_problem(needle, header=V2_HEADER.replace('#pragma once', f'// {line}\n#pragma once'))

    def test_labels_v2_header_needs_a_label_line(self):
        header = '\n'.join(l for l in V2_HEADER.splitlines() if ': ' not in l or 'Labels' in l or 'exposure' in l) + '\n'
        self.assert_problem('needs at least one', header=header)

    def test_unknown_labels_version_refused(self):
        self.assert_problem('unknown "Labels: v3"', header=V2_HEADER.replace('Labels: v2', 'Labels: v3'))

    def test_sibling_label_and_source_line_accepted(self):
        header = V2_HEADER.replace('#pragma once', '// Widget::Tick: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence)\n'
                                   '// Widget::Peek: SIBLING(momusdigital/fnv_decomp@91e1b6e8d8bb, no-licence) OBSERVED; '
                                   'returns int here\n#pragma once')
        source = SOURCE.replace('#include', '// Sibling source: momusdigital/fnv_decomp@91e1b6e8 '
                                'src/gamebryo2.2/corelibs/nimain/widget.cpp:12 (body adapted)\n#include')
        self.write(header, source)
        self.assertEqual(self.problems(), [])

    def test_sibling_citations_must_name_the_allowed_sibling_at_its_pin(self):
        cases = {
            'SIBLING(other/decomp@91e1b6e8, no-licence)': 'not an allowed sibling source',
            'SIBLING(momusdigital/fnv_decomp@1234567, no-licence)': 'pinned at 2b07cb3e',
            'SIBLING(momusdigital/fnv_decomp@91e1b6e8, MIT)': 'licence word "no-licence"',
            'SIBLING (momusdigital/fnv_decomp@91e1b6e8, no-licence)': 'label outside the v2 grammar',
            'SIBLING(momusdigital/fnv_decomp, no-licence)': 'label outside the v2 grammar',
            'STANDIN': 'STANDIN also needs the origin',
        }
        for label, needle in cases.items():
            with self.subTest(label):
                self.assert_problem(needle, header=V2_HEADER.replace('#pragma once', f'// Widget::Tick: {label}\n#pragma once'))
        self.write(header=V2_HEADER.replace('#pragma once', '// Widget::Tick: STANDIN SIBLING(momusdigital/fnv_decomp'
                                            '@91e1b6e8, no-licence)\n#pragma once'))
        self.assertEqual(self.problems(), [])

    def test_sibling_source_line_form_and_place(self):
        bad = {
            '// Sibling source: fnv ninode.cpp': 'write "Sibling source:',
            '// Sibling source: other/decomp@91e1b6e8 src/a.cpp': 'not an allowed sibling source',
            '// Sibling source: momusdigital/fnv_decomp@abcdef0 src/a.cpp': 'pinned at 2b07cb3e',
            '// Sibling source: momusdigital/fnv_decomp@91e1b6e8 build/units.json': 'write "Sibling source:',
        }
        for line, needle in bad.items():
            with self.subTest(line):
                self.assert_problem(needle, source=SOURCE.replace('#include', line + '\n#include'))
        self.assert_problem('belong in the leading comment', source=SOURCE + '// Sibling source: momusdigital/'
                            'fnv_decomp@91e1b6e8 src/a.cpp\n')

    def test_sibling_source_path_may_hold_spaces(self):
        cases = {
            'src/Game Data/Widget File.cpp:12 (body adapted)': ('src/Game Data/Widget File.cpp', '12'),
            'src/Game Data/Widget File.cpp': ('src/Game Data/Widget File.cpp', None),
            'src/widget.cpp:7 see also other.h': ('src/widget.cpp', '7'),
            'src/widget.cpp, then notes': ('src/widget.cpp', None),
        }
        for tail, expected in cases.items():
            with self.subTest(tail):
                m = lint.SIBLING_HEADER.search(f'// Sibling source: momusdigital/fnv_decomp@91e1b6e8 {tail}')
                self.assertEqual((m.group(3), m.group(4)), expected)

    def test_free_form_labels_pass_only_for_the_listed_legacy_files(self):
        free = HEADER.replace('Widget, Get, value: GUESS(low)', 'Names are GUESS names; COMMUNITY (NG b93280e, MIT).')
        self.write(header=free)
        self.assertTrue(any('label' in p for p in self.problems()))
        original = lint.FREEFORM_LABEL_FILES
        lint.FREEFORM_LABEL_FILES = original | {'reconstruction/misc/Widget.h', 'reconstruction/misc/Widget.cpp'}
        try:
            self.assertEqual(self.problems(), [])
        finally:
            lint.FREEFORM_LABEL_FILES = original


class IncludeNameTests(LintTests):
    """Include names that could reach a host file are refused before any compile; the one parent
    step allowed is another area's header, `"../<area>/<Class>.h"`."""

    def include(self, line):
        self.write(source=SOURCE.replace('#include "Widget.h"', f'#include "Widget.h"\n{line}'))
        return [p for p in self.problems() if 'include name' in p]

    def test_plain_and_shared_header_forms_pass(self):
        (self.root / 'reconstruction/netimmerse').mkdir()
        (self.root / 'reconstruction/netimmerse/NiObject.h').write_text(HEADER.replace('Widget', 'NiObject'))
        self.assertEqual(self.include('#include <cstdint>'), [])
        self.assertEqual(self.include('#include "../netimmerse/NiObject.h"'), [])

    def test_host_and_escaping_paths_are_refused(self):
        for bad in ('#include "/abs.h"', '#include "C:x.h"', '#include "a\\\\b.h"', '#include "../x.h"',
                    '#include "../../x/Y.h"', '#include "../netimmerse/../../Y.h"', '#include "../Net/Y.h"',
                    '#include "../netimmerse/y.h"', '#include "../netimmerse/Y.cpp"', '#include <../misc/Widget.h>',
                    '#include <C:/Windows/win.ini>', '#include <Z:\\\\home\\\\x.h>', '#include <sub/../x.h>',
                    '#include <.hidden>'):
            self.assertTrue(self.include(bad), bad)


# The standard MIT licence text, as NG's LICENSE has it.
MIT_TEXT = """MIT License

Copyright (c) 2018 Ryan-rsm-McKenzie

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
"""
NG = 'CharmedBaryon/CommonLibSSE-NG'


def notice_header(text, indent='// '):
    lines = [(indent + line).rstrip() for line in text.splitlines()]
    return HEADER.replace('#pragma once', f'// Body adapted from {NG}@b93280e, MIT. Notice:\n'
                          + '\n'.join(lines) + '\n#pragma once')


class LicenceNoticeTests(LintTests):
    def test_hash_is_of_the_mit_text(self):
        joined = lint.normalised(MIT_TEXT)
        body = joined[joined.index(lint.MIT_BODY_START):joined.index(lint.MIT_BODY_END) + len(lint.MIT_BODY_END)]
        self.assertEqual(hashlib.sha256(body.encode()).hexdigest(), lint.MIT_BODY_SHA256)
        pinned = ROOT / '.local/sources' / lint.LICENCE_FILES[NG]
        if pinned.is_file():
            self.assertIn(body, lint.normalised(pinned.read_text()))

    def test_complete_notice_passes_in_any_comment_style(self):
        for indent in ('// ', '//   ', ' * '):
            with self.subTest(indent=indent):
                text = notice_header(MIT_TEXT, indent)
                if indent == ' * ':
                    text = text.replace(' * MIT License', '/* MIT License', 1).replace('#pragma once', ' */\n#pragma once')
                self.write(header=text)
                self.assertEqual(self.problems(), [])

    def test_incomplete_or_altered_notices_refused(self):
        cut = MIT_TEXT[:MIT_TEXT.index('ARISING FROM,') + len('ARISING FROM,')]
        cases = {
            'cut after ARISING FROM': (cut, 'is incomplete'),
            'cut before the disclaimer': (MIT_TEXT[:MIT_TEXT.index('THE SOFTWARE IS')], 'is incomplete'),
            'heading only': ('MIT License\n\nCopyright (c) 2018 Ryan-rsm-McKenzie\n', 'is incomplete'),
            'disclaimer only': (MIT_TEXT[MIT_TEXT.index('THE SOFTWARE IS'):], 'is incomplete'),
            'a word changed': (MIT_TEXT.replace('free of charge', 'for a fee'), 'differs from the MIT'),
            'a sentence dropped': (MIT_TEXT.replace('The above copyright notice and this permission notice shall '
                                                    'be included in all\ncopies or substantial portions of the '
                                                    'Software.\n', ''), 'differs from the MIT'),
            'no copyright line': (MIT_TEXT.replace('Copyright (c) 2018 Ryan-rsm-McKenzie\n', ''),
                                  'needs its copyright line'),
        }
        for label, (text, needle) in cases.items():
            with self.subTest(label):
                self.assert_problem(needle, header=notice_header(text))

    def test_pinned_licence_compared_when_present(self):
        sources = self.root / 'sources'
        (sources / 'CommonLibSSE-NG').mkdir(parents=True)
        (sources / 'CommonLibSSE-NG/LICENSE').write_text(MIT_TEXT)
        good = notice_header(MIT_TEXT)
        other = notice_header(MIT_TEXT.replace('2018 Ryan-rsm-McKenzie', '2020 Someone Else'))
        self.assertEqual(lint.notice_problems('a.h', good, sources), [])
        found = lint.notice_problems('a.h', other, sources)
        self.assertTrue(any('no complete copy of the LICENSE' in p for p in found), found)
        # Without the clone only the generic MIT rules apply, which the other copyright passes.
        self.assertEqual(lint.notice_problems('a.h', other, self.root / 'absent'), [])
        # A file that does not name the repository is not held to its LICENSE.
        self.assertEqual(lint.notice_problems('a.h', other.replace(NG, 'someone/else'), sources), [])


if __name__ == '__main__':
    unittest.main()


class CompactHeaderTests(LintTests):
    """The compact-header budget applies to new and changed units (--compact), not to the whole tree."""

    NG = 'COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)'

    def compact(self, header=None, source=None):
        self.write(header, source)
        return lint.lint_tree(self.root, compact=['reconstruction/misc/Widget.h', 'reconstruction/misc/Widget.cpp'])

    def test_minimal_unit_passes(self):
        self.assertEqual(self.compact(HEADER, SOURCE), [])

    def test_licence_text_is_refused_and_one_line_accepted(self):
        full = (ROOT / 'licenses/CommonLibSSE-NG.txt').read_text().splitlines()
        text = '\n'.join('// ' + line if line else '//' for line in full)
        header = HEADER.replace('// Widget, Get, value: GUESS(low)', f'{text}\n// Widget, Get, value: {self.NG}')
        self.assertTrue(any('remove the licence text' in p for p in self.compact(header)))
        self.assertEqual(lint.lint_tree(self.root), [])  # still valid outside the compact rule
        one = HEADER.replace('// Widget, Get, value: GUESS(low)',
                             f'// {lint.SPDX_MIT}\n// Widget, Get, value: {self.NG}')
        (self.root / 'licenses').mkdir()
        shutil.copyfile(ROOT / 'licenses/CommonLibSSE-NG.txt', self.root / 'licenses/CommonLibSSE-NG.txt')
        self.assertEqual(self.compact(one), [])

    def test_ng_label_needs_the_one_line_notice(self):
        header = HEADER.replace('GUESS(low)', self.NG)
        self.assertTrue(any('SPDX' in p for p in self.compact(header)))

    def test_misspelt_spdx_line_is_refused_everywhere(self):
        header = HEADER.replace('// Widget', '// SPDX-License-Identifier: MIT (NG)\n// Widget')
        self.write(header=header)
        self.assertTrue(any('write the MIT notice' in p for p in self.problems()))

    def test_cc0_line_is_exact_and_not_mixed_with_third_party_notices(self):
        self.write(header=HEADER.replace('// Widget', f'// {lint.SPDX_CC0}\n// Widget'))
        self.assertFalse(any('CC0' in p for p in self.problems()))
        self.write(header=HEADER.replace('// Widget', '// SPDX-License-Identifier: CC0-1.0 (x)\n// Widget'))
        self.assertTrue(any('write the dedication' in p for p in self.problems()))
        self.write(header=HEADER.replace('// Widget', f'// {lint.SPDX_CC0}\n// SPDX-License-Identifier: GPL-3.0-only\n// Widget'))
        self.assertTrue(any('keeps that licence' in p for p in self.problems()))

    def test_cc0_line_conflicts_with_a_prose_gpl_licence_line(self):
        gpl = '// Licence: uses names from powerof3/CommonLibSSE, so this file is GPL-3.0.\n'
        self.write(header=HEADER.replace('// Widget', f'{gpl}// {lint.SPDX_CC0}\n// Widget'))
        self.assertTrue(any('header states GPL' in p for p in self.problems()))
        self.write(header=HEADER.replace('// Widget', f'{gpl}// Widget'))
        self.assertFalse(any('header states GPL' in p for p in self.problems()))

    def test_gpl_and_mit_labels_for_unlisted_community_repositories_are_accepted(self):
        for label in ('COMMUNITY(libxse/commonlibf4@0123abc, GPL-3.0)', 'COMMUNITY(Someone/CommonLibF4@0123abc, MIT)',
                      'COMMUNITY(Fork/CommonLibF4@0123abc, AGPL-3.0-only)'):
            self.write(header=HEADER.replace('GUESS(low)', label))
            self.assertFalse(any('COMMUNITY' in p for p in self.problems()), label)

    def test_gpl_spdx_line_is_not_flagged(self):
        self.write(header=HEADER.replace('// Widget', '// SPDX-License-Identifier: GPL-3.0-only\n// Widget'))
        self.assertFalse(any('SPDX' in p or 'write the' in p for p in self.problems()))

    def test_missing_licence_text_file_is_reported_once_the_line_is_used(self):
        one = HEADER.replace('// Widget, Get, value: GUESS(low)', f'// {lint.SPDX_MIT}\n// Widget, Get, value: {self.NG}')
        self.write(header=one)
        self.assertTrue(any('licenses/CommonLibSSE-NG.txt is missing' in p for p in self.problems()))

    def test_long_header_is_refused_but_labels_and_functions_do_not_count(self):
        padding = ''.join(f'// prose line {i}\n' for i in range(lint.HEADER_LIMIT + 1))
        self.assertTrue(any('keep at most' in p for p in self.compact(source=padding + SOURCE)))
        many = ''.join(f'// 0x{0x2000 + i:x} Widget::F{i}\n' for i in range(30))
        labels = ''.join(f'// N{i}: GUESS(low)\n' for i in range(30))
        self.assertEqual(self.compact(HEADER.replace('#pragma once', labels + '#pragma once'), SOURCE + many), [])

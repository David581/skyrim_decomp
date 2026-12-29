"""Bounded rename previews on invented C++ header/source pairs."""
from copy import deepcopy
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
import refactor_patch
import rename_pair


HEADER = 'reconstruction/ui/Row.h'
UNIT = 'reconstruction/ui/Row.cpp'
DECL = b'#pragma once\r\nstruct Row { int n; int read() { return n; } };\r\n'
CODE = b'// caf\xc3\xa9\r\n#include "Row.h"\r\nint f(Row row, int n) { return row.n + n; }\r\n'
START = DECL.index(b'n;')


class PairInputs(unittest.TestCase):
    def test_reject_missing_extra_generated_and_wrong_case(self):
        for sources in ({HEADER: DECL}, {HEADER: DECL, UNIT.lower(): CODE},
                        {HEADER: DECL, UNIT: CODE, 'other.h': DECL}):
            with self.assertRaisesRegex(ValueError, 'exact header'):
                rename_pair.preview(sources, HEADER, START, 'total')
        for header in ('../Row.h', 'reconstruction/generated/Row.h', 'Row.h', [], None):
            with self.assertRaisesRegex(ValueError, 'header path'):
                rename_pair.replay({}, {'header': header, 'plans': {}})

    def test_refuse_shadow_includes_and_inactive_directives_before_clang(self):
        with patch('rename_bindings._parse') as parse:
            for source in (b'// #include "Row.h"\n', b'/*\n#include "Row.h"\n*/\n',
                           b'#include "row.h"\n', b'#include "../Row.h"\n',
                           b'#if 0\n#include "Row.h"\n#endif\n', CODE + b'#include "Extra.h"\n',
                           b'// continued\\\n#include "Row.h"\n'):
                with self.subTest(source=source), self.assertRaises(ValueError):
                    rename_pair.preview({HEADER: DECL, UNIT: source}, HEADER, START, 'total')
            with self.assertRaises(ValueError):
                rename_pair.preview({HEADER: DECL + b'#include "Other.h"\n', UNIT: CODE}, HEADER, START, 'total')
            parse.assert_not_called()


@unittest.skipUnless(shutil.which('clang++'), 'optional clang++ integration')
class PairTests(unittest.TestCase):
    def test_per_file_positions_and_round_trip(self):
        sources = {HEADER: DECL, UNIT: CODE}
        proposal = rename_pair.preview(sources, HEADER, START, 'total')
        self.assertEqual(proposal['references'], 2)
        plans = proposal['plans']
        for path in sources:
            self.assertNotIn('references', plans[path])
            self.assertEqual(plans[path]['sha256'], hashlib.sha256(sources[path]).hexdigest())
        self.assertEqual([e['start'] for e in plans[HEADER]['edits']], [START, DECL.rindex(b'n;')])
        self.assertEqual([e['start'] for e in plans[UNIT]['edits']], [CODE.index(b'.n') + 1])
        candidate, inverse = rename_pair.replay(sources, json.loads(json.dumps(proposal)))
        self.assertEqual(candidate[UNIT], CODE.replace(b'row.n', b'row.total'))
        self.assertEqual(candidate[HEADER], DECL.replace(b'n;', b'total;'))
        self.assertEqual(refactor_patch.preview(candidate, inverse)[0], sources)

    def test_stale_file_missing_plan_and_same_named_standin(self):
        sources = {HEADER: DECL, UNIT: CODE}
        plan = rename_pair.preview(sources, HEADER, START, 'total')
        for path in sources:
            incomplete = deepcopy(plan)
            del incomplete['plans'][path]
            with self.assertRaisesRegex(ValueError, 'incomplete'):
                rename_pair.replay(sources, incomplete)
            with self.assertRaisesRegex(ValueError, 'stale'):
                rename_pair.replay({**sources, path: sources[path] + b' '}, plan)
        other = {HEADER: DECL.replace(b'int n;', b'float n;'), UNIT: CODE}
        other_plan = rename_pair.preview(other, HEADER, other[HEADER].index(b'n;'), 'value')
        mixed = deepcopy(plan)
        mixed['plans'][UNIT] = other_plan['plans'][UNIT]
        with self.assertRaisesRegex(ValueError, 'differs from binding check'):
            rename_pair.replay(sources, mixed)

    def test_capture_in_implementation_and_no_known_use(self):
        header = b'struct Row { int n; int read(); };'
        for body in (b'int Row::read() { int total = 1; return n + total; }',
                     b'int total; int Row::read() { return total + n; }'):
            with self.subTest(body=body), self.assertRaisesRegex(ValueError, 'binding changed.*Row.cpp byte'):
                rename_pair.preview({HEADER: header, UNIT: b'#include "Row.h"\n' + body},
                                    HEADER, header.index(b'n;'), 'total')
        with self.assertRaisesRegex(ValueError, 'expected a reference'):
            rename_pair.preview({HEADER: DECL, UNIT: b'#include "Row.h"\n'}, HEADER, START, 'total')

    def test_cli_reads_only_the_pair(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / HEADER).parent.mkdir(parents=True)
            (root / HEADER).write_bytes(DECL)
            (root / UNIT).write_bytes(CODE)
            unrelated = root / 'reconstruction/net/Row.h'
            unrelated.parent.mkdir()
            unrelated.write_bytes(DECL.replace(b'int n;', b'long n;'))
            before = {p: p.read_bytes() for p in root.rglob('*') if p.is_file()}
            raw = subprocess.check_output([sys.executable, rename_pair.__file__, HEADER,
                                           '--at', str(START), '--to', 'total'], cwd=root)
            self.assertEqual(set(json.loads(raw)['plans']), {HEADER, UNIT})
            self.assertEqual({p: p.read_bytes() for p in root.rglob('*') if p.is_file()}, before)


if __name__ == '__main__':
    unittest.main()

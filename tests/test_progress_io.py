"""The one writer of data/progress.json and the check that keeps it in that form (#3116)."""
import json
from pathlib import Path
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import check  # noqa: E402
import progress_io  # noqa: E402

DOC = {'functions': [{'id': 'b-0x10', 'rva': 16, 'name': 'Ä::f', 'status': 'mapped'},
                     {'id': 'b-0x20', 'rva': 32, 'name': 'B::g', 'status': 'matched'}],
       'milestones': [{'id': 'm', 'items': [1, 2]}], 'schema_version': 2, 'target_build_id': 'b'}


class ProgressFormat(unittest.TestCase):
    def test_rows_are_one_compact_line_each_and_the_document_round_trips(self):
        text = progress_io.dumps(DOC)
        self.assertEqual(json.loads(text), DOC)
        lines = text.splitlines()
        self.assertIn('{"id":"b-0x10","rva":16,"name":"Ä::f","status":"mapped"},', lines)
        self.assertIn('{"id":"b-0x20","rva":32,"name":"B::g","status":"matched"}', lines)
        self.assertTrue(text.endswith('}\n'))
        # Key order is kept, and the other keys stay readable.
        self.assertEqual(list(json.loads(text)), list(DOC))
        self.assertIn('  "milestones": [\n    {', text)
        self.assertTrue(progress_io.canonical(text))

    def test_an_empty_or_missing_row_list_still_round_trips(self):
        for doc in ({'functions': []}, {'schema_version': 1}, {}):
            with self.subTest(doc=doc):
                self.assertEqual(json.loads(progress_io.dumps(doc)), doc)

    def test_other_spellings_of_the_same_data_are_not_canonical(self):
        for text in (json.dumps(DOC, indent=2) + '\n', json.dumps(DOC, ensure_ascii=False, indent=2) + '\n',
                     json.dumps(DOC, separators=(',', ':')), progress_io.dumps(DOC).rstrip('\n'), 'not json'):
            with self.subTest(text=text[:20]):
                self.assertFalse(progress_io.canonical(text))

    def test_write_is_utf8_with_lf_line_ends_on_every_platform_and_main_is_idempotent(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'progress.json'
            path.write_text(json.dumps(DOC, indent=2) + '\n', encoding='utf-8')
            self.assertEqual(progress_io.main([str(path)]), 0)
            blob = path.read_bytes()
            self.assertNotIn(b'\r', blob)
            self.assertIn('Ä::f'.encode('utf-8'), blob)
            self.assertEqual(blob.decode('utf-8'), progress_io.dumps(DOC))
            self.assertEqual(progress_io.main([str(path)]), 0)
            self.assertEqual(path.read_bytes(), blob)
            self.assertEqual(sorted(p.name for p in Path(tmp).iterdir()), ['progress.json'])  # no temporary left

    def test_check_refuses_an_inventory_written_another_way(self):
        self.assertEqual(check.inventory_document(progress_io.dumps(DOC)), DOC)
        with self.assertRaisesRegex(ValueError, 'progress_io'):
            check.inventory_document(json.dumps(DOC, indent=2) + '\n')

    def test_the_committed_inventory_is_canonical(self):
        text = (ROOT / progress_io.PROGRESS).read_text(encoding='utf-8')
        self.assertTrue(progress_io.canonical(text), 'run python3 tools/progress_io.py')


if __name__ == '__main__':
    unittest.main()

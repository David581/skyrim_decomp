"""The local pack carries the unwind-map lifetime table, so a funclet-only destructor call binds without a hint."""
import json
from pathlib import Path
import sys
import tempfile
import unittest
from unittest import mock

TOOLS = Path(__file__).resolve().parents[1] / 'tools'
sys.path.insert(0, str(TOOLS))
sys.path.insert(0, str(TOOLS / 'ghidra'))
import contrib  # noqa: E402
import export_pack  # noqa: E402


class FakeImage:
    def __init__(self, pdata):
        self.pdata_at = pdata


class FuncletTargetTests(unittest.TestCase):
    def test_targets_come_from_the_funclets_own_calls_in_order_without_repeats(self):
        rows = [{'target': 0x200}, {'target': 0x300}, {'target': 0x200}]
        image = FakeImage({0x1000: (0x1010, 0x9000)})
        with mock.patch.object(export_pack, 'funclet_branch_refs', return_value=rows) as refs:
            self.assertEqual(export_pack.funclet_targets(image, 0x800, 0x1000), [0x200, 0x300])
        refs.assert_called_once_with(image, 0x800, [(0x1000, 0x10)])

    def test_a_leaf_funclet_without_pdata_is_scanned_without_a_size(self):
        image = FakeImage({})
        with mock.patch.object(export_pack, 'funclet_branch_refs', return_value=[]) as refs:
            self.assertEqual(export_pack.funclet_targets(image, 0x800, 0x1000), [])
        refs.assert_called_once_with(image, 0x800, [(0x1000, None)])


class PackTests(unittest.TestCase):
    life = {'states': [{'state': 0, 'to_state': -1, 'funclet': 0x1000, 'calls': ['0x200'], 'offsets': []}],
            'try_blocks': []}

    def test_a_table_that_cannot_be_read_leaves_the_pack_usable(self):
        with mock.patch.object(export_pack, 'ImageFacts', side_effect=ValueError('no image')):
            self.assertIsNone(contrib.object_lifetimes(b'', 0x800))

    def test_the_table_is_the_second_value_of_the_outline(self):
        with mock.patch.object(export_pack, 'ImageFacts', return_value=object()), \
                mock.patch.object(export_pack, 'lifetime_outline', return_value=(['x'], self.life)):
            self.assertEqual(contrib.object_lifetimes(b'', 0x800), self.life)

    def test_an_older_local_pack_gains_the_table_once(self):
        with tempfile.TemporaryDirectory() as tmp:
            exe = Path(tmp) / 'game.exe'
            exe.write_bytes(b'image')
            pack_dir = Path(tmp) / 'pack'
            pack_dir.mkdir()
            (pack_dir / 'pack.json').write_text(json.dumps({'source': 'local-exe', 'references': []}))
            task = {'functions': [{'rva': '0x800', 'pack': str(pack_dir)}]}
            with mock.patch.object(contrib, 'object_lifetimes', return_value=self.life) as read:
                self.assertEqual(contrib.upgrade_pack_lifetimes(exe, task), [str(pack_dir / 'pack.json')])
                self.assertEqual(contrib.upgrade_pack_lifetimes(exe, task), [])
            self.assertEqual(read.call_count, 1)
            self.assertEqual(json.loads((pack_dir / 'pack.json').read_text())['object_lifetimes'], self.life)

    def test_a_pack_from_the_analysis_is_left_alone(self):
        with tempfile.TemporaryDirectory() as tmp:
            pack_dir = Path(tmp) / 'pack'
            pack_dir.mkdir()
            (pack_dir / 'pack.json').write_text(json.dumps({'pack_schema': 2, 'private': 'x'}))
            task = {'functions': [{'rva': '0x800', 'pack': str(pack_dir)}]}
            self.assertEqual(contrib.upgrade_pack_lifetimes(Path(tmp) / 'missing.exe', task), [])


if __name__ == '__main__':
    unittest.main()

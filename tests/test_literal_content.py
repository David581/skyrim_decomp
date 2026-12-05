"""Content checks of the data a candidate binds to target addresses (tools/literal_content.py, issue #1663).

Every object and image here is an original synthetic fixture built in memory; no game data is involved.
"""
import hashlib
import json
from pathlib import Path
import shutil
import struct
import sys
import tempfile
import unittest
import zlib

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tests'))
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tools' / 'verifier'))
import synthetic_pecoff as fx  # noqa: E402
import auto_hints  # noqa: E402
import bind  # noqa: E402
import literal_check  # noqa: E402
import literal_content as lc  # noqa: E402
import verify_function as vf  # noqa: E402
from compare import compare  # noqa: E402
from pecoff import CoffObject, PeImage  # noqa: E402

FUNCTION = 'SyntheticLoader'
LEA = bytes.fromhex('488d0500000000')           # lea rax, [rip+data]   (REL32 at +3)
SPARE = 0x2800                                  # a second place in the synthetic .rdata


def number(value):
    if 1 <= value <= 10:
        return str(value - 1)
    return ''.join(chr(ord('A') + int(d, 16)) for d in format(value, 'x')) + '@'


def crc(data):
    return zlib.crc32(data) ^ 0xFFFFFFFF


def literal(data, wide=False):
    """The `??_C@` name of synthetic literal bytes, spelling at most 32 characters of a narrow one."""
    text = data[:-1].decode()[:32] if not wide else 'wide'
    return f'??_C@_{int(wide)}{number(len(data))}{number(crc(data))}{text}@'


def short_crc_data():
    """A synthetic string whose CRC needs fewer than eight digits."""
    return next(d for d in (f'synthetic{i}\0'.encode() for i in range(4000)) if crc(d) < 0x10000000)


TEXT = b'syntheticvalue\0'
OTHER = b'syntheticother\0'
LONG = b'syntheticprefixsyntheticprefixsyntheticTAIL\0'
LONG_OTHER = LONG[:-5] + b'ELSE\0'
ONE = struct.pack('<f', 1.0)
TWO = struct.pack('<f', 2.0)


def loader(*items):
    """A unit whose function takes the address of each (name, data[, relocations]) COMDAT datum."""
    unit = fx.Unit()
    code = LEA * len(items) + b'\xc3'
    function = unit.section('.text$mn', code, fx.SCN_TEXT)
    unit.define(FUNCTION, function, storage=fx.STORAGE_EXTERNAL, function=True)
    for i, (name, data, *rest) in enumerate(items):
        section = unit.section('.rdata', data, fx.SCN_RDATA8)
        unit.define(name, section, storage=fx.STORAGE_EXTERNAL)
        for offset, target, kind in (rest[0] if rest else ()):
            unit.external(target)
            unit.reloc(section, offset, target, kind)
        unit.reloc(function, len(LEA) * i + 3, name, fx.REL32)
    return unit


def places(unit):
    """{data name: RVA the synthetic linker gives it}."""
    placement = unit.default_placement()
    return {name: placement[section] + value for name, value, section, *_ in unit.symbols
            if section > 0 and name != FUNCTION}


def comparison(unit, patches=None, externals=None):
    """Comparator inputs; the map places every datum where the linker put it, `patches` then changes the image."""
    externals = externals or {}
    extra = {name: {'rva': rva, 'size': None} for name, rva in places(unit).items()}
    image = unit.link(externals, patches=patches)
    return fx.unit_inputs(unit, FUNCTION, externals, image=image, extra_map=extra)


def gated(args, report=None):
    report = report or compare(**args)
    return lc.gate_report(report, args['task'], args['object_bytes'], args['image_bytes'],
                          json.dumps(args['symbol_map']).encode())


class NameTests(unittest.TestCase):
    def test_name_declares_length_and_crc_with_any_number_of_digits(self):
        short = short_crc_data()
        for data in (TEXT, LONG, short, b'a\0'):
            self.assertEqual(lc.literal_name(literal(data)), (False, len(data), crc(data)))
        wide = 'synthetic\0'.encode('utf-16-le')
        self.assertEqual(lc.literal_name(literal(wide, wide=True)), (True, len(wide), crc(wide)))
        self.assertIsNone(lc.literal_name('??_C@_0Q@x@'))
        self.assertIsNone(lc.literal_name('?g@@3HA'))

    def test_binder_reads_a_name_with_a_short_hash(self):
        data = short_crc_data()
        name = literal(data)
        self.assertLess(len(number(crc(data))), 9)
        self.assertEqual(bind.string_literal_bytes(name), (data, True))
        self.assertTrue(auto_hints.value_named(name))

    def test_pool_names_of_every_width(self):
        for digits in (8, 16, 32, 64):
            self.assertEqual(len(lc.pool_constant('__real@' + '1' * digits)), digits // 2)
        self.assertEqual(lc.value_kind('__mask@@NegFloat@'), lc.CONSTANT)


class GateTests(unittest.TestCase):
    CASES = [('string literal', literal(TEXT), TEXT, OTHER, lc.LITERAL),
             ('short hash', literal(short_crc_data()), short_crc_data(), b'x' * len(short_crc_data()), lc.LITERAL),
             ('long literal', literal(LONG), LONG, LONG_OTHER, lc.LITERAL),
             ('wide literal', literal('synthetic\0'.encode('utf-16-le'), wide=True),
              'synthetic\0'.encode('utf-16-le'), 'different\0'.encode('utf-16-le'), lc.LITERAL),
             ('pool constant', '__real@3f800000', ONE, TWO, lc.CONSTANT),
             ('mask constant', '__mask@@SyntheticFloat@', ONE * 4, TWO * 4, lc.CONSTANT),
             ('other COMDAT data', '?kSynthetic@@3QBMB', ONE + TWO, TWO + ONE, lc.DATA)]

    def test_matching_data_leaves_the_pass_unchanged(self):
        for label, name, data, _other, _kind in self.CASES:
            with self.subTest(label):
                args = comparison(loader((name, data)))
                report = compare(**args)
                self.assertEqual(report['result'], 'pass', report['detail'])
                self.assertIs(gated(args, report), report)

    def test_other_data_at_the_bound_address_never_passes(self):
        for label, name, data, other, kind in self.CASES:
            with self.subTest(label):
                unit = loader((name, data))
                args = comparison(unit, patches={places(unit)[name]: other})
                report = compare(**args)
                self.assertEqual(report['result'], 'pass', 'the comparator itself checks addresses only')
                out = gated(args, report)
                self.assertEqual((out['result'], out['reason']), ('fail', lc.REASON))
                self.assertIn(f'{kind}, {len(data)} bytes', out['detail'])
                self.assertNotIn('synthetic', out['detail'])
                vf.check_report(out)

    def test_name_alone_is_checked_when_the_object_does_not_define_the_literal(self):
        name = literal(TEXT)
        unit = fx.Unit()
        function = unit.section('.text$mn', LEA + b'\xc3', fx.SCN_TEXT)
        unit.define(FUNCTION, function, storage=fx.STORAGE_EXTERNAL, function=True)
        unit.external(name)
        unit.reloc(function, 3, name, fx.REL32)
        for held, result in ((TEXT, 'pass'), (OTHER, 'fail')):
            image = unit.link({name: SPARE}, patches={SPARE: held})
            args = fx.unit_inputs(unit, FUNCTION, {name: SPARE}, image=image)
            self.assertEqual(gated(args)['result'], result)

    def test_relocated_fields_of_comdat_data_are_left_out(self):
        table = ('?kSyntheticTable@@3PAPEAXA', bytes(8) + ONE, [(0, 'SyntheticTarget', fx.ADDR32NB)])
        unit = loader(table)
        args = comparison(unit, externals={'SyntheticTarget': 0x1000})
        self.assertEqual(gated(args)['result'], 'pass')

    def test_unresolved_reference_on_equal_code_names_the_content(self):
        for held, reason in ((TEXT, 'unresolved-symbol'), (OTHER, lc.REASON)):
            unit = loader((literal(TEXT), TEXT))
            args = comparison(unit, patches={places(unit)[literal(TEXT)]: held})
            args['symbol_map']['symbols'] = {}
            self.assertEqual(gated(args)['reason'], reason)

    def test_other_failures_are_returned_unchanged(self):
        unit = loader((literal(TEXT), TEXT))
        args = comparison(unit)
        args['symbol_map']['symbols'][literal(TEXT)]['rva'] += 4
        report = compare(**args)
        self.assertEqual(report['reason'], 'relocation-target-mismatch')
        self.assertIs(gated(args, report), report)

    def test_a_pass_that_cannot_be_checked_fails(self):
        args = comparison(loader((literal(TEXT), TEXT)))
        report = compare(**args)
        out = lc.gate_report(report, args['task'], args['object_bytes'], args['image_bytes'], b'not json')
        self.assertEqual((out['result'], out['reason']), ('fail', lc.REASON))


class VerifyTests(unittest.TestCase):
    def setUp(self):
        self.work = Path(tempfile.mkdtemp())
        vf.PRIVATE_ROOT.mkdir(exist_ok=True)
        self.private = Path(tempfile.mkdtemp(dir=vf.PRIVATE_ROOT, prefix='test-literal-'))

    def tearDown(self):
        shutil.rmtree(self.work)
        shutil.rmtree(self.private)

    def verify(self, args):
        paths = {'candidate.coff': args['object_bytes'], 'image.pe': args['image_bytes'],
                 'recipe.json': args['recipe_bytes']}
        paths.update({name: json.dumps(args[key]).encode() for name, key in (
            ('manifest.json', 'manifest'), ('symbols.json', 'symbol_map'), ('build-record.json', 'build_record'))})
        for name, blob in paths.items():
            (self.work / name).write_bytes(blob)
        (self.work / 'task-file.json').write_text(json.dumps(
            {'verify_task_schema': 1, 'task': args['task'], 'recipe': 'recipe.json', 'symbols': 'symbols.json',
             'manifest': 'manifest.json'}))
        report = self.work / 'report.json'
        status, text = vf.run(self.work / 'task-file.json', self.work / 'candidate.coff',
                              self.work / 'build-record.json', self.work / 'image.pe', report,
                              self.private / 'diagnostics.json')
        return status, text, report.read_text()

    def test_verify_function_passes_equal_data_and_fails_other_data(self):
        name = literal(TEXT)
        status, text, written = self.verify(comparison(loader((name, TEXT))))
        self.assertEqual((status, json.loads(written)['result']), (0, 'pass'), text)
        unit = loader((name, TEXT))
        status, text, written = self.verify(comparison(unit, patches={places(unit)[name]: OTHER}))
        report = json.loads(written)
        self.assertEqual((status, report['result'], report['reason']), (1, 'fail', lc.REASON), text)
        self.assertIn(lc.REASON, text)
        for secret in ('syntheticvalue', 'syntheticother'):
            self.assertNotIn(secret, text)
            self.assertNotIn(secret, written)


class BindingTests(unittest.TestCase):
    """Each binding path refuses an address that holds other data, and binds the matching one."""

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.root = Path(self.tmp.name)
        self.task_dir = self.root / 'task'
        self.dest = self.task_dir / 'attempts' / '001'
        self.dest.mkdir(parents=True)

    def tearDown(self):
        self.tmp.cleanup()

    def prepare(self, name, data, held, listed=None, mapped=None, hint=None, spare=False):
        """A task for one function that loads `name`; the image holds `held` where the target addresses it,
        and with `spare` a second, right copy of `data` at SPARE."""
        unit = loader((name, data))
        rva = places(unit)[name]
        args = comparison(unit, patches={rva: held, **({SPARE: data} if spare else {})})
        (self.root / 'obj').write_bytes(args['object_bytes'])
        (self.dest / 'candidate.obj').write_bytes(args['object_bytes'])
        (self.root / 'image').write_bytes(args['image_bytes'])
        pack = self.root / 'packs' / 'p'
        pack.mkdir(parents=True, exist_ok=True)
        listed = [rva] if listed is None else listed
        (pack / 'pack.json').write_text(json.dumps(
            {'references': [{'target_rva': r, 'community_names': []} for r in listed]}))
        task = {'symbols': 'symbols.json', 'functions': [
            {'rva': hex(args['task']['rva']), 'size': args['task']['size'], 'symbol': FUNCTION,
             'community_name': FUNCTION, 'pack': 'packs/p'}]}
        (self.task_dir / 'task.json').write_text(json.dumps(task))
        symbols = {} if mapped is None else {name: {'rva': mapped, 'size': None}}
        (self.task_dir / 'symbols.json').write_text(json.dumps({'schema': 1, 'symbols': symbols}))
        (self.task_dir / bind.HINTS).unlink(missing_ok=True)
        if hint is not None:
            (self.task_dir / bind.HINTS).write_text(json.dumps({name: hex(hint)}))
        return rva

    def run_bind(self):
        report = bind.bind(self.task_dir, self.root / 'obj', self.root / 'image', repo=self.root)
        return report, json.loads((self.task_dir / 'symbols.json').read_text())['symbols']

    def check_refused(self, name, rva, how, in_map=False):
        report, symbols = self.run_bind()
        found = report['content_mismatches']
        self.assertEqual([(m['rva'], m['how'], m['in_map']) for m in found], [(hex(rva), how, in_map)])
        if not in_map:
            self.assertNotEqual(symbols.get(name, {}).get('rva'), rva)
        text = '\n'.join(bind.describe(report, self.task_dir))
        self.assertIn(lc.REASON, text)
        return report, symbols

    def test_position_binds_matching_data_only(self):
        for name, data, other in ((literal(TEXT), TEXT, OTHER), ('__real@3f800000', ONE, TWO),
                                  (literal(short_crc_data()), short_crc_data(), b'y' * len(short_crc_data())),
                                  (literal(LONG), LONG, LONG_OTHER), ('?kSynthetic@@3QBMB', ONE, TWO)):
            with self.subTest(name):
                rva = self.prepare(name, data, data)
                report, symbols = self.run_bind()
                self.assertEqual(symbols[name]['rva'], rva)
                self.assertEqual(report['content_mismatches'], [])
                rva = self.prepare(name, data, other)
                report, symbols = self.check_refused(name, rva, 'position')
                self.assertNotIn(name, symbols)
                self.assertEqual(report['unbound_references'], [name])

    def test_wrong_position_does_not_stop_the_right_listed_address(self):
        name = literal(LONG)
        rva = places(loader((name, LONG)))[name]
        self.prepare(name, LONG, LONG_OTHER, listed=[rva, SPARE], spare=True)
        report, symbols = self.run_bind()
        self.assertEqual(symbols[name]['rva'], SPARE)
        self.assertEqual(report['content_mismatches'], [])

    def test_hint_file_binds_matching_data_only(self):
        name = literal(TEXT)
        self.prepare(name, TEXT, OTHER, listed=[], hint=SPARE, spare=True)
        self.assertEqual(self.run_bind()[1][name]['rva'], SPARE)
        rva = places(loader((name, TEXT)))[name]
        self.prepare(name, TEXT, OTHER, listed=[], hint=rva)
        self.check_refused(name, rva, 'hint')
        self.prepare(name, TEXT, OTHER, listed=[], hint=rva, spare=True)
        # With the hint refused, the one other place that holds the whole text may still be found.
        report, symbols = self.run_bind()
        self.assertEqual([(m['rva'], m['how']) for m in report['content_mismatches']], [(hex(rva), 'hint')])
        self.assertEqual(symbols[name]['rva'], SPARE)

    def test_hint_does_not_replace_a_right_entry_with_other_data(self):
        name = literal(TEXT)
        rva = places(loader((name, TEXT)))[name]
        self.prepare(name, TEXT, OTHER, listed=[], mapped=SPARE, hint=rva, spare=True)
        _, symbols = self.check_refused(name, rva, 'hint')
        self.assertEqual(symbols[name]['rva'], SPARE)

    def test_entry_already_in_the_map_is_reported(self):
        name = literal(TEXT)
        rva = places(loader((name, TEXT)))[name]
        self.prepare(name, TEXT, OTHER, mapped=rva)
        self.check_refused(name, rva, 'map entry', in_map=True)

    def align(self, name, votes):
        task = json.loads((self.task_dir / 'task.json').read_text())
        directory = self.dest / task['functions'][0]['rva']
        directory.mkdir(parents=True, exist_ok=True)
        (directory / 'align.json').write_text(json.dumps(
            {'reference_pairs': {'references': {name: {hex(v): 1 for v in votes}}, 'thread_locals': {}}}))

    def derive(self, unbound, **kwargs):
        return auto_hints.derive(self.task_dir, self.dest, {'unbound_references': unbound},
                                 {'image': str(self.root / 'image')}, repo=self.root, **kwargs)

    def test_auto_hint_is_derived_for_matching_data_only(self):
        for name, data, other in ((literal(TEXT), TEXT, OTHER), ('__real@3f800000', ONE, TWO),
                                  (literal(short_crc_data()), short_crc_data(), b'z' * len(short_crc_data()))):
            with self.subTest(name):
                for held in (data, other):
                    rva = self.prepare(name, data, held)
                    self.align(name, [rva])
                    added, skipped, _ = self.derive([name])
                    if held == data:
                        self.assertEqual(added, {name: hex(rva)})
                    else:
                        self.assertEqual(added, {})
                        self.assertIn(lc.REASON, skipped[name])

    def test_correction_by_alignment_never_moves_data_to_other_bytes(self):
        name = '?kSynthetic@@3QBMB'
        rva = places(loader((name, ONE)))[name]
        other = rva + 0x100
        self.prepare(name, ONE, ONE, listed=[rva, other], mapped=rva)
        self.align(name, [other])
        added, _, _ = self.derive([], correct=True)
        self.assertEqual(added, {})


class OfflineTests(unittest.TestCase):
    def test_records_with_other_data_are_counted_by_the_function_that_addresses_it(self):
        name = literal(TEXT)
        unit = loader((name, TEXT), ('__real@3f800000', ONE))
        where = places(unit)
        with tempfile.TemporaryDirectory() as tmp:
            repo = Path(tmp)
            (repo / 'data').mkdir()
            (repo / 'reports').mkdir()
            for held, expected in ((TEXT, 0), (OTHER, 1)):
                args = comparison(unit, patches={where[name]: held})
                entries = dict(args['symbol_map']['symbols'],
                               **{literal(OTHER): {'rva': SPARE, 'size': None}})
                (repo / 'reports/map.json').write_text(json.dumps({'symbols': entries}))
                (repo / 'reports/fn.json').write_text(json.dumps(
                    {'symbol_map': {'path': 'reports/map.json'}, 'runs': []}))
                (repo / 'data/progress.json').write_text(json.dumps({'functions': [
                    {'status': 'matched', 'rva': args['task']['rva'], 'size': args['task']['size'],
                     'report': 'reports/fn.json'},
                    {'status': 'planned', 'rva': 1, 'size': 1}]}))
                report = literal_check.check_records(repo, PeImage(args['image_bytes']))
                counts = report['counts']
                self.assertEqual((counts['matched'], counts['string_literal_functions'],
                                  counts['pool_constant_functions']), (1, expected, 0))
                # The entry no code of the function addresses is reported apart.
                self.assertEqual(counts['wrong_entries_no_matched_function_addresses'], 1)
                self.assertNotIn('synthetic', json.dumps(report))

    def test_unpinned_image_is_refused(self):
        with tempfile.TemporaryDirectory() as tmp:
            repo = Path(tmp)
            (repo / 'builds').mkdir()
            (repo / 'builds/target.json').write_text(json.dumps({'image_sha256': hashlib.sha256(b'a').hexdigest()}))
            (repo / 'image').write_bytes(b'b')
            self.assertEqual(literal_check.main(['--image', str(repo / 'image'), '--repo', str(repo)]), 2)


if __name__ == '__main__':
    unittest.main()

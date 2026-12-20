"""ExportPack.java and CreateFunctions.java keep the same stray-run step (#3245).

CI does not run Ghidra scripts, so this compares the scripts' text: both `strayRun` bodies must
stay the same apart from where `fm` and `listing` come from, and both callers must clear and retry
in the same order. Source text only; no Ghidra, no game data."""
from pathlib import Path
import re
import unittest

GHIDRA = Path(__file__).resolve().parents[1] / 'tools' / 'ghidra'
# CreateFunctions looks these up itself; ExportPack takes them as parameters.
LOCALS = ('FunctionManager fm = currentProgram.getFunctionManager();',
          'Listing listing = currentProgram.getListing();')


def method_body(source, signature):
    """The braces-balanced body of the first method whose declaration starts with `signature`."""
    start = source.index('{', source.index(signature))
    depth = 0
    for i in range(start, len(source)):
        depth += {'{': 1, '}': -1}.get(source[i], 0)
        if depth == 0:
            return source[start:i + 1]
    raise ValueError(f'unbalanced braces after {signature}')


def statements(body):
    lines = (line.strip() for line in body.splitlines())
    return [line for line in lines if line and not line.startswith('//') and line not in LOCALS]


def retry_steps(body):
    """The clear-and-retry calls, in order, as they appear in a caller."""
    return re.findall(r'listing\.clearCodeUnits\([^;]*\);|disassemble\([^;]*\);|strayRun\(', body)


class StrayRunParityTests(unittest.TestCase):
    def setUp(self):
        self.export = (GHIDRA / 'ExportPack.java').read_text(encoding='utf-8')
        self.create = (GHIDRA / 'CreateFunctions.java').read_text(encoding='utf-8')

    def test_stray_run_bodies_match(self):
        self.assertEqual(statements(method_body(self.export, 'private AddressRange strayRun(')),
                         statements(method_body(self.create, 'private AddressRange strayRun(')))

    def test_clear_and_retry_steps_match(self):
        steps = retry_steps(method_body(self.export, 'private Function createMissing('))
        self.assertEqual(steps, retry_steps(method_body(self.create, 'private String disassembleAt(')))
        self.assertIn('strayRun(', steps)


if __name__ == '__main__':
    unittest.main()

import json
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import phase_timer  # noqa: E402


class Clock:
    def __init__(self):
        self.now = 100.0

    def __call__(self):
        return self.now


class PhaseTimerTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.log = Path(self.tmp.name) / 'timings' / 'compare.jsonl'
        self.clock = Clock()
        patcher = mock.patch.object(phase_timer.time, 'monotonic', self.clock)
        patcher.start()
        self.addCleanup(patcher.stop)

    def tearDown(self):
        self.tmp.cleanup()

    def test_laps_and_blocks_charge_the_right_phase(self):
        timer = phase_timer.PhaseTimer('compare')
        self.clock.now += 2
        timer.lap('setup')
        with timer.phase('diff'):
            self.clock.now += 3
        self.clock.now += 1
        timer.lap('finish')
        with timer.phase('diff'):
            self.clock.now += 4
        self.assertEqual(timer.summary(), {'setup': 2.0, 'diff': 7.0, 'finish': 1.0})
        self.assertEqual(timer.total(), 10.0)
        self.assertEqual(timer.line(), 'timing: 10.0s total (diff 7.0s, setup 2.0s, finish 1.0s)')

    def test_record_appends_one_row_per_run_without_paths(self):
        timer = phase_timer.PhaseTimer('compare')
        timer.meta.update(task='contrib-x', functions=2)
        self.clock.now += 1.5
        timer.lap('compile')
        row = timer.record(self.log, '/some/long/private/path/pool-007', 'pass')
        timer.record(self.log, '/some/long/private/path/pool-007', 'fail')
        rows = [json.loads(line) for line in self.log.read_text().splitlines()]
        self.assertEqual(len(rows), 2)
        self.assertEqual((rows[0]['checkout'], rows[0]['phases'], rows[0]['functions']), ('pool-007', {'compile': 1.5}, 2))
        self.assertEqual(row['outcome'], 'pass')
        self.assertNotIn('/some/long', self.log.read_text())

    def test_an_unwritable_log_is_not_an_error(self):
        blocker = Path(self.tmp.name) / 'file'
        blocker.write_text('x')
        timer = phase_timer.PhaseTimer('compare')
        timer.record(blocker / 'sub' / 'log.jsonl', '.', 'pass')

    def test_the_log_is_trimmed_when_it_grows_too_large(self):
        with mock.patch.object(phase_timer, 'MAX_BYTES', 400), mock.patch.object(phase_timer, 'KEEP_LINES', 3):
            for _ in range(10):
                phase_timer.PhaseTimer('compare').record(self.log, '.', 'pass')
        self.assertLessEqual(len(self.log.read_text().splitlines()), 3 + 1)

    def test_summarize_reports_median_and_p90_per_phase(self):
        self.log.parent.mkdir(parents=True)
        rows = [{'command': 'compare', 'seconds': float(i), 'phases': {'compile': float(i)}} for i in range(1, 11)]
        rows.append({'command': 'start', 'seconds': 99.0, 'phases': {}})
        self.log.write_text('\n'.join(json.dumps(r) for r in rows) + '\nnot json\n')
        table = phase_timer.summarize(self.log, 'compare')
        self.assertEqual((table['compile']['n'], table['compile']['median'], table['compile']['p90'],
                          table['compile']['max']), (10, 6.0, 9.0, 10.0))
        self.assertEqual(phase_timer.summarize(self.log / 'missing'), {})


if __name__ == '__main__':
    unittest.main()

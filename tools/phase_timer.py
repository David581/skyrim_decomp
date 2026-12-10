#!/usr/bin/env python3
"""Wall-clock time per phase of a command, kept in a private JSON-lines log so slow steps stay visible.

A run records only phase names, seconds and counts (task id, run number, function count, outcome):
no source text, bytes, disassembly or paths beyond the checkout's folder name. The log lives under
the private store, never in the repository, and is trimmed so it cannot grow without bound.
"""
import json
import os
import time
from contextlib import contextmanager
from pathlib import Path

MAX_BYTES = 1_000_000
KEEP_LINES = 2000


class PhaseTimer:
    def __init__(self, command):
        self.command = command
        self.meta = {}
        self.phases = {}
        self._start = self._last = time.monotonic()

    def lap(self, name):
        """Charge the time since the previous lap (or the start) to `name`."""
        now = time.monotonic()
        self.phases[name] = self.phases.get(name, 0.0) + now - self._last
        self._last = now

    @contextmanager
    def phase(self, name):
        """Charge the time spent inside the block to `name`; the next lap starts after it."""
        began = time.monotonic()
        try:
            yield
        finally:
            now = time.monotonic()
            self.phases[name] = self.phases.get(name, 0.0) + now - began
            self._last = now

    def total(self):
        return time.monotonic() - self._start

    def summary(self):
        return {name: round(seconds, 2) for name, seconds in self.phases.items()}

    def line(self):
        parts = ', '.join(f'{name} {seconds:.1f}s' for name, seconds in sorted(
            self.summary().items(), key=lambda item: -item[1]))
        return f'timing: {self.total():.1f}s total' + (f' ({parts})' if parts else '')

    def record(self, log, checkout, outcome):
        """Append one line to `log`; a log that cannot be written is skipped, never an error."""
        row = {'at': round(time.time()), 'command': self.command, 'checkout': Path(checkout).name,
               'outcome': outcome, 'seconds': round(self.total(), 2), 'phases': self.summary(), **self.meta}
        log = Path(log)
        try:
            log.parent.mkdir(parents=True, exist_ok=True)
            with open(log, 'a', encoding='utf-8') as handle:
                handle.write(json.dumps(row, sort_keys=True) + '\n')
            if log.stat().st_size > MAX_BYTES:
                keep = log.read_text(encoding='utf-8').splitlines()[-KEEP_LINES:]
                tmp = log.with_name(f'{log.name}.{os.getpid()}.tmp')
                tmp.write_text('\n'.join(keep) + '\n', encoding='utf-8')
                os.replace(tmp, log)
        except OSError:
            pass
        return row


def summarize(log, command=None):
    """{phase: {'n', 'median', 'p90', 'max'}} over the lines of `log` (for a quick look at where time goes)."""
    rows = []
    try:
        for text in Path(log).read_text(encoding='utf-8').splitlines():
            try:
                row = json.loads(text)
            except ValueError:
                continue
            if command is None or row.get('command') == command:
                rows.append(row)
    except OSError:
        return {}
    table = {'total': sorted(r.get('seconds', 0.0) for r in rows)}
    for row in rows:
        for name, seconds in (row.get('phases') or {}).items():
            table.setdefault(name, []).append(seconds)
    out = {}
    for name, values in table.items():
        values = sorted(values)
        if values:
            out[name] = {'n': len(values), 'median': values[len(values) // 2],
                         'p90': values[min(len(values) - 1, (len(values) * 9 + 9) // 10 - 1)], 'max': values[-1]}
    return out


if __name__ == '__main__':
    import sys
    for name, stat in sorted(summarize(sys.argv[1], *sys.argv[2:3]).items()):
        print(f'{name:12} n={stat["n"]:4} median {stat["median"]:7.2f}s  p90 {stat["p90"]:7.2f}s  max {stat["max"]:7.2f}s')

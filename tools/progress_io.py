"""The one writer of data/progress.json (issue #3116).

The inventory is written with its top-level keys indented and **one compact row per line** inside
`functions`: about a fifth smaller than `json.dumps(indent=2)`, while a diff, a merge and `git blame`
still work row by row (a fully compact file would be one 27 MB line, so any two edits would conflict).
The text is UTF-8 with `\\n` line ends on every platform.

    import progress_io
    progress_io.write(root / progress_io.PROGRESS, data)

`tools/check.py` refuses a `data/progress.json` that differs from `dumps(json.loads(text))`, so a tool
that writes the file another way fails CI instead of growing it again. Readers are unchanged: the file is
plain JSON.

The family generators (`tools/*_generate*.py` and similar) still write the file with `json.dumps(indent=2)`
on purpose: accepted family specs pin each generator's SHA-256 (`reports/*/families/*.json`,
`parameter_source`), so editing one would break its family's provenance. After running one, run
`python3 tools/progress_io.py` once; it rewrites the file without changing the data.
"""
import json
import os
from pathlib import Path

PROGRESS = 'data/progress.json'
ROW_KEY = 'functions'


def _value(value):
    return json.dumps(value, ensure_ascii=False, indent=2).replace('\n', '\n  ')


def dumps(data):
    """The canonical text of an inventory document (a dict whose `functions` is a list of rows)."""
    lines = ['{']
    keys = list(data)
    for i, key in enumerate(keys):
        value = data[key]
        if key == ROW_KEY and isinstance(value, list) and value:
            rows = ',\n'.join(json.dumps(row, ensure_ascii=False, separators=(',', ':')) for row in value)
            text = f'[\n{rows}\n  ]'
        else:
            text = _value(value)
        lines.append(f'  {json.dumps(key, ensure_ascii=False)}: {text}' + (',' if i < len(keys) - 1 else ''))
    lines.append('}')
    return '\n'.join(lines) + '\n'


def load(path):
    return json.loads(Path(path).read_text(encoding='utf-8'))


def write(path, data):
    """Write `data` in the canonical form, beside the file first and then renamed over it, so a reader never
    sees half of it."""
    path = Path(path)
    tmp = path.with_name(f'{path.name}.{os.getpid()}.tmp')
    tmp.write_text(dumps(data), encoding='utf-8', newline='\n')
    os.replace(tmp, path)


def canonical(text):
    """True when `text` is exactly what `write` produces for the document it holds."""
    try:
        return text == dumps(json.loads(text))
    except ValueError:
        return False


def main(argv=None):
    """Rewrite data/progress.json (or the given file) in the canonical form; the data is unchanged."""
    import argparse
    parser = argparse.ArgumentParser(description=main.__doc__)
    parser.add_argument('path', nargs='?', type=Path, default=Path(__file__).resolve().parents[1] / PROGRESS)
    path = parser.parse_args(argv).path
    text = path.read_text(encoding='utf-8')
    if canonical(text):
        print(f'{path}: already canonical')
        return 0
    write(path, json.loads(text))
    print(f'{path}: rewritten, {len(text.encode())} -> {path.stat().st_size} bytes')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())

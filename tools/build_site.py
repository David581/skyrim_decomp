"""Generate an offline-capable report from validated public metadata."""
import argparse
from collections import Counter
import hashlib
from html import escape
import json
import re
import shutil
from string import Template
import subprocess
from check import ROOT, load, check_git
from check_source_digest import source_digest_cache
import sparse_checkouts as sparse
import cost_ledger
import build_model_trend
import build_leaderboard
import site_charts
import site_chrome as chrome
import site_first_frame as first_frame
import site_sky


def plural(n, word, many=None):
    return f'{n:,} ' + (word if n == 1 else many or word + 's')


def phase_summary(data, counts, tasks):
    """The phase blurb, derived from the data so it cannot go stale when the data moves on."""
    if not data['target_build_id']:
        return 'No target build is pinned yet; work before that is tooling and method.'
    parts = [f'Target {data["target_build_id"]} is pinned.',
             f'{plural(len(data["functions"]), "function")} inventoried, '
             f'{plural(counts["matched"], "accepted byte match", "accepted byte matches")}.']
    upcoming = [item for state in ('active', 'blocked', 'planned') for item in data['work_items']
                if item['status'] == state]
    if upcoming:
        parts.append(f'{plural(len(upcoming), "open work item")}; '
                     f'{"in progress" if upcoming[0]["status"] == "active" else upcoming[0]["status"]}: '
                     f'{upcoming[0]["title"]}.')
    else:
        parts.append(f'All {plural(tasks["done"], "work item")} done; no open work item recorded.')
    return ' '.join(parts)


def millions(n):
    return f'{n / 1e6:,.1f}M' if n >= 1e5 else f'{n:,}'


def cost_section(data, costs):
    """Cost totals derived from the validated ledger; nothing is shown that the ledger lacks."""
    if not costs or not costs.get('records'):
        return '<p class="scope"><span>Cost so far</span> No cost ledger recorded yet.</p>'
    s =cost_ledger.summary(cost_ledger.validate(costs, data), data)
    cells = [('Input tokens, incl. cache', millions(s['input_all']), f'{s["input_all"]:,} fresh, cache write and cache read'),
             ('Output tokens', millions(s['output']), f'{s["output"]:,} across all recorded model runs'),
             ('Boat compute', f'{s["boat_hours"]:.2f} h', 'Verifier machine time, partly estimated')]
    note = ''
    if s['average']:
        avg = s['average']
        note = (f'Average direct cost per accepted function ({s["accepted"]:,}): {avg["input"]:,.0f} input tokens '
                f'incl. cache, {avg["output"]:,.0f} output tokens, {avg["boat_seconds"]:,.0f} s Boat; shared '
                'tooling and review overhead excluded. ')
    who = 'subagents and the orchestrator session' if s['orchestrator'] else 'subagents only; orchestrator tokens are not captured'
    note += (f'Figures cover {who}. Splits between functions and shared overhead are partly estimates; '
             'human time is not tracked.')
    if s['incomplete']:
        note += f' {plural(s["incomplete"], "run")} still in progress when recorded.'
    metrics = ''.join(f'<div><p>{escape(a)}</p><strong>{escape(b)}</strong><small>{escape(c)}</small></div>'
                      for a, b, c in cells)
    return (f'<section class="metrics" id="costs" aria-label="Cost so far">{metrics}</section>'
            f'<p class="scope" data-tip="About the cost figures" data-at="h2"><span>Cost so far</span> {escape(note)}</p>')


def trend_section(rows):
    details = []
    for day, row in rows.items():
        models = ', '.join(f'{escape(model)}: {value:,}' for model, value in sorted(row['models'].items())) or '—'
        count = sum(model not in ('Not reported', 'Scripts and tools') for model in row['models'])
        details.append(f'<tr><td>{day}</td><td>{sum(row["families"].values()):,}</td>'
                       f'<td>{row["functions"]:,}</td><td>{models}</td><td>{count}</td></tr>')
    return ('<div class="section"><h2 class="rule-title"><span>Daily accepted code</span></h2>'
            + site_charts.daily(rows) +
            '<p data-tip="About the daily figures" data-at="h2">Gross acceptances by accepting commit date (UTC). Attribution is a recorded claim '
            'about the Drafter or generating tool, not proof of authorship; review and acceptance '
            'models are not counted. Counts exclude tools and unreported models.</p>'
            '<div style="overflow-x:auto" tabindex="0" role="region" aria-label="Daily figures table"><table><thead><tr><th>UTC date</th><th>Bytes</th>'
            '<th>Functions</th><th>Bytes per individual model or tool</th><th>Distinct models</th>'
            '</tr></thead><tbody>' + ''.join(details) + '</tbody></table></div></div>')


def target_version(data):
    """The pinned executable's version, or the build id when the manifest describes another build."""
    try:
        target = json.loads((ROOT / 'builds/target.json').read_text(encoding='utf-8'))
    except (OSError, ValueError):
        target = {}
    if target.get('build_id') == data.get('target_build_id') and target.get('version'):
        return target['version']
    return data.get('target_build_id') or 'unknown'


def render(data, revision, costs=None, trends=None, scope=None):
    """The title screen, skills sky and journal. `scope` adds the sky; without it no ratio is drawn."""
    counts = Counter(fn['status'] for fn in data['functions'])
    pipeline = ''.join(f'<li><span>{label}</span><strong>{counts[state]:,}</strong></li>' for state, label in
                       [('mapped', 'Mapped'), ('analyzed', 'Analyzed'), ('reconstructed', 'Reconstructed'), ('matched', 'Byte matched')])
    items = []
    for item in data['work_items']:
        title = escape(item['title'])
        if item['issue_url']:
            title = f'<a href="{escape(item["issue_url"], quote=True)}">{title} ↗</a>'
        items.append(f'<article class="work" data-state="{item["status"]}"><div class="work-top">'
                     f'<span class="tag {item["status"]}">{escape(item["status"])}</span>'
                     f'<span class="owner">{escape(item["owner"])}</span></div><h3>{title}</h3>'
                     f'<p>{escape(item["acceptance"])}</p></article>')
    events = ''.join(f'<li><time>{escape(e["date"])}</time><div><h3>{escape(e["title"])}</h3>'
                     f'<p>{escape(e["detail"])}</p></div></li>' for e in reversed(data['milestones']))
    tasks = Counter(item['status'] for item in data['work_items'])
    # Derived from the validated inventory so the page cannot claim a gate state or total the data lacks.
    matched = counts['matched']
    named = sum(1 for fn in data['functions'] if fn['status'] == 'matched' and fn.get('named') is True)
    # Tier 2 is shown beside the match count, never folded into it (docs/verification.md, "Tier 2").
    matched_note = ('Matching gate implemented; no function accepted yet' if not matched else
                    'Each: comparator pass on 2+ hosts and a Reviewer approve; '
                    f'names and labels also checked for {named:,}')
    matched_bytes_note = 'No function accepted yet' if not matched else 'Sum of accepted functions\' sizes'
    phase_blurb = phase_summary(data, counts, tasks)
    scope_note = ('Scope remains unknown; no completion percentage' if data['scope']['functions'] is None
                  else f'{data["scope"]["functions"]:,} functions in measured scope')
    version = target_version(data)
    skills = site_sky.render(data, scope, ROOT, version)
    level_bar = ''
    if skills:
        level_bar = site_sky.bar('level', matched, scope['denominators']['functions_excluding_funclets_and_thunks']['functions'])
    return Template((ROOT / 'site/index.html').read_text(encoding='utf-8')).substitute(
        compass=chrome.compass('menu'), legal=chrome.legal(), go_words=escape(chrome.GO_WORDS), version=escape(version),
        speculation=chrome.speculation('index.html'),
        standing=site_charts.standing(data, scope, ROOT) or '<p class="note">No class map for the pinned build.</p>',
        skills=skills, matched_level=f'{matched:,}', level_bar=level_bar, date=chrome.journal_date(data['updated_at']),
        costs=cost_section(data, costs), trends=trend_section(trends or {}),
        phase=escape(data['phase']), phase_blurb=escape(phase_blurb), revision=escape(revision),
        target=escape(data['target_build_id'] or 'Not pinned'), inventory=f'{len(data["functions"]):,}',
        matched=f'{matched:,}', matched_note=escape(matched_note), matched_bytes_note=escape(matched_bytes_note),
        scope_note=escape(scope_note), matched_bytes=f'{sum(fn["size"] for fn in data["functions"] if fn["status"] == "matched"):,}',
        scope=escape(data['scope']['notes']), pipeline=pipeline, work=''.join(items), events=events,
        planned=tasks['planned'], active=tasks['active'], blocked=tasks['blocked'], done=tasks['done'])


def render_join(data, revision):
    """The join page; every number comes from the validated inventory, like the report."""
    counts = Counter(fn['status'] for fn in data['functions'])
    target = json.loads((ROOT / 'builds/target.json').read_text(encoding='utf-8'))
    return Template((ROOT / 'site/join.html').read_text(encoding='utf-8')).substitute(
        compass=chrome.compass('journal'), back=chrome.back(), legal=chrome.legal(), go_words=escape(chrome.GO_WORDS),
        speculation=chrome.speculation('join.html'),
        date=chrome.journal_date(data['updated_at']), matched=f"{counts['matched']:,}", mapped=f"{counts['mapped']:,}",
        inventory=f"{len(data['functions']):,}", version=escape(target.get('version') or 'unknown'))


def validated_data():
    """Fresh publication scan; reuse only the validator's existing exact-content cache.

    The content revision hashes every index blob and working file, even assume-unchanged
    files. Private policies are re-read by check_git on every invocation. A cold/changed tree
    runs the same complete metadata, match, lint and derived-consistency checks as check.py.
    """
    with sparse.full(ROOT):
        content = []
        check_git(ROOT, content_revision=content)
        return load(publication_revision=content[0])


def agent_page(text):
    """docs/go.md as the site serves it: relative links become repository links."""
    def absolute(match):
        target = match[1]
        path = target[3:] if target.startswith('../') else 'docs/' + target
        return f']({chrome.REPO}/blob/main/{path})'
    return re.sub(r'\]\((?!https?:|#)([^)\s]+)\)', absolute, text)


PRECACHE = ('index.html', 'join.html', 'leaderboard.html', 'agents.md', 'style.css', 'fonts.js',
            'smoke.js', 'ui/knot-end.svg', 'progress-map.svg')


def offline(output):
    """sw.js: every page and file the site asks for, downloaded in the background and cached together
    under the hash of their content. The full metadata download, progress.json, is never preloaded."""
    template = ROOT / 'site/sw.js'
    if not template.exists():
        return
    names = [name for name in PRECACHE if (output / name).is_file()]
    digest = hashlib.sha256()
    for name in names:
        digest.update(name.encode() + b'\0' + (output / name).read_bytes())
    (output / 'sw.js').write_text(Template(template.read_text(encoding='utf-8')).substitute(
        version=digest.hexdigest()[:16], files=json.dumps(names)), encoding='utf-8')


def build(data, trends_file=None):
    """Write dist/ from already validated data; `trends_file` is a history precomputed for HEAD."""
    try:
        revision = subprocess.check_output(['git', 'rev-parse', '--short=12', 'HEAD'], cwd=ROOT, stderr=subprocess.DEVNULL).decode().strip()
        if subprocess.check_output(['git', 'status', '--porcelain'], cwd=ROOT).strip():
            revision += ' (local changes)'
    except subprocess.CalledProcessError:
        revision = 'uncommitted bootstrap'
    output = ROOT / 'dist'
    output.mkdir(exist_ok=True)
    ledger = ROOT / 'data/costs.json'
    costs = json.loads(ledger.read_text(encoding='utf-8')) if ledger.exists() else None
    if trends_file:
        trends = build_model_trend.load_rows(trends_file)
    else:
        blobs = build_model_trend.GitBlobs()
        try:
            trends, _ = build_model_trend.history('HEAD', blobs)
        finally:
            blobs.close()
    scope_file = ROOT / 'data/scope.json'
    scope = json.loads(scope_file.read_text(encoding='utf-8')) if scope_file.exists() else None
    leaderboard = build_leaderboard.standings(ROOT, data)
    pages = {'index.html': render(data, revision, costs, trends, scope), 'join.html': render_join(data, revision),
             'leaderboard.html': build_leaderboard.html(leaderboard, build_leaderboard.window_counts(ROOT))}
    pages = {name: first_frame.seal(page) for name, page in pages.items()}
    sheets = {name: first_frame.inline_art((ROOT / 'site' / name).read_text(encoding='utf-8'))
              for name in first_frame.STYLESHEETS if (ROOT / 'site' / name).is_file()}
    late = first_frame.problems(pages, sheets)
    if late:
        raise SystemExit('The first-frame rule is broken (tools/site_first_frame.py):\n' + '\n'.join(late))
    for name, text in {**pages, **sheets}.items():
        (output / name).write_text(text, encoding='utf-8')
    fonts = ROOT / 'site/fonts.css'
    if fonts.is_file():
        (output / 'fonts.css').write_text(fonts.read_text(encoding='utf-8'), encoding='utf-8')
        (output / 'fonts.js').write_text(first_frame.font_script(fonts.read_text(encoding='utf-8')), encoding='utf-8')
    if (ROOT / 'site/smoke.js').is_file():
        (output / 'smoke.js').write_text((ROOT / 'site/smoke.js').read_text(encoding='utf-8'), encoding='utf-8')
    if (ROOT / 'site/ui').is_dir():
        shutil.copytree(ROOT / 'site/ui', output / 'ui', dirs_exist_ok=True)
    if (ROOT / 'docs/go.md').exists():
        (output / 'agents.md').write_text(agent_page((ROOT / 'docs/go.md').read_text(encoding='utf-8')), encoding='utf-8')
    (output / 'model-trend.svg').write_text(build_model_trend.render(trends), encoding='utf-8')
    (output / 'progress-trend.svg').write_text(build_model_trend.render_cumulative(trends), encoding='utf-8')
    for name in ('progress.svg', 'progress-map.svg'):
        graphic = ROOT / 'docs' / name
        if graphic.exists():
            (output / name).write_text(graphic.read_text(encoding='utf-8'))
    (output / 'progress.json').write_text(json.dumps(data, indent=2) + '\n', encoding='utf-8')
    (output / '.nojekyll').touch()
    offline(output)
    print(f'Built {output / "index.html"}; source {revision}; no game data included.')


@source_digest_cache()
def main(trends_file=None):
    build(validated_data(), trends_file)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--trends', help='history rows written by build_model_trend.py --rows-out for this HEAD')
    main(parser.parse_args().trends)

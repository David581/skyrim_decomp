"""The report's charts, drawn as part of its interface: HUD meters and journal plates instead of
the standalone pictures the README embeds. Text stays real text, so it scales and can be read aloud."""
from datetime import date
from html import escape

import build_model_trend as trend
import build_progress_svg as progress_svg
import site_sky

MONTHS = ('Jan', 'Feb', 'Mar', 'Apr', 'May', 'Jun', 'Jul', 'Aug', 'Sep', 'Oct', 'Nov', 'Dec')
# Stacking order, bottom first. Validated for colour-vision deficiency on the dark panel; grey is "unknown".
FAMILIES = (('Claude', '#d9644a'), ('GPT / Codex', '#3f86e0'), ('Scripts and tools', '#c08c14'),
            ('Other models', '#a97bd0'), (trend.CONTRIBUTORS, '#2e9a5c'), ('Not reported', '#7d807a'))


def day_name(stamp):
    try:
        when = date.fromisoformat(stamp)
    except ValueError:
        return stamp
    return f'{when.day} {MONTHS[when.month - 1]} {when.year}'


def plot(title, note, field, dates, readings, extra=''):
    """A framed chart: heading, drawing, first and last day, and a line that reads out one day."""
    small = f'<small>{escape(note)}</small>' if note else ''
    return (f'<figure class="plot" tabindex="0" role="group" aria-label="{escape(title)}. '
            'Left and right arrow keys read each day.">'
            f'<figcaption><span>{escape(title)}</span> {small}</figcaption>{extra}{field}'
            f'<div class="xaxis" aria-hidden="true"><span>{day_name(dates[0])}</span><span>{day_name(dates[-1])}</span></div>'
            f'<p class="readout" aria-live="polite">{escape(readings[-1])}</p></figure>')


def line(title, dates, values, unit):
    """A running total: one series, one axis, from zero."""
    top = max(values) or 1
    step = 100 / max(1, len(values) - 1)
    points = [(i * step if len(values) > 1 else 100, 40 - 38 * v / top) for i, v in enumerate(values)]
    path = 'L'.join(f'{x:.2f} {y:.2f}' for x, y in points)
    readings = [f'{day_name(d)}: {v:,} {unit}' for d, v in zip(dates, values)]
    days = ''.join(f'<span data-read="{escape(r, quote=True)}" style="--x:{x:.2f}%;--y:{y / .4:.2f}%"></span>'
                   for r, (x, y) in zip(readings, points))
    field = (f'<div class="field line" aria-hidden="true"><span class="ymax">{top:,}</span><span class="ymin">0</span>'
             '<div class="area"><svg viewBox="0 0 100 40" preserveAspectRatio="none">'
             '<path class="grid" d="M0 2H100M0 14.7H100M0 27.3H100M0 40H100" vector-effect="non-scaling-stroke"/>'
             f'<path class="wash" d="M{points[0][0]:.2f} 40L{path}L{points[-1][0]:.2f} 40Z"/>'
             f'<path class="stroke" d="M{path}" vector-effect="non-scaling-stroke"/></svg>'
             f'<i class="end" style="left:{points[-1][0]:.2f}%;top:{points[-1][1] / .4:.2f}%"></i>'
             f'<div class="days">{days}</div></div></div>')
    return plot(title, '', field, dates, readings)


def families(rows):
    """New accepted bytes per day, stacked by who the record says wrote them."""
    dates = list(rows)
    totals = [sum(rows[d]['families'].values()) for d in dates]
    limit = trend.chart_limit(totals)
    columns, readings = [], []
    for day, total in zip(dates, totals):
        found = [(name, rows[day]['families'][name], colour) for name, colour in FAMILIES if rows[day]['families'][name]]
        models = len([m for m in rows[day]['models'] if m not in trend.NOT_A_MODEL])
        reading = f'{day_name(day)}: {total:,} bytes'
        if found:
            reading += ' (' + ', '.join(f'{name} {value:,}' for name, value, _ in found) + f'). Distinct models: {models}'
        readings.append(reading)
        scale = 100 / max(limit, total)
        # A 2px surface gap parts the segments, drawn inside each so a thin day is not drawn taller than it is.
        parted = ' class="part"'
        blocks = ''.join(f'<i{parted if n and value * scale >= 4 else ""} '
                         f'style="height:{value * scale:.3f}%;background-color:{colour}"></i>'
                         for n, (_, value, colour) in enumerate(found))
        cut = ' class="cut"' if total > limit else ''
        columns.append(f'<span data-read="{escape(reading, quote=True)}"{cut}>{blocks}</span>')
    sums = trend.summary(rows)
    legend = ''.join(f'<li><i style="background:{colour}" aria-hidden="true"></i>{escape(name)} <b>{sums[name]:,}</b></li>'
                     for name, colour in FAMILIES)
    field = (f'<div class="field bars" aria-hidden="true"><span class="ymax">{round(limit):,}</span><span class="ymin">0</span>'
             f'<div class="area">{"".join(columns)}</div></div>')
    note = 'per day, UTC' + ('; ▲ is taller than the chart' if any(t > limit for t in totals) else '')
    return plot('New accepted bytes by model family', note, field, dates, readings, f'<ul class="legend">{legend}</ul>')


def daily(rows):
    """The three daily plates, or a sentence when nothing is recorded yet."""
    if not rows:
        return '<p class="note">No accepted functions recorded.</p>'
    dates = list(rows)
    return (line('Matched bytes, running total', dates, [rows[d]['total_bytes'] for d in dates], 'bytes')
            + line('Matched functions, running total', dates, [rows[d]['total_functions'] for d in dates], 'functions')
            + families(rows))


def meters(title, rows, note=''):
    """rows: (label, link or None, value, whole, text beside the label)."""
    items = []
    for label, link, value, whole, text in rows:
        name = f'<a href="{link}">{escape(label)}</a>' if link else escape(label)
        items.append(f'<li><span class="what">{name}</span> <span class="much">{escape(text)}</span>'
                     f'{site_sky.bar("level", value, whole)}</li>')
    explain = f'<p class="note" data-tip="About: {escape(title)}">{escape(note)}</p>' if note else ''
    return f'<h3 class="subhead">{escape(title)}</h3>{explain}<ul class="meters">{"".join(items)}</ul>'


def standing(data, scope, root):
    """Where the work stands: the code by scope, by status and by area; '' without a class map."""
    if not scope or scope.get('build_id') != data.get('target_build_id'):
        return ''
    # The same counts and partitions as the README pictures (tools/build_progress_svg.py), so the two agree.
    st = progress_svg.stats(data, root)
    den = scope['denominators']['functions_excluding_funclets_and_thunks']
    code = [(g['title'], None, g['accepted_bytes'], g['bytes'] or 1,
             f'{g["accepted"]:,} of {g["functions"]:,} functions accepted, '
             f'{g["accepted_bytes"] / 1e6:.2f} of {g["bytes"] / 1e6:.2f} MB')
            for g in progress_svg.segments(scope, st) if g['bytes'] > 0]
    neither = max(0, den['functions'] - st['matched_in'] - st['mapped_in'])
    status = [(label, None, value, den['functions'], f'{value:,} of {den["functions"]:,}') for label, value in
              (('Accepted', st['matched_in']), ('Accepted, names checked', st['named_in']),
               ('Mapped, no match yet', st['mapped_in']), ('Neither yet', neither))]
    # One panel per area: an area with a star chart links to it (the two panels it replaces showed the same counts).
    ids = {b['label']: b['id'] for b in scope['areas']['blocks']}
    left = [(label, f'#sky-{ids[label]}' if ids.get(label) in site_sky.SKILLS else None, accepted, functions or 1,
             f'{functions - accepted:,} left, {accepted:,} accepted')
            for label, accepted, functions in progress_svg.area_rows(scope, st)]
    return (meters('Measured functions, by size', code,
                   'Every function in the image except EH funclets and thunks; each bar is its accepted bytes.')
            + meters('Measured functions, by status', status)
            + meters('Functions left, by area', left,
                     'Each bar is the accepted share of the whole area, measured on the pinned image.')
            + '<p class="full"><a href="progress-map.svg">Open the detailed class map</a></p>')

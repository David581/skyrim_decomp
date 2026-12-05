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
    return (f'<figure class="plot" tabindex="0" role="group" aria-label="{escape(title)}. '
            'Left and right arrow keys read each day.">'
            f'<figcaption><span>{escape(title)}</span> <small>{escape(note)}</small></figcaption>{extra}{field}'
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
    return plot(title, f'{values[-1]:,} {unit} so far', field, dates, readings)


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
    note = 'bytes per day, UTC' + ('; a day marked ▲ is taller than the chart' if any(t > limit for t in totals) else '')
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
    explain = f'<p class="note">{escape(note)}</p>' if note else ''
    return f'<h3 class="subhead">{escape(title)}</h3>{explain}<ul class="meters">{"".join(items)}</ul>'


def standing(data, scope, root):
    """Where the work stands: the code by scope, by status and by area; '' without a class map."""
    if not scope or scope.get('build_id') != data.get('target_build_id'):
        return ''
    st = progress_svg.stats(data, root)
    groups = progress_svg.scope_groups(scope)
    whole = sum(g['bytes'] for g in groups) or 1
    code = [(g['title'], None, g['bytes'], whole,
             f'{g["functions"]:,} functions{" (estimated)" if g["estimated"] else ""}, {g["bytes"] / 1e6:.2f} MB')
            for g in groups]
    tracked = max(st['tracked'], 1)
    status = [(label, None, value, tracked, f'{value:,} of {st["tracked"]:,}') for label, value in
              (('Accepted', st['matched']), ('Accepted, names checked', st['named']),
               ('Mapped, no match yet', st['counts']['mapped']))]
    areas = []
    for area in progress_svg.map_areas(scope, st):
        done = sum(c['done'] for c in area['classes'])
        total = sum(c['functions'] for c in area['classes'])
        link = f'#sky-{area["id"]}' if area['id'] in site_sky.SKILLS else None
        areas.append((area['label'], link, done, total or 1, f'{done:,} of {total:,}'))
    left = [(label, None, accepted, accepted + remaining, f'{remaining:,} left, {accepted:,} accepted')
            for label, remaining, accepted in progress_svg.remaining_area_rows(scope, data)]
    return (meters('Code in the executable, by size', code, 'Each bar is that group’s share of the code bytes.')
            + meters('Tracked functions, by status', status,
                     'Tracked functions are those entered in the project’s records, not the whole game.')
            + meters('Accepted functions in named classes, by area', areas, 'Select an area to see its classes.')
            + meters('Tracked functions left, by area', left,
                     'Each bar is the accepted share of that area’s tracked functions. The untracked remainder is unknown.')
            + '<p class="full"><a href="progress-map.svg">Open the detailed class map</a></p>')

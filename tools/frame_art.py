#!/usr/bin/env python3
"""Draw the project's own frame ornament: ring knots in shaded silver, for site/ui/ and the README pictures.

    python3 tools/frame_art.py          write site/ui/*.svg

The design is ours: two rails cross through a ring and close in a point. Strands are plain lines; weave() finds where
they cross and leaves a gap in the one that passes under. tools/picture_style.py draws the README pictures with the
same pieces, and tests/test_progress_svg.py checks that site/ui/ is what this script writes.

The frames and bars are border images: the browser cuts off the ends and stretches the middle, and a title's line is a
second picture stretched beside its knot. Pieces that meet must therefore be shaded alike, or the join shows.
"""
import math
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
EDGE = '#07090a'
SILVER = ((0, '#ffffff'), (.3, '#c3c9cc'), (.52, '#858d92'), (.6, '#dfe4e5'), (1, '#7b8388'))
TOP, SIDE, LOW, LAST = SILVER[0][1], SILVER[1][1], SILVER[2][1], SILVER[-1][1]
SCALE = 1.4       # of the knots in a frame's corners
THICK = 1.7       # a strand's width before scaling


def closed(points, loop):
    return points + [points[0]] if loop else points


def crossings(strands):
    """Pairs of (strand, distance along it), one pair for each place where two lines cross."""
    lines = []
    for i, (points, loop) in enumerate(strands):
        along, points = 0, closed(points, loop)
        for a, b in zip(points, points[1:]):
            lines.append((i, along, math.dist(a, b), a, b))
            along += math.dist(a, b)
    found = []
    for x, (i, s, n, a, b) in enumerate(lines):
        for j, t, m, c, d in lines[x + 1:]:
            slant = (b[0] - a[0]) * (d[1] - c[1]) - (b[1] - a[1]) * (d[0] - c[0])
            if abs(slant) < 1e-9:
                continue
            u = ((c[0] - a[0]) * (d[1] - c[1]) - (c[1] - a[1]) * (d[0] - c[0])) / slant
            v = ((c[0] - a[0]) * (b[1] - a[1]) - (c[1] - a[1]) * (b[0] - a[0])) / slant
            if 1e-6 < u < 1 - 1e-6 and 1e-6 < v < 1 - 1e-6:
                found.append(((i, s + u * n), (j, t + v * m)))
    return found


def weave(strands, gap):
    """Path data of `strands`, (points, is a loop) each, passing over and under in turn; `gap` is half an opening."""
    cross = crossings(strands)
    links = {(k, side): [(k, 1 - side)] for k in range(len(cross)) for side in (0, 1)}
    for i in range(len(strands)):
        visits = sorted((pair[side][1], k, side) for k, pair in enumerate(cross) for side in (0, 1) if pair[side][0] == i)
        for (_, k, side), (_, k2, side2) in zip(visits, visits[1:]):
            links[k, side].append((k2, side2))
            links[k2, side2].append((k, side))
    over = {}
    for first in links:
        if first in over:
            continue
        over[first], todo = True, [first]
        while todo:
            here = todo.pop()
            for near in links[here]:
                if near not in over:
                    over[near] = not over[here]
                    todo.append(near)
                elif over[near] == over[here]:
                    raise ValueError('these strands cannot pass over and under in turn')
    out = ''
    for i, (points, loop) in enumerate(strands):
        points, along = closed(points, loop), [0]
        for a, b in zip(points, points[1:]):
            along.append(along[-1] + math.dist(a, b))
        under = sorted(cross[k][side][1] for (k, side), above in over.items() if not above and cross[k][side][0] == i)
        ends = [0] + [end for distance in under for end in (distance - gap, distance + gap)] + [along[-1]]
        runs = [[at(points, along, s)] + [p for p, d in zip(points, along) if s + 1e-6 < d < e - 1e-6] + [at(points, along, e)]
                for s, e in zip(ends[::2], ends[1::2])]
        if loop and len(runs) > 1:
            runs[0] = runs.pop() + runs[0][1:]
        out += ''.join('M' + 'L'.join(f'{round(x, 2):g} {round(y, 2):g}' for x, y in run) for run in runs)
    return out


def at(points, along, distance):
    """The point `distance` along a line."""
    for a, b, s, e in zip(points, points[1:], along, along[1:]):
        if distance <= e + 1e-9:
            t = (distance - s) / (e - s)
            return a[0] + t * (b[0] - a[0]), a[1] + t * (b[1] - a[1])
    return points[-1]


def mirrored(half):
    """A strand that comes back below the axis the way it went above it."""
    return half + [(x, -y) for x, y in reversed(half)][1:]


def ring(radius, sides=40):
    return [(radius * math.cos(2 * math.pi * (k + .5) / sides), radius * math.sin(2 * math.pi * (k + .5) / sides))
            for k in range(sides)]


def gradient(name, stops, y1, y2):
    return (f'<linearGradient id="{name}" gradientUnits="userSpaceOnUse" x1="0" y1="{y1:g}" x2="0" y2="{y2:g}">'
            + ''.join(f'<stop offset="{offset:g}" stop-color="{colour}"/>' for offset, colour in stops) + '</linearGradient>')


def metal(d, paint, width=THICK, plates='', scale=1):
    """Strands as shaded metal: a dark edge, the metal and a thin light on top."""
    line = f'd="{d}" fill="none"'
    return (f'<path {line} stroke="{EDGE}" stroke-width="{(width + 1.5) * scale:.2f}"/>'
            + (f'<path d="{plates}" fill="{paint}" stroke="{EDGE}" stroke-width="{.6 * scale:.2f}"/>' if plates else '')
            + f'<path {line} stroke="{paint}" stroke-width="{width * scale:.2f}"/>'
            f'<path transform="translate(0 {-.35 * scale:.2f})" {line} stroke="#fff" stroke-opacity=".5" '
            f'stroke-width="{width * .22 * scale:.2f}"/>')


# A title's ornament: a ring knot closed on both sides, with a jewel in the tip. Its line fades out away from the title.
TITLE_W = 33
TITLE = weave([(mirrored([(-9.5, 0), (-9.4, -.01), (-5.8, -4.6), (5.8, 4.6), (12.4, 0)]), False), (ring(5.4), True)], 1.45)


def title_knot(name='m'):
    """The knot in a box TITLE_W wide and 24 high; the line meets it on the left, 12 down."""
    return (f'<defs>{gradient(name, SILVER, -6, 6)}</defs><g transform="translate(14 12) scale(1.3)">'
            + metal(TITLE, f'url(#{name})', 1.6, 'M6.6 0L8.6 -1.7L10.6 0L8.6 1.7Z') + '</g>')


def title_line(width, name='f'):
    return (f'<defs><linearGradient id="{name}"><stop offset="0" stop-color="{SIDE}" stop-opacity="0"/>'
            f'<stop offset="1" stop-color="{SILVER[3][1]}"/></linearGradient><linearGradient id="{name}d"><stop offset="0" '
            f'stop-color="{EDGE}" stop-opacity="0"/><stop offset="1" stop-color="{EDGE}"/></linearGradient></defs>'
            f'<path d="M0 10.4H{width:g}V13.6H0Z" fill="url(#{name}d)"/><path d="M0 11.2H{width:g}V12.8H0Z" fill="url(#{name})"/>')


INSET = 14             # of a frame's lines: the corner knots reach past them
REACH = 7.8 * SCALE    # of a corner's square, past the lines


def framed(points, rings):
    """A frame's one strand through the rings at its corners. Drawn whole, so it has no joins to show."""
    return weave([(points, True)] + [([(x + dx, y + dy) for dx, dy in ring(5.1 * SCALE)], True) for x, y in rings], 1.6 * SCALE)


def feet(left, right, low):
    """The strand through the two lower corners: it crosses itself in the ring and closes in a square outside it."""
    q = REACH
    return [(left, low + q), (left - q, low + q), (left - q, low), (right + q, low), (right + q, low + q), (right, low + q)]


def frame(w, h, cut, ground):
    """The journal's frame: slanted at the top, a knot in each lower corner."""
    e, r, b = INSET, w - INSET, h - INSET
    slants = [(r, e + cut), (r - cut, e), (e + cut, e), (e, e + cut)]
    shade = ((0, TOP), (cut / (b - e), SIDE), (1 - 8 / (b - e), SIDE), (1, LOW))
    return (f'<defs>{gradient("v", shade, e, b)}</defs>'
            f'<path d="M{e + cut} {e}H{r - cut}L{r} {e + cut}V{b}H{e}V{e + cut}Z" {ground}/>'
            + metal(framed(feet(e, r, b) + slants, [(e, b), (r, b)]), 'url(#v)', scale=SCALE))


def svg(w, h, body, extra=''):
    return f'<svg xmlns="http://www.w3.org/2000/svg" width="{w}" height="{h}" viewBox="0 0 {w} {h}"{extra}>{body}</svg>\n'


def twice(w, one):
    return one + f'<g transform="translate({w} 0) scale(-1 1)">{one}</g>'


def box(size=120):
    e, far, q = INSET, size - INSET, REACH
    head = [(far, e - q), (far + q, e - q), (far + q, e), (e - q, e), (e - q, e - q), (e, e - q)]
    shade = ((0, TOP), (.25, SIDE), (.75, SIDE), (1, LOW))
    return svg(size, size, f'<defs>{gradient("v", shade, e, far)}</defs>'
               f'<path d="M{e} {e}H{far}V{far}H{e}Z" opacity=".9" fill="#050607"/>'
               + metal(framed(feet(e, far, far) + head, [(x, y) for x in (e, far) for y in (e, far)]), 'url(#v)', scale=SCALE))


def plate(w, h, half, scale, ground):
    """A bar with a ring knot at each end; its rails are `half` above and below the middle."""
    middle, x = h / 2, 4 + 12.6 * scale     # x: the middle of the left ring
    bend = x + half / .85
    end = [(bend, -half), (x - 6 * scale, 5.1 * scale), (x - 12.4 * scale, 0)]
    end = [(px, middle + py) for px, py in mirrored(end)]
    rings = [([(at_x + dx, middle + dy) for dx, dy in ring(5.6 * scale)], True) for at_x in (x, w - x)]
    strand = weave([(end + [(w - px, py) for px, py in reversed(end)], True)] + rings, 1.45 * scale)
    back = (f'M{x:.1f} {middle:g}L{bend:.1f} {middle - half:g}H{w - bend:.1f}L{w - x:.1f} {middle:g}'
            f'L{w - bend:.1f} {middle + half:g}H{bend:.1f}Z')
    for start, way in ((0, 1), (w, -1)):
        tip, near, past = (f'{start + way * v:.1f}' for v in (4, x - 6 * scale, x + 3))
        up, down = f'{middle - 5 * scale:.1f}', f'{middle + 5 * scale:.1f}'
        back += f'M{tip} {middle:g}L{near} {up}L{past} {up}V{down}L{near} {down}Z'
    plates = ''
    for start, way in ((0, 1), (w, -1)):
        def spot(px, py):
            return f'{start + way * (x + px * scale):.1f} {middle + py * scale:.1f}'
        plates += f'M{spot(-10, 0)}L{spot(-7.6, -1.8)}L{spot(-5.9, 0)}L{spot(-7.6, 1.8)}Z'
        plates += f'M{spot(8.4, 0)}L{spot(12.2, -4.7)}Q{spot(10.1, 0)} {spot(12.2, 4.7)}Z'
    return svg(w, h, f'<defs>{gradient("m", SILVER, middle - half, middle + half)}</defs><path d="{back}" opacity="{ground}" '
               'fill="#050607" stroke="#050607" stroke-width="5" stroke-linejoin="round"/>'
               + metal(strand, 'url(#m)', THICK, plates, scale))


# The level bar, 24 high: a point with a small jewel at each end. The track runs from 20.5 to 20.5 before the other end.
LEVEL_END = 'M19 3L3 12L19 21M8.5 12L12.5 8.8L16.5 12L12.5 15.2Z'


def level_end(paint):
    return (f'<path d="{LEVEL_END}" fill="none" stroke="{EDGE}" stroke-width="2.4"/>'
            f'<path d="{LEVEL_END}" fill="none" stroke="{paint}" stroke-width="1.4"/>')


def level():
    return svg(120, 24, f'<defs>{gradient("v", SILVER, 3, 21)}</defs><path d="M19 3H101L117 12L101 21H19L3 12Z" fill="rgba(0,0,0,.8)"/>'
               f'<rect x="20.5" y="5" width="79" height="14" fill="#1a1922"/><path d="M19 3H101" stroke="{TOP}" stroke-width="1.5"/>'
               f'<path d="M19 21H101" stroke="{LAST}" stroke-width="1.5"/>' + twice(120, level_end('url(#v)')))


def pictures():
    """name -> text of every picture of site/ui/ this script owns."""
    return {
        'knot-end.svg': svg(TITLE_W, 24, title_knot()),
        'rail.svg': svg(100, 24, title_line(100), ' preserveAspectRatio="none"'),
        'tabbar.svg': plate(280, 56, 20, 1.45, .88),
        'compass.svg': plate(200, 48, 15, 1.35, .84),
        'frame.svg': svg(240, 240, frame(240, 240, 68, 'opacity=".86" fill="#050607"')),
        'box.svg': box(),
        'level.svg': level(),
    }


def main():
    for name, text in pictures().items():
        (ROOT / 'site/ui' / name).write_text(text, encoding='utf-8', newline='\n')
    print(f'Wrote {len(pictures())} pictures to site/ui/')


if __name__ == '__main__':
    main()

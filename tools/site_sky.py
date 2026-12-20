"""The skills screen: one constellation per engine area, one star per class, all from tracked data.

A star is one of an area's largest classes (data/scope.json). It burns gold when every function of
the class is accepted, glows faintly when some are and stays dim when none are. The line art behind
each constellation is original. Positions are derived from class names, so rebuilds do not move them.
"""
from hashlib import sha256
from html import escape

import build_progress_svg as progress_svg
import site_chrome as chrome

# id: (short name, what it holds, line art on a 1000 x 560 field)
SKILLS = {
    'netimmerse': ('NetImmerse', 'The scene graph under everything on screen: nodes, cameras, streams and particles.',
                   ('M500 34L742 262L500 496L258 262Z', 'M500 96L676 262L500 432L324 262Z', 'M500 34V496M258 262H742',
                    'M324 262L500 180L676 262L500 348Z', 'M379 148L621 378M621 148L379 378')),
    'bsengine': ('Engine', "Bethesda's own layer: rendering, scripting, audio, navigation and containers.",
                 ('M250 148H690C690 148 720 150 780 150C760 208 700 232 626 236C590 264 586 322 622 372L668 392V438H332V392L378 372C414 322 410 264 374 236C318 232 262 204 250 148Z',
                  'M282 172H690M402 244C430 290 430 332 404 380M598 244C570 290 570 332 596 380', 'M332 438L300 482H700L668 438')),
    'forms': ('Forms', 'The records of the world: references, cells, quests, characters and the save game.',
              ('M500 132C432 84 330 80 240 112V420C330 388 432 394 500 440C568 394 670 388 760 420V112C670 80 568 84 500 132Z',
               'M500 132V440', 'M240 440C330 408 432 414 500 460C568 414 670 408 760 440',
               'M286 160C350 146 410 152 460 176M286 212C350 198 410 204 460 228M286 264C350 250 410 256 460 280',
               'M714 160C650 146 590 152 540 176M714 212C650 198 590 204 540 228M714 264C650 250 590 256 540 280')),
    'actors': ('Actors', 'Everyone who walks: the player, characters and the processes that drive them.',
               ('M360 430V268C360 168 420 100 500 100C580 100 640 168 640 268V430L580 400V312L520 296V466L500 492L480 466V296L420 312V400Z',
                'M362 224C300 228 232 188 222 74C262 130 312 150 384 160', 'M638 224C700 228 768 188 778 74C738 130 688 150 616 160',
                'M366 246H634M500 100V246')),
    'magic': ('Magic', 'Spells, effects, enchantments, potions and the casters that throw them.',
              ('M500 492C392 492 330 424 338 336C346 262 412 232 420 168C456 196 462 236 456 268C506 232 536 160 498 60C590 108 636 196 616 268C642 258 658 232 660 204C700 262 690 330 662 336C670 424 608 492 500 492Z',
               'M500 462C440 462 404 422 408 372C414 320 472 300 478 244C540 296 596 322 592 378C588 428 556 462 500 462Z',
               'M500 430C474 430 456 412 458 390C462 366 492 356 496 330C522 356 546 372 542 394C540 418 524 430 500 430Z')),
    'other': ('Other', 'The rest of the engine: sky, camera, combat, movement, menus and more.',
              ('M500 188L586 214L634 292L602 370L500 420L398 370L366 292L414 214Z',
               'M404 266C330 262 266 216 270 140C276 88 316 66 362 56C340 92 342 118 366 134C378 108 396 96 422 94C408 150 404 190 414 214',
               'M596 266C670 262 734 216 730 140C724 88 684 66 638 56C660 92 658 118 634 134C622 108 604 96 578 94C592 150 596 190 586 214',
               'M372 312L276 342L232 436M398 370L340 424L336 500M450 398L424 458L456 520M628 312L724 342L768 436M602 370L660 424L664 500M550 398L576 458L544 520',
               'M470 192L458 148M530 192L542 148M500 188V420')),
}


def jitter(name, spread, salt):
    return int.from_bytes(sha256(f'{salt}:{name}'.encode()).digest()[:4], 'big') % (2 * spread + 1) - spread


def layout(classes):
    """Largest class at the root, the others in widening rows above it. Returns (x, y, parent index)."""
    rows = (1, 3, 4, 5, 6, 6, 5) if len(classes) > 9 else (1, 2, 3, 3)
    layers, start = [], 0
    for size in rows:
        if start < len(classes):
            layers.append(list(range(start, min(start + size, len(classes)))))
            start += size
    if start < len(classes):
        layers[-1] += range(start, len(classes))
    placed = {}
    for level, members in enumerate(layers):
        rise = level / max(1, len(layers) - 1)
        spread = 330 + 600 * rise
        for slot, index in enumerate(sorted(members, key=lambda i: jitter(classes[i]['name'], 999, 'order'))):
            name = classes[index]['name']
            x = 500 if level == 0 else 500 - spread / 2 + spread * (slot + .5) / len(members) + jitter(name, 30, 'x')
            y = 506 - 448 * rise + (jitter(name, 22, 'y') if level else 0)
            parent = min(layers[level - 1], key=lambda i: abs(placed[i][0] - x)) if level else None
            placed[index] = (round(x), round(y), parent)
    return [placed[i] for i in range(len(classes))]


def state(done, total):
    return 'taken' if done >= total else 'begun' if done else 'unlit'


def constellation(key, classes):
    short, _, art = SKILLS[key]
    glyph = ''.join(f'<path d="{d}"/>' for d in art)
    points = layout(classes)
    lines, stars = [], []
    for item, (x, y, parent) in zip(classes, points):
        done, total = item['done'], item['functions']
        kind = state(done, total)
        if parent is not None:
            other = classes[parent]
            link = ('taken' if kind == 'taken' and other['done'] >= other['functions']
                    else 'begun' if done and other['done'] else 'unlit')
            lines.append(f'<path class="{link}" d="M{points[parent][0]} {points[parent][1]}L{x} {y}"/>')
        radius = 3 + min(4.5, total ** .5 / 5)
        glow = f'{.25 + .75 * done / total:.2f}'
        spark = (f'<path class="spark" d="M{x} {y - 17}L{x + 3} {y - 3}L{x + 17} {y}L{x + 3} {y + 3}L{x} {y + 17}'
                 f'L{x - 3} {y + 3}L{x - 17} {y}L{x - 3} {y - 3}Z"/>') if kind == 'taken' else ''
        name = escape(item['name'], quote=True)
        anchor = 'start' if x < 220 else 'end' if x > 780 else 'middle'
        stars.append(f'<g class="star {kind}" tabindex="0" role="button" aria-pressed="false" data-name="{name}" data-done="{done}" '
                     f'data-total="{total}" aria-label="{name}: {done:,} of {total:,} functions matched">'
                     f'<circle class="hit" cx="{x}" cy="{y}" r="32"/><circle class="halo" cx="{x}" cy="{y}" r="{radius * 3:.1f}" opacity="{glow if done else 0}"/>'
                     f'{spark}<circle class="core" cx="{x}" cy="{y}" r="{radius:.1f}"/>'
                     f'<text x="{x}" y="{y - 20}" text-anchor="{anchor}">{escape(item["name"])}</text></g>')
    return (f'<svg viewBox="0 0 1000 560" role="group" aria-label="{short} classes">'
            f'<g class="art wide">{glyph}</g><g class="art">{glyph}</g><g class="links">{"".join(lines)}</g>{"".join(stars)}</svg>')


def bar(colour, value, total):
    return f'<span class="bar {colour}" style="--v:{value / total if total else 0:.4f}" aria-hidden="true"><i></i></span>'


def vital(label, colour, value, total, text):
    return f'<div><span class="k">{label}</span> <b>{text}</b>{bar(colour, value, total)}</div>'


def areas(data, scope, root):
    found = progress_svg.map_areas(scope, progress_svg.stats(data, root))
    order = list(SKILLS)
    return sorted((a for a in found if a['id'] in SKILLS and a['classes']), key=lambda a: order.index(a['id']))


def render(data, scope, root, version):
    """The whole skills screen, or '' when there is no class map for the pinned build."""
    if not scope or scope.get('build_id') != data.get('target_build_id'):
        return ''
    found = areas(data, scope, root)
    if not found:
        return ''
    st = progress_svg.stats(data, root)
    den = scope['denominators']['functions_excluding_funclets_and_thunks']
    figures, strip = [], []
    for n, area in enumerate(found):
        key = area['id']
        short, about, _ = SKILLS[key]
        done = sum(c['done'] for c in area['classes'])
        total = sum(c['functions'] for c in area['classes'])
        rows = ''.join(f'<tr><td><button type="button" class="pick" data-pick="{escape(c["name"], quote=True)}">'
                       f'{escape(c["name"])}</button></td><td>{c["done"]:,} of {c["functions"]:,}</td></tr>' for c in area['classes'])
        figures.append(f'<div class="skill-view" id="sky-{key}" data-view="{key}">{constellation(key, area["classes"])}'
                       f'<p class="about" data-hover=".skill[data-skill={key}]"><strong>{short}.</strong> {escape(about)} {done:,} of {total:,} functions matched in its '
                       f'{len(area["classes"])} largest classes.</p>'
                       f'<details><summary>List these classes</summary><table><thead><tr><th scope="col">Class (select one)</th>'
                       f'<th scope="col">Matched</th></tr></thead><tbody>{rows}</tbody></table></details></div>')
        strip.append(f'<button type="button" class="skill" data-skill="{key}" aria-pressed="{"true" if n == 0 else "false"}">'
                     f'<span>{short}</span><b>{done:,}</b><i class="trap" style="--v:{done / total:.4f}"><i></i></i></button>')
    # Over the denominator only the accepted functions inside it count, as in the README picture.
    vitals = (vital('Functions', 'magicka', st['matched_in'], den['functions'], f'{st["matched_in"]:,}/{den["functions"]:,}')
              + vital('Bytes', 'health', st['matched_in_bytes'], den['bytes'],
                      f'{st["matched_in_bytes"] / 1e6:.2f}/{den["bytes"] / 1e6:.2f} MB')
              + vital('Names checked', 'stamina', st['named_in'], st['matched_in'],
                      f'{st["named_in"]:,}/{st["matched_in"]:,}'))
    return ('<section class="screen skills" id="skills" aria-labelledby="skills-h"><h1 id="skills-h" class="sr">Find work: C++ classes by engine area</h1>'
            '<div class="topbar"><div class="plate"><div><span class="k">Name</span> <b>Skyrim SE</b></div>'
            f'<div><span class="k">Matched</span> <b>{st["matched_in"]:,}</b>{bar("level", st["matched_in"], den["functions"])}</div>'
            f'<div><span class="k">Build</span> <b>{escape(version)}</b></div></div>'
            f'<p class="tray">Pick a star to find work</p><p class="how" data-tip="About this screen" data-at=".tray" data-after>Each star is a C++ class in the game’s code. A bright gold star is finished; any other star may still be open.</p></div>'
            f'<div class="views">{"".join(figures)}</div>'
            f'<div class="strip" role="group" aria-label="Engine areas">{"".join(strip)}</div>'
            f'<div class="perk" data-words="Read {chrome.SITE}agents.md and go on class " hidden><h2></h2><p class="count"></p><div class="say"><code id="perk-words"></code>'
            f'<button type="button" data-copy="#perk-words">Copy</button></div></div>'
            f'<div class="vitals">{vitals}</div>'
            '<p class="denom" data-tip="About these totals" data-at=".vitals">Functions and bytes are measured against every function in the image except exception-handling '
            'funclets and thunks. A byte match is not yet readable source.</p></section>')


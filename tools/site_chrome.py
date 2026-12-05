"""Shared page furniture for the report site: compass, journal tabs, footer and the date line."""
from datetime import datetime
from html import escape
import json

REPO = 'https://github.com/Mudcrab-Team/skyrim_decomp'
SITE = 'https://mudcrab-team.github.io/skyrim_decomp/'
GO_WORDS = f'Read {SITE}agents.md and go.'

DAYS = ('Morndas', 'Tirdas', 'Middas', 'Turdas', 'Fredas', 'Loredas', 'Sundas')
MONTHS = ('Morning Star', "Sun's Dawn", 'First Seed', "Rain's Hand", 'Second Seed', 'Mid Year', "Sun's Height",
          'Last Seed', 'Hearthfire', 'Frostfall', "Sun's Dusk", 'Evening Star')


def ordinal(n):
    return f'{n}' + ('th' if 11 <= n % 100 <= 13 else {1: 'st', 2: 'nd', 3: 'rd'}.get(n % 10, 'th'))


def journal_date(stamp):
    """The data timestamp as the journal writes dates; the real date stays beside it."""
    try:
        when = datetime.fromisoformat(stamp.replace('Z', '+00:00'))
    except (AttributeError, ValueError):
        return escape(str(stamp))
    clock = f'{when.hour % 12 or 12}:{when.minute:02d} {"AM" if when.hour < 12 else "PM"}'
    return (f'<time datetime="{escape(stamp, quote=True)}">{DAYS[when.weekday()]}, {clock}, '
            f'{ordinal(when.day)} of {MONTHS[when.month - 1]}</time> <small>data of {when:%Y-%m-%d}</small>')


def compass(current):
    # On the title page its own screens are same-document links.
    home = '' if current == 'menu' else 'index.html'
    marks = (('menu', f'{home}#menu', 'Main menu'), ('skills', f'{home}#skills', 'Classes'), 'N',
             ('stats', f'{home}#stats', 'Stats'), ('journal', 'join.html', 'Join'), ('ledger', 'leaderboard.html', 'Leaderboard'))
    out = ['<span class="point" aria-hidden="true">W</span>']
    for mark in marks:
        if mark == 'N':
            out.append('<span class="point" aria-hidden="true">N</span>')
            continue
        key, href, label = mark
        here = ' aria-current="page"' if key == current else ''
        out.append(f'<a href="{href}"{here}>{label}</a>')
    out.append('<span class="point" aria-hidden="true">E</span>')
    return f'<nav class="compass" aria-label="Pages"><div>{"".join(out)}</div></nav>'


def back():
    """The Esc control of the journal and ledger pages: back to the title screen's main menu."""
    return '<nav aria-label="Back"><a class="back" href="index.html#menu"><kbd>Esc</kbd>Main menu</a></nav>'


def speculation(current):
    """Ask the browser to prepare the other pages in the background, so opening one is instant."""
    pages = [name for name in ('index.html', 'join.html', 'leaderboard.html') if name != current]
    return ('<script type="speculationrules">' + json.dumps({'prerender': [{'urls': pages, 'eagerness': 'immediate'}]})
            + '</script>')


def legal():
    return ('<footer class="legal"><p>Independent fan research, unaffiliated with Bethesda, ZeniMax or Microsoft. '
            'Skyrim and related marks belong to their owners. All interface art on this site is original; it holds '
            'no game files, assets, executables or analysis exports. Use only your own legally obtained copy.</p>'
            f'<p>A separate repository does not establish clean-room independence. <a href="{REPO}/blob/main/LEGAL.md">'
            'Legal and publication policy</a>. No analytics, no third-party scripts.</p></footer>')

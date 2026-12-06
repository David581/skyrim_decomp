"""The first-frame rule of the report site: a page or screen is drawn complete, or not yet.

Nothing a screen draws may arrive after it. The artwork ships inside the stylesheet, the pictures and
the script that arranges the page ship inside the page, the letters are built from bytes in the head
(a stylesheet font is still decoding when the first frame is painted), the browser holds that frame
until the whole page is in place, and nothing fades itself in. `seal`, `inline_art` and `font_script`
make a build that way; `problems` names whatever breaks the rule, and the build stops on it.
"""
import re
from pathlib import Path
from urllib.parse import quote

SITE = Path(__file__).resolve().parents[1] / 'site'
# May load late: it only sets artwork that is already on screen in slow motion.
LATE_SCRIPTS = ('smoke.js',)
# Must run before anything is drawn: in the head, without defer or async.
FIRST_SCRIPT = 'fonts.js'
STYLESHEETS = ('style.css',)
END = '<div id="page-end"></div>'
HEAD = '<link rel="expect" href="#page-end" blocking="render">'
# First thing in the head, before any stylesheet or script. A browser that cannot hold the first frame
# (Firefox) may still paint the new page before style.css is in; that frame must be the page's own black,
# not the browser's default dark grey.
EARLY = '<meta name="color-scheme" content="dark"><style>html,body{background:#000}</style>'
CHARSET = '<meta charset="utf-8">'
FONT_LINK = '<link rel="stylesheet" href="fonts.css">'
# Without scripts the same letters come from the stylesheet.
FONT_TAGS = f'<script src="{FIRST_SCRIPT}"></script><noscript>{FONT_LINK}</noscript>'
FACE = re.compile(r'@font-face\{font-family:"([^"]+)";font-style:(\w+);font-weight:(\d+);[^}]*?'
                  r'url\(data:font/woff2;base64,([A-Za-z0-9+/=]+)\)')


def font_script(css):
    """fonts.js: the faces of fonts.css, ready the moment the script has run."""
    faces = FACE.findall(css)
    if not faces or len(faces) != css.count('@font-face'):
        raise ValueError('fonts.css holds a face this build cannot read')
    lines = ['(function () {', '  function add(family, style, weight, text) {',
             '    var raw = atob(text), bytes = new Uint8Array(raw.length);',
             '    for (var i = 0; i < raw.length; i++) bytes[i] = raw.charCodeAt(i);',
             '    document.fonts.add(new FontFace(family, bytes, { style: style, weight: weight }));', '  }']
    lines += [f"  add('{family}', '{style}', '{weight}', '{text}');" for family, style, weight, text in faces]
    return '\n'.join(lines + ['}());', ''])


def data_uri(name):
    """site/ui/<name> as an address that needs no second request."""
    return 'data:image/svg+xml,' + quote((SITE / name).read_text(encoding='utf-8').strip(), safe=" =:/'.,;-_()")


def inline_art(css):
    return re.sub(r'url\((ui/[\w-]+\.svg)\)', lambda m: f'url("{data_uri(m[1])}")', css)


def seal(page):
    """A page as it ships, from the page as it is written."""
    script = (SITE / 'app.js').read_text(encoding='utf-8')
    page = re.sub(r'<script src="app\.js"(?: defer)?></script>', lambda _: f'<script>\n{script}</script>', page)
    page = re.sub(r'(<img\b[^>]*?\ssrc=)"(ui/[\w-]+\.svg)"', lambda m: f'{m[1]}"{data_uri(m[2])}" decoding="sync"', page)
    page = page.replace(FONT_LINK, FONT_TAGS, 1)
    page = page.replace(CHARSET, CHARSET + EARLY, 1)
    return page.replace('</head>', HEAD + '</head>', 1).replace('</body>', END + '</body>', 1)


def problems(pages, sheets):
    """What could show late. `pages` and `sheets` map file names to the text that ships."""
    found = []
    for name, css in sheets.items():
        # A quoted address is read whole, so the references inside an inlined drawing are its own.
        for match in re.finditer(r'url\(\s*(?:"([^"]*)"|\'([^\']*)\'|([^)"\']*))\s*\)', css):
            target = next(part for part in match.groups() if part is not None)
            if not target.startswith('data:'):
                found.append(f'{name}: url({target}) arrives after the stylesheet; inline it')
        if '@import' in css:
            found.append(f'{name}: @import is a second request')
        if '@font-face' in css:
            found.append(f'{name}: a stylesheet font is not ready for the first frame; put it in fonts.css')
        for frames, body in re.findall(r'@keyframes\s+([\w-]+)\s*\{((?:[^{}]*\{[^{}]*\})*)', css):
            if 'opacity' in body:
                found.append(f'{name}: @keyframes {frames} fades something in by itself')
    for name, page in pages.items():
        markup = re.sub(r'(<script\b[^>]*>).*?</script>', r'\1', page, flags=re.S)
        markup = re.sub(r'<noscript>.*?</noscript>', '', markup, flags=re.S)
        head = markup.split('</head>')[0]
        for tag in re.findall(r'<(?:img|image|source|video|iframe|object|embed)\b[^>]*>', markup):
            address = re.search(r'\s(?:src|href|data|poster)="([^"]*)"', tag)
            if address and not address[1].startswith('data:'):
                found.append(f'{name}: {address[1]} arrives after the page; inline it')
        for tag in re.findall(r'<script\b[^>]*\ssrc="[^"]*"[^>]*>', markup):
            source = re.search(r'\ssrc="([^"]*)"', tag)[1]
            first = source == FIRST_SCRIPT and tag in head and not re.search(r'\s(defer|async|type)\b', tag)
            if not first and source not in LATE_SCRIPTS:
                found.append(f'{name}: {source} may run after the first frame; inline it')
        for sheet in re.findall(r'<link rel="stylesheet" href="([^"]*)"', markup):
            if sheet not in STYLESHEETS:
                found.append(f'{name}: stylesheet {sheet} is outside the rule')
        if '<html' in page and (HEAD not in page or END not in page):
            found.append(f'{name}: not sealed, so the first frame is not held until the page is complete')
        elif '<html' in page and not head.startswith(f'{CHARSET}{EARLY}', head.find(CHARSET)) :
            found.append(f'{name}: the black background and color scheme must come right after the charset, '
                         'so a first paint before style.css is black')
    return found

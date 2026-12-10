"""The report site's first-frame rule: nothing a screen draws may arrive after the screen."""
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))

import site_first_frame as first_frame

sys.path.insert(0, str(ROOT / 'tests'))
from site_checkout import require_site


def shipped_sheets():
    return {name: first_frame.inline_art((ROOT / 'site' / name).read_text(encoding='utf-8'))
            for name in first_frame.STYLESHEETS}


class FirstFrameTests(unittest.TestCase):
    def setUp(self):
        require_site(ROOT)

    def test_every_page_and_stylesheet_ships_complete(self):
        import build_leaderboard
        import build_site
        import contrib
        data = contrib.inventory(ROOT)
        pages = {'index.html': build_site.render(data, 'synthetic-revision'),
                 'join.html': build_site.render_join(data, 'synthetic-revision'),
                 'leaderboard.html': build_leaderboard.html([])}
        pages = {name: first_frame.seal(page) for name, page in pages.items()}
        self.assertEqual(first_frame.problems(pages, shipped_sheets()), [])
        for name, page in pages.items():
            self.assertIn('document.documentElement.classList.add', page, name)
            self.assertIn(first_frame.FONT_TAGS, page.split('</head>')[0], name)

    def test_a_paint_before_the_stylesheet_is_black(self):
        sheet = (ROOT / 'site/style.css').read_text(encoding='utf-8')
        self.assertIn('html{scroll-behavior:smooth;background:#000}', sheet)
        self.assertIn('background:#000', first_frame.EARLY)
        page = first_frame.seal('<html><head><meta charset="utf-8"><link rel="stylesheet" href="style.css"></head>'
                                '<body></body></html>')
        self.assertIn(first_frame.CHARSET + first_frame.EARLY + '<link rel="stylesheet"', page)
        late = page.replace(first_frame.EARLY, '').replace('</head>', first_frame.EARLY + '</head>')
        found = first_frame.problems({'x.html': late}, {})
        self.assertEqual(len(found), 1)
        self.assertIn('right after the charset', found[0])

    def test_every_face_is_built_before_the_first_frame(self):
        css = (ROOT / 'site/fonts.css').read_text(encoding='utf-8')
        script = first_frame.font_script(css)
        self.assertEqual(script.count("\n  add('"), css.count('@font-face'))
        with self.assertRaises(ValueError):
            first_frame.font_script('@font-face{font-family:"x";src:url(x.woff2)}')

    def test_late_artwork_scripts_fonts_and_fades_are_named(self):
        sheet = ('.a{background:url(ui/world.svg)}@font-face{font-display:swap}'
                 '@keyframes arrive{from{opacity:0}}.b{background:url("data:image/svg+xml,%3Csvg url(%23g)")}')
        page = first_frame.seal('<html><head><link rel="stylesheet" href="extra.css">'
                                '<script src="fonts.js" defer></script></head><body>'
                                '<img src="portrait.png" alt=""><script src="late.js" defer></script></body></html>')
        found = '\n'.join(first_frame.problems({'x.html': page}, {'x.css': sheet}))
        for expected in ('url(ui/world.svg)', 'stylesheet font', '@keyframes arrive', 'portrait.png', 'fonts.js may',
                         'late.js', 'extra.css'):
            self.assertIn(expected, found)
        self.assertNotIn('url(%23g)', found)

    def test_a_page_that_was_not_sealed_is_refused(self):
        found = first_frame.problems({'x.html': '<html><head></head><body></body></html>'}, {})
        self.assertEqual(len(found), 1)
        self.assertIn('not sealed', found[0])


if __name__ == '__main__':
    unittest.main()

"""Write site/fonts.css: a condensed face derived from Jost (SIL OFL 1.1, no Reserved Font Name).

Run only to rebuild the committed stylesheet; the site build never needs it. Download
ofl/jost/Jost[wght].ttf from github.com/google/fonts, then:

    uv run --no-project --with fonttools --with brotli python site/make_font.py <Jost[wght].ttf>
"""
import base64
import io
from pathlib import Path
import sys

from fontTools import subset
from fontTools.ttLib import TTFont
from fontTools.varLib.instancer import instantiateVariableFont

NAME = 'Hearth Condensed'
SCALE = 0.78
WEIGHTS = (400, 500)
CHARACTERS = (list(range(0x20, 0x7f)) + list(range(0xa0, 0x100)) +
              [0x2013, 0x2014, 0x2018, 0x2019, 0x201c, 0x201d, 0x2022, 0x2026, 0x2192, 0x2212])


def condense(source, weight):
    font = instantiateVariableFont(TTFont(source), {'wght': weight})
    options = subset.Options()
    options.layout_features = ['kern', 'liga', 'tnum', 'lnum']
    options.hinting = False
    options.name_IDs = [0, 13, 14]
    options.drop_tables += ['STAT', 'MVAR', 'HVAR']
    subsetter = subset.Subsetter(options)
    subsetter.populate(unicodes=CHARACTERS)
    subsetter.subset(font)

    glyf, metrics = font['glyf'], font['hmtx']
    for name in font.getGlyphOrder():
        glyph = glyf[name]
        if glyph.isComposite():
            for part in glyph.components:
                part.x = round(part.x * SCALE)
        elif glyph.numberOfContours > 0:
            glyph.coordinates.scale((SCALE, 1))
            glyph.coordinates.toInt()
    for name in font.getGlyphOrder():
        glyf[name].recalcBounds(glyf)
        metrics[name] = (round(metrics[name][0] * SCALE), getattr(glyf[name], 'xMin', 0))
    kern(font)

    for number, value in ((1, NAME), (2, 'Regular'), (4, NAME), (6, NAME.replace(' ', '') + '-Regular')):
        font['name'].setName(value, number, 3, 1, 0x409)
    font.flavor = 'woff2'
    out = io.BytesIO()
    font.save(out)
    return out.getvalue()


def kern(font):
    """Narrow the pair adjustments along with the glyphs."""
    def narrow(value):
        for field in ('XPlacement', 'XAdvance'):
            if value is not None and getattr(value, field, None):
                setattr(value, field, round(getattr(value, field) * SCALE))

    if 'GPOS' not in font:
        return
    for lookup in font['GPOS'].table.LookupList.Lookup:
        for table in lookup.SubTable:
            table = getattr(table, 'ExtSubTable', table)
            if table.LookupType != 2:
                continue
            if table.Format == 1:
                records = [record for pairs in table.PairSet for record in pairs.PairValueRecord]
            else:
                records = [record for first in table.Class1Record for record in first.Class2Record]
            for record in records:
                narrow(record.Value1)
                narrow(record.Value2)


def main(source):
    lines = [f'/* {NAME}: a horizontally condensed derivative of Jost (SIL OFL 1.1,',
             '   licenses/OFL-1.1.txt). Rebuild with site/make_font.py. */']
    for weight in WEIGHTS:
        data = base64.b64encode(condense(source, weight)).decode()
        lines.append(f'@font-face{{font-family:"{NAME}";font-style:normal;font-weight:{weight};font-display:swap;'
                     f'src:url(data:font/woff2;base64,{data}) format("woff2")}}')
    Path(__file__).with_name('fonts.css').write_text('\n'.join(lines) + '\n', encoding='utf-8')


if __name__ == '__main__':
    main(sys.argv[1])

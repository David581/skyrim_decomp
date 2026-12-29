// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkParserBuffer_cc07f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcc7a50 hkXmlLexAnalyzer::Functioncc7a50
// CI hash: 0xcc7a50 ?Functioncc7a50@hkXmlLexAnalyzer@@QEAAHXZ
// Adapted bodies: none.
#include "hkXmlLexAnalyzer_cc7a50.h"

// Skips the text up to and including the mark that ends a comment. Returns the token for a fault when the stream ends first.
int hkXmlLexAnalyzer::Functioncc7a50()
{
    constexpr int kMarkLength = 3;
    // literal: OBSERVED; copied inline: the extern form was tried and does not match
    const char endMark[] = "-->";

    int matched = 0;
    for (;;) {
        const char character = ReadCharacter(buffer);
        if (character == 0) {
            return Functioncc8030(g_text1a1f1e8);
        }
        if (endMark[matched] == character) {
            if (++matched == kMarkLength) {
                return kTokenComment;
            }
        } else {
            // NOTE: original starts over without testing this character as the first of the mark.
            matched = 0;
        }
    }
}

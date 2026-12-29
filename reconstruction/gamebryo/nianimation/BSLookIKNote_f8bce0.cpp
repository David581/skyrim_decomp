// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf8bce0 BSLookIKNote::ParseTextKey
// CI hash: 0xf8bce0 ?ParseTextKey@BSLookIKNote@@QEAA_NPEBVNiTextKey@@@Z
// Adapted bodies: BSLookIKNote::ParseTextKey, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c40000_9_f4.cpp, revision ac7151ed, CC0-1.0.
#include "BSLookIKNote_f8bce0.h"

#include <string.h>

// Reads the gain and the state out of the text of a key; false when the text is malformed.
bool BSLookIKNote::ParseTextKey(const NiTextKey* a_textKey)
{
    bool        valid = BSAnimNote::ParseTextKey(a_textKey);
    const char* text = a_textKey->text;
    if (strncmp(text, g_lookNotePrefix1a5c9a0, 6) == 0) {
        text += 6;
        if (!valid || *text != ' ') {
            return false;
        }
        char gainText[5];
        ++text;
        strncpy_s(gainText, text, 4);
        text += 4;
        {
            const NiString gainString(gainText);
            if (!gainString.ToFloat(gain)) {
                valid = false;
            }
        }
        if (valid && *text == ' ') {
            ++text;
            if (strncmp(text, g_startWord185b090, 5) == 0) {
                state = kStart;
            }
            if (strncmp(text, g_stopWord199c798, 4) != 0) {
                return valid;
            }
            state = kStop;
            return valid;
        }
    }
    return valid;
}

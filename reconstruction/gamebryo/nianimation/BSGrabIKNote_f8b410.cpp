// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf8b410 BSGrabIKNote::ParseTextKey
// CI hash: 0xf8b410 ?ParseTextKey@BSGrabIKNote@@QEAA_NPEBVNiTextKey@@@Z
// Adapted bodies: BSGrabIKNote::ParseTextKey, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c40000_8_f4.cpp, revision ac7151ed, CC0-1.0.
#include "BSGrabIKNote_f8b410.h"

#include <string.h>

// Reads the arm, the gain and the state out of the text of a key; false when the text is malformed.
bool BSGrabIKNote::ParseTextKey(const NiTextKey* a_textKey)
{
    bool        valid = BSAnimNote::ParseTextKey(a_textKey);
    const char* text = a_textKey->text;
    if (strncmp(text, g_grabNotePrefix1a5c7c0, 6) == 0) {
        text += 6;
        if (*text == ' ' && (text[1] == 'R' || text[1] == 'L')) {
            if (text[1] == 'R') {
                arm = kRight;
            } else {
                arm = kLeft;
            }
            valid = true;
        }
        text += 2;
        if (!valid || *text != ' ') {
            return false;
        }
        ++text;
        char gainText[5];
        strncpy_s(gainText, text, 4);
        {
            const NiString gainString(gainText);
            if (!gainString.ToFloat(gain)) {
                valid = false;
            }
            text += 4;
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

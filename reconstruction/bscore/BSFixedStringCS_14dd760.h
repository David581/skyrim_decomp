// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: the class follows reconstruction/skyrim_shared/forms/TESModelTextureSwap_1ed7b0.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructor from a text, from the merged NonNullString of reconstruction/bsscript/BSTHashMap_14b0e40.h; the other two only hand a string on
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_4_f4.cpp:215 (BSFixedStringCS; names only)
// BSFixedStringCS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QClassType, a_other, a_text: GUESS(low); the first as in that merged header
// BSFixedString: from the included headers, labelled there
#pragma once

#include "BSFixedString.h"

// A pooled string of its own type over the same storage; its implicit destructor is at 0x1c69f0.
class BSFixedStringCS : public BSFixedString
{
public:
    static const BSFixedString& QClassType();  // callee at 0x17eed0; gives the empty string

    // Starts empty.
    BSFixedStringCS() : BSFixedString(QClassType()) {}
    // Takes a share of the same text.
    BSFixedStringCS(const BSFixedString& a_other) : BSFixedString(a_other) {}
    // Takes the text, or the empty string when there is none.
    explicit BSFixedStringCS(const char* a_text) : BSFixedString(a_text)
    {
        if (!a_text) {
            BSFixedString::operator=(QClassType());
        }
    }
};

// Source exposure: mixed (the pinned image listing and its exception data; type names in the image; 2013 map names; CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original, from the listings of functions that contain the constructor; the constructor has the form of the one in the merged unmapped/support/FreeFunction_549640.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedStringCI: STANDIN EXE_RTTI
// BSFixedStringCI::BSFixedStringCI, QEmptyString: SYMBOLS(tesv-2013-map); QEmptyString is a static member of BSFixedString there
// a_string, empty: GUESS(low)
#pragma once

#include "BSFixedString.h"

// The shared empty string. The 2013 map lists it as an inline member of BSFixedString, which the merged BSFixedString.h
// lacks. Most of the game calls the copy at 0x17eed0, which the merged unmapped/leaves/ClassTypeLeaf17eed0 compares.
inline const BSFixedString& QEmptyString()
{
    static const BSFixedString empty("");
    return empty;
}

// The case-insensitive string handle. The merged unmapped/support/FreeFunction_549640.h declares it too, but knows the shared
// empty string only as an external function. The null test of the constructor is visible where the text is not a constant,
// for example in 0x1c94c0 and 0x39a790.
class BSFixedStringCI : public BSFixedString
{
public:
    // Takes the pooled string of the text; no text gives the shared empty string.
    BSFixedStringCI(const char* a_string) :
        BSFixedString(a_string)
    {
        if (!a_string) {
            Copy(QEmptyString());
        }
    }
};
static_assert(sizeof(BSFixedStringCI) == 0x8, "BSFixedStringCI size");

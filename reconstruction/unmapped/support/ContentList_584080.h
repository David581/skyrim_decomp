// Source exposure: mixed (community declarations, CrashLogger PDB names and a sibling name through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the search follows the merged unmapped/support/Obj5841b0.cpp (0x5841b0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IsName, from the loop body of Obj5841b0::HasName in unmapped/support/Obj5841b0.cpp (MIT)
// ContentList_584080: GUESS(low) STANDIN; the merged ContentList_5843a0 and Obj5841b0 are presumably views of the same object
// AddName, IsName, unk00, names, name, text, a_string, a_name: GUESS(low)
// BSString_581800, pString, QString: from unmapped/support/FreeFunction_581800.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <vector>

#include "unmapped/support/FreeFunction_581800.h"

// The owner of a list of names. Declared again because the strings of the merged ContentList_5843a0 and Obj5841b0 have
// no destructor body, which the function contains.
class ContentList_584080
{
public:
    void AddName(const char* a_name);  // compared: 0x584080

    // Whether a string is the given text, without regard to case. Without a text, whether the string has no buffer.
    static bool IsName(const BSString_581800& a_string, const char* a_name)
    {
        const char* const text = a_string.QString();
        if (a_name) {
            if (_stricmp(text, a_name) == 0) {
                return true;
            }
        } else if (!a_string.pString) {
            return true;
        }
        return false;
    }

    std::uint64_t                unk00[2];  // 00
    std::vector<BSString_581800> names;     // 10
};
static_assert(offsetof(ContentList_584080, names) == 0x10, "ContentList_584080::names offset");

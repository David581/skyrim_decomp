// Source exposure: mixed (community declarations; CrashLogger PDB names through bscore/MemoryManager.h, labelled there; a sibling name through bscore/BSStringT_10d710.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the bodies named in the .cpp; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString_581800: GUESS(low) STANDIN; a view of the BSString of the community headers
// BSStringT, Set, Init, QString, pString: from bscore/BSStringT_10d710.h, labelled there
// QueueSound581800, g_queuedSounds3210e00, a_other, a_text, a_name: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>
#include <vector>

#include "bscore/BSStringT_10d710.h"

// The engine's owning string. The merged template has no destructor and no constructor but the copying one.
class BSString_581800
{
public:
    explicit BSString_581800(const char* a_text) : pString(nullptr), sLen(0), sMaxLen(0) { Set(a_text); }
    BSString_581800(const BSString_581800& a_other) : pString(nullptr), sLen(0), sMaxLen(0) { Set(a_other.QString()); }
    ~BSString_581800()
    {
        if (pString) {
            FreeBlock10d710(pString);
        }
    }

    // The characters, never null.
    // literal: OBSERVED; empty string
    const char* QString() const { return pString ? pString : ""; }

    void Init()
    {
        pString = nullptr;
        sLen = 0;
        sMaxLen = 0;
    }

    bool Set(const char* apString, unsigned int aiMaxLen = 0);  // callee at 0x10d710

    char*          pString;  // 00
    unsigned short sLen;     // 08
    unsigned short sMaxLen;  // 0A
};
static_assert(sizeof(BSString_581800) == 0x10, "BSString_581800 size");

// Copies a text into the string's own block; the body is the one of the merged bscore/BSStringT_10d710.h, with its notes there.
inline bool BSString_581800::Set(const char* apString, unsigned int aiMaxLen)
{
    const unsigned int length = apString ? static_cast<unsigned int>(strlen(apString)) : 0;
    const unsigned int limit = aiMaxLen ? aiMaxLen : length;
    unsigned int size = limit + 1;
    char* const old = pString;
    if (size > sMaxLen) {
        AllocateBlock10d710(pString, sMaxLen, size);
        const unsigned int room = sMaxLen;
        size = room < size ? room : size;
    }
    const unsigned int count = size <= length ? size - 1 : length;
    if (pString) {
        if (apString) {
            if (sMaxLen >= 1) {  // false when the noted size is zero, although there is a block
                // memmove_s is used only when the text starts before the block and the copied part ends at the block's start or later.
                // BUG: original; a text that starts inside the block can overlap the copy too, and goes to memcpy_s.
                if (pString > apString && pString <= apString + count) {
                    memmove_s(pString, sMaxLen, apString, count);
                } else if (pString != apString) {
                    memcpy_s(pString, sMaxLen, apString, count);
                }
                pString[count] = 0;
                sLen = ClampLength10d710(count);
            } else {
                sLen = 0;
            }
        } else if (size) {  // zero only when aiMaxLen is 0xFFFFFFFF and the sum above wrapped around
            pString[0] = 0;
            sLen = 0;
        } else {
            Init();
        }
        if (old != pString && old) {
            FreeBlock10d710(old);
        }
    }
    return count != 0;
}

// The sounds that wait to be played, by name; the merged unmapped/support/FreeFunction_581740.cpp plays them.
extern std::vector<BSString_581800> g_queuedSounds3210e00;  // data at 0x3210e00

void QueueSound581800(const char* a_name);  // compared: 0x581800

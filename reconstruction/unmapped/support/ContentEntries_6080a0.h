// Source exposure: mixed (the pinned image listing; through the included bscore/BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the entry is declared in the included unmapped/support/FreeFunction_608660.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ContentEntries_6080a0: GUESS(low) STANDIN; the merged Owner_608660 and Obj608210 are presumably views of the same object
// SetContentId, IsSameName, unk00, items28, items40, entry, i, a_name, a_id, a_left, a_right: GUESS(low)
// Entry_608660, ContentId_608660, BSTArray, BSTArrayHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSTArray_ce0a20.h"
#include "unmapped/support/FreeFunction_608660.h"

// The owner of two arrays of entries. Declared again because the merged Owner_608660 lacks the second array, and the
// entry of the merged Obj608210 has an identifier without an assignment of its own.
class ContentEntries_6080a0
{
public:
    void SetContentId(const char* a_name, ContentId_608660 a_id);  // compared: 0x6080a0

    // Whether two names are equal, without regard to case.
    static bool IsSameName(const char* a_left, const char* a_right) { return _stricmp(a_left, a_right) == 0; }

    std::uint8_t                                   unk00[0x28];  // 00
    BSTArray<Entry_608660*, BSTArrayHeapAllocator> items28;      // 28
    BSTArray<Entry_608660*, BSTArrayHeapAllocator> items40;      // 40
};
static_assert(offsetof(ContentEntries_6080a0, items28) == 0x28, "ContentEntries_6080a0::items28 offset");
static_assert(offsetof(ContentEntries_6080a0, items40) == 0x40, "ContentEntries_6080a0::items40 offset");

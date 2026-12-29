// Source exposure: mixed (pinned image listing, community, sibling and symbol declarations and bodies through merged headers).
// Code origin: uses the merged array copy template and the engine string with the destructor from the merged string array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStringT, DynamicMemoryManagementPol, BSStringT::Set: SIBLING(fo4-private@1b765c70, author-permission); through the included headers
// MemoryManager, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through MemoryManager.h
// Instance: SYMBOLS(fo4-pdb); through MemoryManager.h
// HeapText10dd10, FreeText, text, other: GUESS(low) STANDIN
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234 (declarations via BSStringT_10d660.h)
// Adapted bodies: string destructor and FreeText from bscore/BSTArray_10f570.h, with an assignment operator added.
#pragma once

#include "../../bscore/BSStringT_10d660.h"
#include "../../bscore/MemoryManager.h"

// The owning string in these arrays. Assigning it keeps a copy of the characters.
class HeapText10dd10 : public BSStringT<char, -1, DynamicMemoryManagementPol>
{
public:
    // Make an owned copy of the source characters.
    HeapText10dd10& operator=(const HeapText10dd10& other)
    {
        Set(other);
        return *this;
    }

    // Give back any character storage this string owns.
    ~HeapText10dd10()
    {
        if (pString) {
            FreeText(pString);
            pString = nullptr;
        }
    }

    // Return the character block to the engine heap.
    // noexcept: the exception data has a terminate state around the deallocation.
    static void FreeText(char* text) noexcept { MemoryManager::Instance().Deallocate(text, false); }
};

static_assert(sizeof(HeapText10dd10) == 0x10, "element size");

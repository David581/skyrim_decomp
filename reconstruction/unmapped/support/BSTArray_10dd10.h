// Source exposure: mixed (pinned image listing, community, sibling and symbol declarations and bodies through merged headers).
// Code origin: uses the merged array copy template and the engine string with the destructor from the merged string array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: EXE_RTTI
// HeapText10dd10: GUESS(low) STANDIN
// Clear, DestructItems: SYMBOLS(tesv-2013-map); through BSTArray_ce0a20.h
// BSTArray::Clear: SIBLING(fo4-private@1b765c70, author-permission); destruction loop only, via BSTArray::DestructItems in bscore/BSTArray_ce0a20.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:49 resembles BSTArray::Clear (not opened while drafting, nothing adapted from it, CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447 via bscore/BSTArray_ce0a20.h
// Adapted bodies: Clear follows the merged BSTArray_ce0a20.h destruction loop for all live strings (fo4-private@1b765c70, author-permission).
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "HeapText10dd10.h"

template <> unsigned BSTArray<HeapText10dd10, BSTArrayHeapAllocator>::Add(const HeapText10dd10&);  // callee at 0x10dad0
template <> void BSTArray<HeapText10dd10, BSTArrayHeapAllocator>::ConstructItems(unsigned, unsigned);  // callee at 0x10fda0
template <> void BSTArray<HeapText10dd10, BSTArrayHeapAllocator>::DestructItems(unsigned, unsigned);  // callee at 0x10f570

// Release all the strings while keeping the array's storage.
template <>
inline void BSTArray<HeapText10dd10, BSTArrayHeapAllocator>::Clear()
{
    if (QItems()) {
        const unsigned count = QSize();
        HeapText10dd10* item = QItems();
        for (unsigned i = 0; i < count; ++i) {
            item->~HeapText10dd10();
            ++item;
        }
        iSize = 0;
    }
}

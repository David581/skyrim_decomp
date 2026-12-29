// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa76d00 FreeFunction_a76d00::Find
// CI hash: 0xa76d00 ?Find@FreeFunction_a76d00@@YAPEAUEntry_a76d00@@UKey_a76d00@@AEAV?$BSTArray@PEAUEntry_a76d00@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none
#include "FreeFunction_a76d00.h"

// The first entry with the key, or null.
Entry_a76d00* FreeFunction_a76d00::Find(Key_a76d00 a_key, BSTArray<Entry_a76d00*, BSTArrayHeapAllocator>& a_entries)
{
    for (std::uint32_t i = 0; i < a_entries.QSize(); ++i) {
        if (a_key.Matches(a_entries[i]->key)) {
            return a_entries[i];
        }
    }
    return nullptr;
}

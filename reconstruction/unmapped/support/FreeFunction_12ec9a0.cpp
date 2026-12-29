// Source exposure: mixed (the pinned image listing; through bscore/MemoryManager.h and bscore/BSTArray_ce0a20.h, what their exposure lines name; sibling decompilations, for a resemblance).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (found by the origin check; not opened for this file; CC0-1.0)
// 0x12ec9a0 Function12ec9a0
// CI hash: 0x12ec9a0 ?Function12ec9a0@@YAXPEBD0@Z
// Adapted bodies: none
#include "FreeFunction_12ec9a0.h"

// Updates an existing key/value entry in place, or allocates and appends a new entry to g_entries_12ec9a0.
void Function12ec9a0(const char* a_key, const char* a_val)
{
    Entry_12ec9a0* const existing = FindEntry_12ed340(a_key);
    if (existing) {
        existing->value10.Set(a_val, 0);
    } else {
        Entry_12ec9a0* const entry = new Entry_12ec9a0(a_key, a_val);
        g_entries_12ec9a0.Add(entry);
    }
}

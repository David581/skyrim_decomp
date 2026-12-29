// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/support/ScatterTable_14dc490 to entries with a text as the key and a script value.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14dc5c0 ScriptValueTable_14dc5c0::~ScriptValueTable_14dc5c0
// CI hash: 0x14dc5c0 ??1ScriptValueTable_14dc5c0@@QEAA@XZ
// oldEntries, entry, left: GUESS(low)
// Adapted bodies: ScatterTable_14dc490::~ScatterTable_14dc490 from this repository (unmapped/support/ScatterTable_14dc490.cpp, CC0-1.0)
#include "ScriptValueTable_14dc5c0.h"

// Destroys the used entries, then gives the slots back to the scrap heap and resets the counts.
ScriptValueTable_14dc5c0::~ScriptValueTable_14dc5c0()
{
    const Entry* const oldEntries = entries;

    // Destroy the entries in use.
    if (oldEntries) {
        Entry* entry = entries;
        std::uint32_t left = capacity;
        while (left) {
            --left;
            if (entry->next) {
                entry->DestroyValue_14dcc50(&entry->value);
                entry->next = nullptr;
                entry->~Entry();
            }
            ++entry;
        }
    }

    // Free the slots.
    if (oldEntries) {
        heap->Deallocate(entries);
        capacity = 0;
        freeCount = 0;
        entries = nullptr;
        lastFree = 0;
    } else {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
    }
}

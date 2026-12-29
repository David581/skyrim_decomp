// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: the destructor follows the merged unit unmapped/support/ScatterTable_14dc490 with an entry that owns its value; the entry is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared destructor, from ScatterTable_14dc490::~ScatterTable_14dc490 (unmapped/support/ScatterTable_14dc490.cpp, CC0-1.0)
// entry, left: GUESS(low)
// 0x1209ec0 ScatterTable_1209ec0::~ScatterTable_1209ec0
// CI hash: 0x1209ec0 ??1ScatterTable_1209ec0@@QEAA@XZ
#include "ScatterTable_1209ec0.h"

// Destroys the entries in use, which releases their values, gives the slots back to their heap and leaves the table empty.
ScatterTable_1209ec0::~ScatterTable_1209ec0()
{
    Entry_1209ec0* entry = entries;
    if (entry) {
        std::uint32_t left = capacity;
        while (left != 0) {
            --left;
            if (entry->next) {
                DiscardEntry120a5b0(&entry->key, &entry->value);
                entry->next = nullptr;
                entry->~Entry_1209ec0();
            }
            ++entry;
        }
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

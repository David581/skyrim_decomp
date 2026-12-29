// Source exposure: mixed (the pinned image listing; the merged headers named below; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2394c0 InventoryChanges::Function2394c0
// CI hash: 0x2394c0 ?Function2394c0@InventoryChanges@@QEAAXPEAVTESBoundObject@@AEAV?$BSTArray@PEAVInventoryEntryData@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none
#include "InventoryChanges_2394c0.h"

// Collects the entries of one object. They lie next to each other, so the search ends at the first other entry behind them.
void InventoryChanges::Function2394c0(TESBoundObject* a_changed, BSTArray<InventoryEntryData*>& a_entries)
{
    if (!a_changed) {
        return;
    }
    InventoryChanges_2394c0* const changes = static_cast<InventoryChanges_2394c0*>(this);
    InventoryEntryData* entry = changes->GetInventoryItemAt(0);
    std::int32_t index = 1;
    bool found = false;
    while (entry) {
        if (GetObject(*entry) == a_changed) {
            found = true;
            a_entries.Add(entry);
        } else {
            delete entry;
            if (found) {
                break;
            }
        }
        entry = changes->GetInventoryItemAt(index++);
    }
}

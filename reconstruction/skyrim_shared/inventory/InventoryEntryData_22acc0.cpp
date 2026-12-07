// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x22acc0 InventoryEntryData::CountUnmarkedItems
// Adapted bodies: none
#include "InventoryEntryData_22acc0.h"

std::int32_t InventoryEntryData::CountUnmarkedItems(bool includeWorn)
{
    std::int32_t total = 0;
    for (ExtraListNode22acc0* node = extraLists; node && node->entry; node = node->following) {
        ExtraDataList* const extra = node->entry;
        if (!extra->HasRecord15f0b0(true) && (includeWorn || !extra->IsWorn(true, false))) {
            total += extra->GetCount();
        }
    }
    return total;
}

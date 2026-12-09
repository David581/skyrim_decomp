// Near miss: 93.5% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x229260 InventoryEntryData::HasUniqueID
// Adapted bodies: none
#include "include/229260/InventoryEntryData_229260.h"

bool InventoryEntryData::HasUniqueID() const
{
    const BSSimpleList<ExtraDataList*>* node = extraLists;
    bool found = false;
    while (!found && node && node->item) {
        found = node->item->HasType(ExtraDataType::kUniqueID) != 0;
        node = node->next;
    }
    return found;
}

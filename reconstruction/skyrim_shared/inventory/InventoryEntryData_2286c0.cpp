// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2286c0 InventoryEntryData::AnyListHasExtra
// Adapted bodies: none
#include "InventoryEntryData_2286c0.h"

bool InventoryEntryData::AnyListHasExtra(ExtraDataType type) const
{
    for (const BSSimpleList<ExtraDataList*>* link = extraLists; link; link = link->next) {
        const ExtraDataList* const list = link->item;
        if (!list) {
            break;
        }
        bool found;
        {
            ScopedReadLock guard(&list->lock);
            found = list->HasExtraData_Unsafe(type);
        }
        if (found) {
            return true;
        }
    }
    return false;
}

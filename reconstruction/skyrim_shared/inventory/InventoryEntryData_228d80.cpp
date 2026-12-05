// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x228d80 InventoryEntryData::WornCopyIsUnowned
// Adapted bodies: none
#include "InventoryEntryData_228d80.h"

bool InventoryEntryData::WornCopyIsUnowned(bool leftHand)
{
    for (ExtraListNode228d80* node = extraLists; node && node->entry; node = node->following) {
        ExtraDataList* const extra = node->entry;
        if (extra->IsWorn(false, leftHand)) {
            return extra->HasRecord15f0b0(true) && !extra->GetOwner();
        }
    }
    return true;
}

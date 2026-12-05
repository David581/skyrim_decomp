// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2291a0 InventoryEntryData::Function2291a0
// Adapted bodies: none
#include "InventoryEntryData_2291a0.h"

// Walks the extra-data lists up to the first empty link and calls the follow-up on every list
// that records an original reference.
void InventoryEntryData::Function2291a0()
{
    for (ExtraChainLink2291a0* link = extraLists; link != nullptr; link = link->following) {
        ExtraDataList* list = link->list;
        if (list == nullptr) {
            return;
        }
        RefHandleWord2291a0 original;
        if (list->GetOriginalReferenceHandle(original).bits != 0) {
            list->Function164230();
        }
    }
}

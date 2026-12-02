// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2290f0 InventoryEntryData::Function2290f0
// CI hash: 0x2290f0 ?Function2290f0@InventoryEntryData@@QEBA_NXZ
// Adapted bodies: none
#include "InventoryEntryData_2290f0.h"

// Returns true if any non-null extra-data list in the chain passes the predicate, stopping at the first null entry.
bool InventoryEntryData::Function2290f0() const {
    for (const ExtraListNode* node = extraLists; node != nullptr; node = node->next) {
        if (node->item == nullptr) {
            return false;
        }
        if (node->item->CheckEntry()) {
            return true;
        }
    }
    return false;
}

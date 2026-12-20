// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x228e90 InventoryEntryData::IsQuestObject
// Adapted bodies: none
#include "InventoryEntryData_228e90.h"

bool InventoryEntryData::IsQuestObject() const
{
    bool result = false;
    ExtraListNode* node = extraLists;
    while (node != nullptr) {
        if (node->next == nullptr && node->item == nullptr) {
            break;
        }
        if (result) {
            break;
        }
        if (node->item->HasQuestObject()) {
            result = true;
        } else {
            node = node->next;
        }
    }
    return result;
}

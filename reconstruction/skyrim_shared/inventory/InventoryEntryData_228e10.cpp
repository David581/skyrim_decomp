// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x228e10 InventoryEntryData::GetWornExtraDataList
// Adapted bodies: none
#include "InventoryEntryData_228e10.h"

ExtraDataList* InventoryEntryData::GetWornExtraDataList(bool a_leftHand) const
{
    ExtraDataListNode* node = extraLists;
    ExtraDataList* result = nullptr;
    do {
        if (node == nullptr) {
            break;
        }
        if (node->data == nullptr) {
            break;
        }
        ExtraDataList* list = node->data;
        const bool worn = list->IsWorn(false, a_leftHand);
        node = node->next;
        if (worn) {
            result = list;
        }
    } while (result == nullptr);
    return result;
}

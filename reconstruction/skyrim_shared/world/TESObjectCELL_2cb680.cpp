// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2cb680 TESObjectCELL::FindEntry
// Adapted bodies: none
#include "TESObjectCELL_2cb680.h"

CellEntry* TESObjectCELL::FindEntry(void* a_owner)
{
    CellEntryList* list = extraList.GetEntryList(0);
    if (list) {
        for (std::uint32_t i = 0; i < list->size; ++i) {
            CellEntry* entry = list->data[i];
            if (entry->owner == a_owner) {
                return entry;
            }
        }
    }
    return nullptr;
}

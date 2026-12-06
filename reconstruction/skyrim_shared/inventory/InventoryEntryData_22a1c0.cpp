// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x22a1c0 InventoryEntryData::PoisonObject
// Adapted bodies: none
#include "InventoryEntryData_22a1c0.h"

void InventoryEntryData::PoisonObject(AlchemyItem* poison, std::uint32_t doses)
{
    if (!extraLists) {
        return;
    }

    ExtraDataList* list = extraLists->_listHead.item;
    if (list && !list->GetPoison()) {
        list->ApplyPoison(poison, doses);
    }
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 symbol map names; the pinned image listing).
// Code origin: the statement structure follows the merged reconstruction/skyrim_shared/inventory/InventoryChanges_23f0c0.cpp, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x23ee00 InventoryChanges_23ee00::SetObjectHealth
// CI hash: 0x23ee00 ?SetObjectHealth@InventoryChanges_23ee00@@QEAAXPEAVTESBoundObject@@PEAVExtraDataList_23ee00@@M@Z
// Adapted bodies: the compared body, from its look-alike 0x23f0c0 (reconstruction/skyrim_shared/inventory/InventoryChanges_23f0c0.cpp)
#include "InventoryChanges_23ee00.h"

// Sets the health of one item of the object. Without extra data, or with extra data for a whole stack, the item gets a
// list of its own; an object the inventory does not hold yet gets an entry at the end.
void InventoryChanges_23ee00::SetObjectHealth(TESBoundObject* a_object, ExtraDataList_23ee00* a_extra, float a_health)
{
    ExtraDataList_23ee00* extra;
    bool isNewList = false;
    if (!a_extra) {
        extra = new ExtraDataList_23ee00;
        isNewList = true;
    } else if (a_extra->GetCount() > 1) {
        a_extra->SetCount(a_extra->GetCount() - 1);
        extra = new ExtraDataList_23ee00;
        extra->Function159ec0(a_extra);
        extra->SetCount(1);
        isNewList = true;
    } else {
        extra = a_extra;
    }

    InventoryEntryData* entry = FindEntry(a_object, 0, 0);
    extra->SetHealth(a_health);
    if (entry) {
        if (isNewList) {
            entry->Function228290(extra, true);
        }
    } else {
        entry = new InventoryEntryData(a_object, 0);
        entry->extraLists = new BSSimpleList<ExtraDataList_234120*>();
        entry->Function228290(extra, true);

        BSSimpleList<InventoryEntryData*>* node = entryList;
        while (node->next) {
            node = node->next;
        }
        if (node->item) {
            node->next = new BSSimpleList<InventoryEntryData*>(entry);
        } else {
            node->item = entry;
        }
    }
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling sources in included headers).
// Code origin: original reconstruction from the pinned image listing; names and the adapted lookup as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x23f0c0 InventoryChanges::EnchantObject
// Adapted bodies: InventoryChanges::FindEntry in the header, from this project's own InventoryChanges_23bcd0.h
#include "InventoryChanges_23f0c0.h"

ExtraDataList* InventoryChanges::EnchantObject(TESBoundObject* a_object, ExtraDataList* a_extra, EnchantmentItem* a_enchantment, std::uint16_t a_charge)
{
    ExtraDataList* extra;
    bool isNewList = false;
    if (!a_extra) {
        extra = new ExtraDataList();
        isNewList = true;
    } else if (a_extra->GetCount() > 1) {
        a_extra->SetCount(a_extra->GetCount() - 1);
        extra = new ExtraDataList();
        extra->Function159ec0(a_extra);
        extra->SetCount(1);
        isNewList = true;
    } else {
        extra = a_extra;
    }

    InventoryEntryData* entry = FindEntry(a_object, 0, 0);
    extra->SetEnchantment(a_enchantment, a_charge, false);
    if (entry) {
        if (isNewList) {
            entry->Function228290(extra, false);
        }
    } else {
        entry = new InventoryEntryData(a_object, 0);
        entry->extraLists = new BSSimpleList<ExtraDataList_234120*>();
        entry->Function228290(extra, false);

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
    return extra;
}

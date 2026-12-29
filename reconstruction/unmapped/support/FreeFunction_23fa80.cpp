// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, sibling symbol-file names and image run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x23fa80 Function23fa80
// CI hash: 0x23fa80 ?Function23fa80@@YA?AW4ForEachResult23fa80@@AEBV?$BSTArray@PEAVTESForm@@VBSTArrayHeapAllocator@@@@AEBUOutfitItemVisitor23fa80@@@Z
// Adapted bodies: none
#include "FreeFunction_23fa80.h"

// Adds what a leveled item resolves to; adds any other item only when the inventory has none from this outfit yet.
inline ForEachResult23fa80 OutfitItemVisitor23fa80::operator()(TESForm* a_item) const
{
    if (a_item->formType == kLeveledItemFormType) {
        BSScrapArray<CALCED_OBJECT> objects(16);
        static_cast<TESLevItem*>(a_item)->CalculateCurrentFormList(level, 1, objects, 0, true);
        GetChanges()->AddOutfitObjects(objects, 0, outfit);
    } else {
        OutfitEntry23fa80* const entry = GetChanges()->GetEntry(a_item, 0);
        if (!entry || !entry->extraLists || !entry->HasExtra(kOutfitItemExtra) || !entry->IsFromOutfit(outfit->formID)) {
            OutfitExtraList23fa80* const extraList = new OutfitExtraList23fa80;
            extraList->SetOutfit(outfit);
            GetChanges()->AddItem(a_item, extraList, 1, nullptr);
        }
        delete entry;
    }
    return ForEachResult23fa80::kContinue;
}

// Hands every item to the visitor until it asks to stop.
ForEachResult23fa80 Function23fa80(const BSTArray<TESForm*>& a_items, const OutfitItemVisitor23fa80& a_visitor)
{
    ForEachResult23fa80 result = ForEachResult23fa80::kContinue;
    TESForm* const* item = a_items.size == 0 ? nullptr : static_cast<TESForm* const*>(a_items._data);
    TESForm* const* const last = a_items.size == 0 ? nullptr : static_cast<TESForm* const*>(a_items._data) + a_items.size;
    for (; item != last; ++item) {
        result = a_visitor(*item);
        if (result != ForEachResult23fa80::kContinue) {
            break;
        }
    }
    return result;
}

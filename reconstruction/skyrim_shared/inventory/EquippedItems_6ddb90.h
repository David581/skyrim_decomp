// Source exposure: mixed (the pinned image listing and its run-time type information; community headers, also through the included headers; through skyrim_shared/inventory/InventoryEntryData_22a610.h: sibling sources, sibling symbol map names, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEquipSlot: EXE_RTTI STANDIN
// EquippedItem_6ddb90, object, extraList, equipSlot, EquippedItems_6ddb90, items, LoadGame, AppendExtraList, ReadForm_6ddb90, a_buffer, a_list, a_extra: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/inventory/InventoryEntryData_22a610.h"

// Where on the body something is worn. Only its base is needed here.
class BGSEquipSlot : public TESForm
{
};

// One thing that is worn.
struct EquippedItem_6ddb90
{
    TESBoundObject* object;     // 00
    ExtraDataList*  extraList;  // 08
    BGSEquipSlot*   equipSlot;  // 10
};
static_assert(sizeof(EquippedItem_6ddb90) == 0x18, "EquippedItem_6ddb90 size");

// The things that are worn, as a saved game keeps them. NOTE: the merged unmapped/support/Obj5c36c0.h has one of these at 98 of its owner.
class EquippedItems_6ddb90
{
public:
    // Reads the entries from a save and adds them.
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x6ddb90

    BSTArray<EquippedItem_6ddb90, BSTArrayHeapAllocator> items;  // 00
};
static_assert(sizeof(EquippedItems_6ddb90) == 0x18, "EquippedItems_6ddb90 size");

// Puts an extra list at the end of a list of them; the first one goes into the list itself.
inline void AppendExtraList(BSSimpleList<ExtraDataList*>& a_list, ExtraDataList* a_extra)
{
    if (a_extra) {
        BSSimpleList<ExtraDataList*>* last = &a_list;
        while (last->next) {
            last = last->next;
        }
        if (last->item) {
            last->next = new BSSimpleList<ExtraDataList*>(a_extra);
        } else {
            last->item = a_extra;
        }
    }
}

// Reads the ID of a form from a save and finds the form; null when there is none or it is not a T.
template <class T>
inline T* ReadForm_6ddb90(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    a_buffer->ReadFormID(formID);
    return dynamic_cast<T*>(TESForm::LookupByID(formID));
}

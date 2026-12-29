// Source exposure: mixed (the pinned image listing and its run-time type information; community headers, also through the included headers; through skyrim_shared/inventory/InventoryEntryData_22a610.h: sibling sources, sibling symbol map names, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x6ddb90 ?LoadGame@EquippedItems_6ddb90@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// 0x6ddb90 EquippedItems_6ddb90::LoadGame
// Adapted bodies: none
#include "EquippedItems_6ddb90.h"

// Reads the number of entries and then each one: its object, its extra lists, of which the first is kept, and its slot.
void EquippedItems_6ddb90::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t count = 0;
    a_buffer->LoadDataEndian(&count, sizeof(count), sizeof(count));
    for (std::uint32_t i = 0; i < count; ++i) {
        BSSimpleList<ExtraDataList*> extraLists;
        TESBoundObject* const        object = ReadForm_6ddb90<TESBoundObject>(a_buffer);

        const std::uint32_t extraCount = a_buffer->LoadVariableSizedValue();
        for (std::uint32_t extraNumber = 1; extraNumber <= extraCount; ++extraNumber) {
            ExtraDataList* const extra = new ExtraDataList;
            extra->LoadGame(a_buffer);
            AppendExtraList(extraLists, extra);
        }

        BGSEquipSlot* const slot = ReadForm_6ddb90<BGSEquipSlot>(a_buffer);

        const std::uint32_t index = items.Add();
        if (index != BSTArrayBase::kNoIndex) {
            EquippedItem_6ddb90& item = items[index];
            item.object = object;
            item.extraList = extraLists.item;
            item.equipSlot = slot;
        }
    }
}

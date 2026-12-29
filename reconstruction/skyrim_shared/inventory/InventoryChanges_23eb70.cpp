// Source exposure: mixed (community headers; CrashLogger PDB names; sibling names, and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list, the entry and the memory context come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x23eb70 InventoryChanges_23eb70::LoadGame
// CI hash: 0x23eb70 ?LoadGame@InventoryChanges_23eb70@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: none; BSSimpleList::AddHead and AutoMemContext are included, not copied
#include "InventoryChanges_23eb70.h"

// Reads the entries of the inventory; an entry whose object is gone or cannot lie in a container is dropped. While the
// entries are read, the buffer names no form and only the item changes; its own values are put back at the end.
void InventoryChanges_23eb70::LoadGame(BGSLoadFormBuffer* a_buffer)
{
    AutoMemContext memoryContext(kInventoryMemoryContext);

    TESForm* const       owner = a_buffer->GetForm();
    const BGSChangeFlags changeFlags = a_buffer->changeFlags;
    const BGSChangeFlags oldChangeFlags = a_buffer->oldChangeFlags;
    a_buffer->form = nullptr;
    a_buffer->changeFlags = kItemExtraData;
    a_buffer->oldChangeFlags = {};

    const std::uint32_t entryCount = a_buffer->LoadVariableSizedValue();
    for (std::uint32_t i = 0; i < entryCount; ++i) {
        InventoryEntryData_23eb70* entry = new InventoryEntryData_23eb70();
        entry->LoadGame(a_buffer, static_cast<TESObjectREFR*>(owner));
        if (!entry->object || !TESContainer::ContainerCanHoldForm(entry->object)) {
            entry->DestroyExtraLists();
            delete entry;
            entry = nullptr;
        }
        AddEntry(entry);
    }

    a_buffer->form = owner;
    a_buffer->changeFlags = changeFlags;
    a_buffer->oldChangeFlags = oldChangeFlags;
}

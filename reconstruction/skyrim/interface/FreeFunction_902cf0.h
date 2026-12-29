// Source exposure: mixed (the pinned image listing; through skyrim/interface/InventoryMenu_9457b0.h and the headers it includes, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing, after the merged InventoryMenu::Function9457b0 (skyrim/interface/InventoryMenu_9457b0.cpp).
// Adapted bodies: the walk over the entries follows InventoryMenu::Function9457b0 (skyrim/interface/InventoryMenu_9457b0.cpp).
// Function902cf0, Filter904840, Filter904840::Function904840: GUESS(low) STANDIN
// a_list, a_changes, a_filter, a_entry, entry, index, actor, owner, ownerHandle, item: GUESS(low)
// ItemList, ItemList::Function904df0, Function940e50, Item, obj: from skyrim/interface/InventoryMenu_9457b0.h, labelled there
// InventoryChanges, InventoryEntryData, GetInventoryItemAt: from skyrim_shared/inventory/InventoryEntryData_9457b0.h, labelled there
// ObjectRefHandle, ReferencePtr, Actor, Actor::Function941130, CreateRefHandle, AsActor: from skyrim_shared/refs/TESObjectREFR_69ff80.h, labelled there; hNull: from skyrim_shared/refs/BSPointerHandle_5e4540.h, labelled there
#pragma once

#include "InventoryMenu_9457b0.h"

// Says which entries the list takes. guess: a part of the barter menu.
class Filter904840
{
public:
    bool Function904840(InventoryEntryData* a_entry);  // callee at 0x904840
};

// Adds the entries that the filter takes to the list.
void Function902cf0(ItemList* a_list, InventoryChanges* a_changes, Filter904840* a_filter);  // compared: 0x902cf0

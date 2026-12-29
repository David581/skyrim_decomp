// Source exposure: mixed (the pinned image listing; FO4 sibling names, community headers and sibling sources through SaveEntriesFunctor_9c9710.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner9aed60, Item9adfc0, Save, unk00, formID, unk1C, table, Function9adfc0, a_context, a_storage, SaveItems, ok, context, storage, a_item, items: GUESS(low) STANDIN
// SavedTable, BSContainer, GameScript::WriteFormIDToSave, BSStorage, BSStorage::WriteValue: from SaveEntriesFunctor_9c9710.h, BSStorage_9b0ce0.h and the headers they include, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSStorage_9b0ce0.h"
#include "skyrim/papyrus/SaveEntriesFunctor_9c9710.h"

// An entry of the saved table; saves itself. guess: the context is some shared state of the save.
class Item9adfc0
{
public:
    bool Function9adfc0(void* a_context, BSStorage& a_storage);  // callee at 0x9adfc0
};

// An object that is saved as its form number, a count and then its entries.
class Owner9aed60
{
public:
    // Writes the form number, the count of entries and each entry; stops at the first failure.
    bool Save(void* a_context, BSStorage& a_storage);  // compared: 0x9aed60

    std::uint8_t                           unk00[0x18];  // 00
    std::uint32_t                          formID;       // 18
    std::uint8_t                           unk1C[0xC];   // 1C
    SavedTable<std::uint32_t, Item9adfc0*> table;        // 28
};
static_assert(offsetof(Owner9aed60, formID) == 0x18, "Owner9aed60::formID offset");
static_assert(offsetof(Owner9aed60, table) == 0x28, "Owner9aed60::table offset");

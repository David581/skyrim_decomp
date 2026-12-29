// Source exposure: mixed (the pinned image listing; community declarations and FNV sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor, PlayerCharacter, ExtraDataList, BSSimpleList, NiPointer, GFxValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via the headers, labelled there
// TESObjectREFR::GetOwner: CRASHLOGGER_PDB(59818@2026.10.24) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); via the header
// Function9143f0, *_9143f0, IsAllowedFilter940f40, Function75b130, g_isStealing1971ba0, GetFilterFlag, GetValue, members, parameters: GUESS(low) STANDIN
#pragma once

#include "skyrim/interface/GFxValue_918c30.h"
#include "skyrim_shared/refs/TESObjectREFR_1d9d90.h"

#include <cstddef>
#include <cstdint>

extern const char g_isStealing1971ba0[];  // member name, at 0x1971ba0

// What an inventory notes about one kind of item.
struct InventoryEntryData_9143f0
{
    std::int32_t GetValue() const;  // callee at 0x2289c0

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
};

// One row of an item menu.
struct Item_9143f0
{
    std::int32_t GetFilterFlag() const;  // callee at 0x915090

    InventoryEntryData_9143f0* GetEntry() const { return entry; }

    void*                      vftable;    // 00
    InventoryEntryData_9143f0* entry;      // 08
    ObjectRefHandle            container;  // 10
    GFxValue                   obj;        // 18
};
static_assert(offsetof(Item_9143f0, obj) == 0x18, "Item_9143f0::obj offset");

struct ItemArray_9143f0
{
    Item_9143f0** begin() const { return size == 0 ? nullptr : data; }
    Item_9143f0** end() const { return size == 0 ? nullptr : data + size; }

    Item_9143f0** data;      // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
};
static_assert(offsetof(ItemArray_9143f0, size) == 0x10, "ItemArray_9143f0::size offset");

// Who the items would be taken from.
struct StealQuery_9143f0
{
    ObjectRefHandle source;    // 00
    bool            isExempt;  // 04
};

bool IsAllowedFilter940f40(std::int32_t a_filter);                                              // callee at 0x940f40
bool Function75b130(PlayerCharacter* a_player, TESForm* a_owner, std::int32_t a_value);        // callee at 0x75b130
std::int32_t Function9143f0(const ItemArray_9143f0& a_items, const StealQuery_9143f0& a_query);

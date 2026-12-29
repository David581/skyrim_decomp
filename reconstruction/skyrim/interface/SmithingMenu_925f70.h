// Source exposure: mixed (community declarations; the executable's run-time type information through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the members of the entries come from the included header; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// InventoryEntryData, object, extraLists, countDelta, AddExtraList, BSSimpleList, item, next, ExtraDataList, ExtraDataList::ExtraDataList, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SmithingMenu925f70, SmithingItemEntryArray925f70, GetItems, ToggleEntry925f70, Function928b60, entries, unk118, highlighted, selected, unk158, preview, kNone, kSmallestGain, SetHealth, a_index, a_list, a_flag, a_health, unk14, unk<offset>: GUESS(low)
// CraftingSubMenus::SmithingMenu, SmithingItemEntry, BSTArrayWithAccess: from CraftingSubMenu_9187f0.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "CraftingSubMenu_9187f0.h"

class TESBoundObject;

// The extra data of one item. Only its size and the functions used here are declared.
class ExtraDataList
{
public:
    ExtraDataList();  // callee at 0x157420

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0
    void SetHealth(float a_health);                 // callee at 0x160630

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A singly linked list whose head node is stored in place. Only its layout is used here.
template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

// Some items of one kind with their extra data.
class InventoryEntryData
{
public:
    InventoryEntryData(const InventoryEntryData& a_rhs);  // callee at 0x227f70
    ~InventoryEntryData();                                // callee at 0x228110

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void AddExtraList(ExtraDataList* a_list, bool a_flag);  // callee at 0x228290

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// The entries of the menu, with access for changes.
class SmithingItemEntryArray925f70 : public BSTArrayWithAccess<CraftingSubMenus::SmithingMenu::SmithingItemEntry>
{
public:
    // The first element.
    CraftingSubMenus::SmithingMenu::SmithingItemEntry* GetItems() { return static_cast<CraftingSubMenus::SmithingMenu::SmithingItemEntry*>(this->data); }
};

// The grindstone and workbench menu with the members that the merged header leaves out.
class SmithingMenu925f70 : public CraftingSubMenus::SmithingMenu
{
public:
    static constexpr std::uint32_t kNone = 0xFFFFFFFF;
    static constexpr float         kSmallestGain = 1.0f;

    void ToggleEntry925f70(std::uint32_t a_index);  // compared: 0x925f70
    void Function928b60();                          // callee at 0x928b60

    SmithingItemEntryArray925f70          entries;      // 100
    std::uint8_t                          unk118[0x38]; // 118
    std::uint32_t                         highlighted;  // 150
    std::uint32_t                         selected;     // 154
    std::uint64_t                         unk158;       // 158
    InventoryEntryData*                   preview;      // 160; the improved item as it would look
};
static_assert(offsetof(SmithingMenu925f70, entries) == 0x100, "entries offset");
static_assert(offsetof(SmithingMenu925f70, selected) == 0x154, "selected offset");
static_assert(offsetof(SmithingMenu925f70, preview) == 0x160, "preview offset");

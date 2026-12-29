// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnchantConstructMenu_927750, CraftingSubMenus: EXE_RTTI STANDIN
// listEntries, selected: STANDIN GUESS(low); as the merged EnchantConstructMenu names them
// EnchantConstructMenu, CraftingSubMenu, CategoryListEntry, Selections, InventoryEntry228bc0, GFxValue, BSTArrayWithAccess: from the included headers, labelled there
// Function927750, Function928d50, Entry, ItemEntry, data, enchantmentCost, g_string1973ea8, kDisenchantKinds, kSoulGemKind, IsObject, unk100, unk130, unk1A0, shown, soulGem, a_filter, a_fullRebuild, a_index, a_arg2, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "EnchantConstructMenu_928890.h"
#include "../../skyrim_shared/inventory/InventoryEntry228bc0.h"

extern const char g_string1973ea8[];  // data at 0x1973ea8, the script function that refreshes the list

namespace CraftingSubMenus
{
    // The merged EnchantConstructMenu does not name the cost of the enchantment.
    class EnchantConstructMenu_927750 : public CraftingSubMenu
    {
    public:
        using Entry = EnchantConstructMenu::CategoryListEntry;

        // A line for an item; the merged ItemChangeEntry has no members of its own.
        class ItemEntry : public Entry
        {
        public:
            InventoryEntry228bc0* data;  // 18
        };
        static_assert(offsetof(ItemEntry, data) == 0x18, "ItemEntry data offset");

        void Function927750(std::uint32_t a_filter, bool a_fullRebuild);  // compared: 0x927750
        bool Function928d50(std::uint32_t a_index, bool a_arg2);          // callee at 0x928d50

        std::uint8_t                                          unk100[0x18];     // 100
        BSTArrayWithAccess<BSTSmartPointer<Entry>>            listEntries;      // 118
        std::uint8_t                                          unk130[0x40];     // 130
        EnchantConstructMenu::Selections                      selected;         // 170
        std::uint8_t                                          unk1A0[0x74];     // 1A0
        float                                                 enchantmentCost;  // 214
    };
    static_assert(offsetof(EnchantConstructMenu_927750, listEntries) == 0x118, "EnchantConstructMenu_927750 listEntries offset");
    static_assert(offsetof(EnchantConstructMenu_927750, enchantmentCost) == 0x214, "EnchantConstructMenu_927750 enchantmentCost offset");
}

// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x927750 CraftingSubMenus::EnchantConstructMenu_927750::Function927750
// CI hash: 0x927750 ?Function927750@EnchantConstructMenu_927750@CraftingSubMenus@@QEAAXI_N@Z
// Adapted bodies: none
#include "EnchantConstructMenu_927750.h"

namespace
{
    // The kinds of lines this function leaves alone or treats apart; the names are guesses.
    constexpr std::uint32_t kDisenchantKinds = 0xA;
    constexpr std::uint32_t kSoulGemKind = 0x40;

    // Whether functions can be called on a script value. guess: the type was an enumeration, whose values are signed; the merged GFxValue::IsObject compares unsigned numbers.
    inline bool IsObject(const GFxValue& a_value)
    {
        switch (static_cast<std::int32_t>(a_value._type & GFxValue::kTypeMask)) {
        case GFxValue::kObject:
        case GFxValue::kArray:
        case GFxValue::kDisplayObject:
            return true;
        default:
            return false;
        }
    }
}

// Marks which lines can be chosen under a filter, then has the script redraw the list.
void CraftingSubMenus::EnchantConstructMenu_927750::Function927750(std::uint32_t a_filter, bool a_fullRebuild)
{
    for (std::uint32_t i = 0; i < listEntries.size; ++i) {
        const ItemEntry* const entry = static_cast<ItemEntry*>(listEntries[i].get());
        if (!(entry->filterFlag & kDisenchantKinds)) {
            const std::uint32_t shown = entry->filterFlag & a_filter;
            bool                enabled;
            if (entry->filterFlag == kSoulGemKind && selected.effects.size > 0) {
                InventoryEntry228bc0* const soulGem = entry->data;
                enabled = shown && static_cast<float>(soulGem->GetSoulValue()) >= enchantmentCost;
            } else {
                enabled = shown && Function928d50(i, false);
            }
            listEntries[i].get()->enabled = enabled;
        }
    }
    if (IsObject(craftingMenu)) {
        const GFxValue argument(a_fullRebuild);
        craftingMenu.Invoke(g_string1973ea8, nullptr, &argument, 1);
    }
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing). The included GFxValue header records sibling comparisons of its own.
// Code origin: written from the pinned image listing; the class layouts are declarations from CommonLibSSE-NG; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x928890 CraftingSubMenus::EnchantConstructMenu::UpdateInterface
// CanRename, label, textData, a_entry: GUESS(low)
// Adapted bodies: none.
#include "EnchantConstructMenu_928890.h"

namespace CraftingSubMenus
{
    namespace
    {
        // Whether the item to be made may get a name of its own: not one whose name comes from a message or a quest.
        inline bool CanRename(const InventoryEntryData* a_entry)
        {
            if (a_entry && a_entry->extraLists && a_entry->extraLists->item) {
                const ExtraTextDisplayData* const textData = a_entry->extraLists->item->GetExtraTextDisplayData();
                if (textData && (textData->displayNameText || textData->ownerQuest)) {
                    return false;
                }
            }
            return true;
        }
    }

    // Shows the item or enchantment that goes with the current choice, then lists the required parts and sets the
    // texts of the buttons.
    void EnchantConstructMenu::UpdateInterface()
    {
        if (craftItemPreview &&
            (((currentCategory == Category::Item || currentCategory == Category::Enchantment) && selected.effects.size > 0) ||
             (currentCategory != Category::Disenchant && selected.item.get() && selected.soulGem.get() && selected.effects.size != 0))) {
            Function9174d0(craftItemPreview);
        } else if (currentCategory == Category::Enchantment && highlightIndex < listEntries.size &&
                   listEntries[highlightIndex].get()->selected &&
                   createEffectFunctor.createdEnchantment) {
            Function917610(createEffectFunctor.createdEnchantment);
        } else if (hasHighlightedEntry && highlightIndex < listEntries.size) {
            listEntries[highlightIndex].get()->ShowInItemCard(this);
        } else if (craftItemPreview) {
            Function9174d0(craftItemPreview);
        }

        Function9280e0();

        if (!buttonText.IsArray()) {
            return;
        }

        const char* label;
        if (highlightIndex < listEntries.size &&
            (listEntries[highlightIndex].get()->filterFlag &
             (static_cast<std::uint32_t>(FilterFlag::DisenchantWeapon) | static_cast<std::uint32_t>(FilterFlag::DisenchantArmor)))) {
            label = g_setting20affa8.data.s;
        } else {
            label = g_setting20abe68.data.s;
        }
        buttonText.SetElement(0, GFxValue(label));

        label = "";
        if (selected.item.get() && selected.soulGem.get() && selected.effects.size != 0 &&
            currentCategory != Category::Disenchant && CanRename(craftItemPreview)) {
            label = g_setting20aff78.data.s;
        }
        buttonText.SetElement(2, GFxValue(label));
        buttonText.SetElement(3, GFxValue(currentCategory != Category::Disenchant ? g_setting20afa50.data.s : ""));

        craftingMenu.Invoke(g_string19739a8, nullptr, nullptr, 0);
    }
}

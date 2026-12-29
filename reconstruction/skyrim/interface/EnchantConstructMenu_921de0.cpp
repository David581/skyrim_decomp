// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources of the included shared headers; sibling sources only as resemblances that the origin check found).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x921de0 CraftingSubMenus::EnchantConstructMenu::Function921de0
// CI hash: 0x921de0 ?Function921de0@EnchantConstructMenu@CraftingSubMenus@@QEAAXXZ
#include "EnchantConstructMenu_921de0.h"

namespace
{
constexpr std::uint8_t kCanLearn921de0 = 0xA;  // guess: the kinds of row whose item can be taken apart
}

// Destroys the marked item and teaches the player its enchantment, then tells the player with a message box.
void CraftingSubMenus::EnchantConstructMenu::Function921de0()
{
    if (highlightIndex < listEntries._size) {
        const CategoryListEntry* const entry = listEntries[highlightIndex];
        if (entry->flags & kCanLearn921de0) {
            InventoryEntryData* const item = entry->data;
            EnchantmentItem*          enchantment = item->GetEnchantment();
            if (enchantment) {
                const float cost = enchantment->CalculateCost(nullptr);
                if (enchantment->baseEnchantment) {
                    enchantment = enchantment->baseEnchantment;
                }
                enchantment->Function1e6150(true);
                const float      experience = g_learnExperience20a9380 * cost;
                const ActorValue skill = static_cast<ActorValue>(furniture->usesSkill);
                if (skill >= ActorValue::kOneHanded && skill <= ActorValue::kEnchanting) {
                    g_player3230778->UseSkill(skill, experience, nullptr, 0);
                }
                UpdateCraftingInfo(ActorValue::kEnchanting);
                PlayerCharacter* const player = g_player3230778;
                player->RemoveItem(item->object, 1, ITEM_REMOVE_REASON::kRemove, item->FirstExtraList(), nullptr, nullptr, nullptr);
                Function9212b0(true);
                Function9262d0(false);
                view.Invoke(kUpdateItemDisplay1973cb8, nullptr, nullptr, 0);

                MessageBoxData* const message = new MessageBoxData;
                const char* const     format = g_learnedText20affe0;
                message->unk10.Format127190(format, enchantment->GetFullName());
                message->unk20.Add1447d0(g_okText20abc78);
                message->unk38 = 0x19;
                message->unk48 = 4;
                Function962a90(message);
                PlaySound(kDestroySound1973ef0);
                PlaySound(kLearnSound1973f08);
            }
        }
    }
}

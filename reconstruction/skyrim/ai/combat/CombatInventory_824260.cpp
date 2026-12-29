// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, except the body named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x824260 CombatInventory_824260::Update
// CI hash: 0x824260 ?Update@CombatInventory_824260@@QEAAXXZ
// SortItems, a_items, kCategoryCount, category, item, score, attacker, equipped, form: GUESS(low)
// Adapted bodies: CombatInventory::VerifyEquippedItems, inlined into CombatInventory_824260::Update, from CombatInventory::VerifyEquippedItems in skyrim/ai/combat/CombatInventory_8299d0.cpp (MIT)
#include "CombatInventory_824260.h"

// Unequips and forgets each equipped item that the actor no longer holds in the item's slot. Unarmed counts as an empty slot.
// The separate copy of this function is compared at 0x8299d0 in CombatInventory_8299d0.cpp; the image has it inlined below.
inline void CombatInventory::VerifyEquippedItems()
{
    const CombatActorLock attacker(parentController->GetAttacker());
    for (std::uint32_t i = 0; i < equippedItems.size(); ++i) {
        const EquippedItem& equipped = equippedItems[i];
        TESForm* const item = equipped.item->item;
        if (item->Function1d7470()) {
            TESForm* form = nullptr;
            if (equipped.item->item != g_unarmedWeapon) {
                form = equipped.item->item;
            }
            if (attacker.actor->currentProcess->GetEquippedItem(equipped.item->itemSlot.equipSlot) != form) {
                equipped.item->Unequip(parentController);
                equippedItems.RemoveAt(i, 1);
                --i;
            }
        }
    }
}

namespace
{
    constexpr std::uint32_t kCategoryCount = 7;

    // Puts the whole list in order.
    inline void SortItems(BSTArray<NiPointer<CombatInventoryItem>>& a_items, CompareItemsFunction a_compare)
    {
        if (a_items.size() > 1) {
            SortItems_82a320(a_items, a_compare, 0, a_items.size() - 1);
        }
    }
}

// Once the timer has run out, or at once after a change: rates and sorts the items of every category, and puts away what the actor no longer holds.
void CombatInventory_824260::Update()
{
    if (dirty) {
        RefreshSpellList();
        dirty = false;
        equippedTimer.timer = -1.0f;
    }
    if (equippedTimer.IsElapsed()) {
        for (std::uint32_t category = 0; category < kCategoryCount; ++category) {
            for (std::uint32_t i = 0; i < inventoryItems[category].size(); ++i) {
                NiPointer<CombatInventoryItem>* const item = inventoryItems[category].begin() + i;
                const float score = (*item)->CalculateScore(parentController);
                (*item)->itemScore = score;
            }
            SortItems(inventoryItems[category], CompareItems_82a100);
        }
        VerifyEquippedItems();
        Function8283a0();
        equippedTimer.Start(1.0f);
    }
}

// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x946fe0 Function946fe0
// Adapted bodies: none
#include "FreeFunction_946fe0.h"

// Tells how full an enchanted item is, in percent; an item without a charge counts as full.
// The charge of an item in use is an actor value of the player.
float Function946fe0(InventoryEntryData* a_entry, bool a_ignoreWorn)
{
    constexpr float        kFullPercent = 100.0f;
    constexpr std::int32_t kNoActorValue = -1;

    float percent = kFullPercent;
    if (a_entry) {
        TESForm*            object = a_entry->object;
        ExtraDataList*      extraData = a_entry->GetFirstExtraData();
        EnchantmentItem*    enchantment = object->GetEnchantment(extraData);
        const std::uint16_t maxCharge = object->GetMaxCharge(extraData);
        if (enchantment && maxCharge) {
            if (!a_ignoreWorn && a_entry->IsWorn()) {
                const std::int32_t chargeValue = enchantment->GetCostActorValue(a_entry->GetWornExtraDataList(true) ? 0 : 1);
                percent = (chargeValue != kNoActorValue ? g_player3230778->actorValueOwner.GetActorValue(chargeValue) : 0.0f) * percent / maxCharge;
            } else if (extraData) {
                percent = a_entry->GetItemCharge() * percent / maxCharge;
            }
        }
    }
    return percent;
}

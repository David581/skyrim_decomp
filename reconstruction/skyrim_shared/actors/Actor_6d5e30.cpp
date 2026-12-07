// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d5e30 Actor::UpdateArmorAbility
// Adapted bodies: none
#include "Actor_6d5e30.h"

// Applies the enchantment of a worn armor piece through the instant magic caster.
void Actor::UpdateArmorAbility(TESForm* a_armor, ExtraDataList* a_extra)
{
    if (a_armor->formType == 0x1A) {
        EnchantmentItem* enchant = a_armor->LookupEnchantment(a_extra);
        if (enchant) {
            GetMagicCaster(3)->ApplyEnchantmentTo6d5e30(enchant, a_armor, false);
        }
    }
}

// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x83c6a0 (skyrim/ai/combat/CombatInventoryItemMagicT_83c6a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// CombatInventoryItemMagicT_83fc10, Function83fc10, CheckBase_82e880, CheckEquip_838340: GUESS(low)
#pragma once
#include <cstdint>

class CombatInventoryItemMagicT_83fc10
{
public:
    struct Caster
    {
        bool CheckEquip_838340(const CombatInventoryItemMagicT_83fc10* a_item);
    };

    bool CheckBase_82e880(Caster* a_caster);
    bool Function83fc10(Caster* a_caster);  // compared: 0x83fc10
};

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x83c6a0 (skyrim/ai/combat/CombatInventoryItemMagicT_83c6a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x83fc10 CombatInventoryItemMagicT_83fc10::Function83fc10
// CI hash: 0x83fc10 ?Function83fc10@CombatInventoryItemMagicT_83fc10@@QEAA_NPEAUCaster@1@@Z
#include "CombatInventoryItemMagicT_83fc10.h"

// guess: same compiled code as 0x83fc10 apart from relocated fields; its role here is not established.
bool CombatInventoryItemMagicT_83fc10::Function83fc10(Caster* a_caster)
{
    return CheckBase_82e880(a_caster) && a_caster->CheckEquip_838340(this);
}

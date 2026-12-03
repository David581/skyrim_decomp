// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x83c6a0 (skyrim/ai/combat/CombatInventoryItemMagicT_83c6a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x843020 CombatInventoryItemMagicT_843020::Function843020
// CI hash: 0x843020 ?Function843020@CombatInventoryItemMagicT_843020@@QEAA_NPEAUCaster@1@@Z
#include "CombatInventoryItemMagicT_843020.h"

// guess: same compiled code as 0x843020 apart from relocated fields; its role here is not established.
bool CombatInventoryItemMagicT_843020::Function843020(Caster* a_caster)
{
    return CheckBase_82e880(a_caster) && a_caster->CheckEquip_838340(this);
}

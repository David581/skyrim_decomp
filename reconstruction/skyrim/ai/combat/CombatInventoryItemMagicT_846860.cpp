// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x83c6a0 (skyrim/ai/combat/CombatInventoryItemMagicT_83c6a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x846860 CombatInventoryItemMagicT_846860::Function846860
// CI hash: 0x846860 ?Function846860@CombatInventoryItemMagicT_846860@@QEAA_NPEAUCaster@1@@Z
#include "CombatInventoryItemMagicT_846860.h"

// guess: same compiled code as 0x846860 apart from relocated fields; its role here is not established.
bool CombatInventoryItemMagicT_846860::Function846860(Caster* a_caster)
{
    return CheckBase_82e880(a_caster) && a_caster->CheckEquip_838340(this);
}

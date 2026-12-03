// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x83c6a0 (skyrim/ai/combat/CombatInventoryItemMagicT_83c6a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x842780 CombatInventoryItemMagicT_842780::Function842780
// CI hash: 0x842780 ?Function842780@CombatInventoryItemMagicT_842780@@QEAA_NPEAUCaster@1@@Z
#include "CombatInventoryItemMagicT_842780.h"

// guess: same compiled code as 0x842780 apart from relocated fields; its role here is not established.
bool CombatInventoryItemMagicT_842780::Function842780(Caster* a_caster)
{
    return CheckBase_82e880(a_caster) && a_caster->CheckEquip_838340(this);
}

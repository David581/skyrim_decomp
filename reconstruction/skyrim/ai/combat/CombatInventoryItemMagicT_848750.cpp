// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x83c6a0 (skyrim/ai/combat/CombatInventoryItemMagicT_83c6a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x848750 CombatInventoryItemMagicT_848750::Function848750
// CI hash: 0x848750 ?Function848750@CombatInventoryItemMagicT_848750@@QEAA_NPEAUCaster@1@@Z
#include "CombatInventoryItemMagicT_848750.h"

// guess: same compiled code as 0x848750 apart from relocated fields; its role here is not established.
bool CombatInventoryItemMagicT_848750::Function848750(Caster* a_caster)
{
    return CheckBase_82e880(a_caster) && a_caster->CheckEquip_838340(this);
}

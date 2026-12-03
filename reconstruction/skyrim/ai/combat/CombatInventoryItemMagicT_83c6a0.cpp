// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x83c6a0 CombatInventoryItemMagicT_83c6a0::Function83c6a0
// CI hash: 0x83c6a0 ?Function83c6a0@CombatInventoryItemMagicT_83c6a0@@QEAA_NPEAUCaster@1@@Z
// Adapted bodies: none
#include "CombatInventoryItemMagicT_83c6a0.h"

bool CombatInventoryItemMagicT_83c6a0::Function83c6a0(Caster* a_caster)
{
    return CheckBase_82e880(a_caster) && a_caster->CheckEquip_838340(this);
}

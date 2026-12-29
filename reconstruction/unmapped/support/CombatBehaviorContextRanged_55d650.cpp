// Source exposure: mixed (community declarations; sibling names and CrashLogger PDB names through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x55d650 CombatBehaviorContextRanged_55d650::CombatBehaviorContextRanged_55d650
// CI hash: 0x55d650 ??0CombatBehaviorContextRanged_55d650@@QEAA@PEAVCombatInventoryItemRanged_55d650@@@Z
// Adapted bodies: none
#include "CombatBehaviorContextRanged_55d650.h"

namespace
{
    constexpr std::uint32_t kPriority = 4;
}

// Makes the object that aims the weapon, or nothing when the weapon has nothing to shoot.
CombatBehaviorContextRanged_55d650::CombatBehaviorContextRanged_55d650(CombatInventoryItemRanged_55d650* a_item)
{
    const ActorHolder_55d650      attacker(GetController55d650()->GetAttacker());
    TESObjectWEAP_55d650* const   weapon = a_item->weapon;
    const AmmoSource_55d650* const ammo = a_item->Function82d6e0();
    if (ammo && ammo->GetProjectile()) {
        aim = new CombatProjectileAimController_55d650(GetController55d650(), ammo->GetProjectile(), weapon->GetUnk90(), attacker.actor->Function692260(weapon), a_item->Slot06(), kPriority);
        aim->weapon = weapon;
        aim->SetUnkA0(g_value20a1c00);
    }
}

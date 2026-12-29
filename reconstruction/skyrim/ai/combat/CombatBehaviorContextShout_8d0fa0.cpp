// Source exposure: mixed (2013 map symbol names; community declarations and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the actor lock is that of the merged skyrim/ai/combat/CombatActorRef.h, used as in its unit CombatBehaviorTree_874360
// Adapted bodies: none
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8d0fa0 CombatBehaviorContextShout::CalcShoutChance
// CI hash: 0x8d0fa0 ?CalcShoutChance@CombatBehaviorContextShout@@QEAAMXZ
#include "CombatBehaviorContextShout_8d0fa0.h"

// The chance that the attacker shouts now: certain in flight, otherwise what the caster works out.
float CombatBehaviorContextShout::CalcShoutChance()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    const CombatActorLock       attacker(thread->controller->combatController->GetAttackerRef());
    const FLY_STATE             flyState = GetFlyState(attacker.actor);
    float                       chance;
    if (flyState != FLY_STATE::kNone && flyState != FLY_STATE::kPerching) {
        chance = 1.0f;
    } else {
        chance = CalcCastMagicChance();
    }
    return chance;
}

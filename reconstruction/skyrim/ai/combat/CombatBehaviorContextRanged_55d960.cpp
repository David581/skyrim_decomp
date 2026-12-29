// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the function follows CombatCasterData_8b4520::Function8b4520 of the merged skyrim/ai/combat/CombatCasterData_8b4520.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x55d960 CombatBehaviorContextRanged::Function55d960
// CI hash: 0x55d960 ?Function55d960@CombatBehaviorContextRanged@@QEAAXXZ
// Adapted bodies: CombatBehaviorContextRanged::Function55d960, after CombatCasterData_8b4520::Function8b4520 of the merged skyrim/ai/combat/CombatCasterData_8b4520.cpp; FixedStrings::GetSingleton, as in the merged skyrim/magic/NonActorMagicCaster_5d91e0.h (both MIT)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "CombatBehaviorContextRanged_55d960.h"

// Reads the time at which the animation of the attacker lets the arrow go, if the aim controller does not have it yet.
void CombatBehaviorContextRanged::Function55d960()
{
    if (aimController) {
        aimController->flags |= CombatProjectileAimController::kReleaseTimeRead;
        if (std::fabs(aimController->releaseTime) <= CombatProjectileAimController::kNoTime) {
            const CombatActorLock  attacker(GetCurrentCombatController()->GetAttackerRef());
            CombatAnimation_55d960 animation(attacker.actor, CombatAnimation_55d960::Index::kUnk6);
            float                  time = 0.0f;
            if (animation.Function80e1a0() && animation.Function80e1d0(FixedStrings::GetSingleton()->arrowRelease, time)) {
                aimController->releaseTime = time;
            }
        }
    }
}

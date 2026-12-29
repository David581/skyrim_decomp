// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources through the included CombatPath.h, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x8b4b00 CombatBehaviorContextMagic::Function8b4b00
// CI hash: 0x8b4b00 ?Function8b4b00@CombatBehaviorContextMagic@@QEAA_NM@Z
// aimed, target, targetRef: GUESS(low)
#include "CombatBehaviorContextMagic_8b4b00.h"

// Whether the aim is within an angle; without an aim controller it always is. The target is kept alive for the check.
bool CombatBehaviorContextMagic::Function8b4b00(float a_angle)
{
    bool aimed = true;
    if (aimController) {
        const CombatActorRef  targetRef = caster->GetMagicTarget(CurrentController());
        const CombatActorLock target(targetRef);
        aimed = aimController->CheckAim(a_angle);
    }
    return aimed;
}

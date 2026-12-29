// Source exposure: mixed (2013 map symbol names; community declarations and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the actor lock is that of the merged skyrim/ai/combat/CombatActorRef.h, used as in its unit CombatBehaviorTree_874360
// Adapted bodies: none
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x55dda0 CombatBehaviorContextRanged::CheckAim
// CI hash: 0x55dda0 ?CheckAim@CombatBehaviorContextRanged@@QEBA_NXZ
#include "CombatBehaviorContextRanged_55dda0.h"

// Whether the shot is lined up. Without an aim controller there is nothing to wait for. The target is held
// while the controller checks the aim.
bool CombatBehaviorContextRanged::CheckAim() const
{
    bool aimed = true;
    if (aimController) {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        const CombatActorLock       target(thread->controller->combatController->GetTargetRef());
        aimed = aimController->CheckAim(g_firingArc_20a1be8);
    }
    return aimed;
}

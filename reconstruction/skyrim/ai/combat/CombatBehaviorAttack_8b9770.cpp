// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8b9770 CombatBehaviorAttack_8b9770::Update
// CI hash: 0x8b9770 ?Update@CombatBehaviorAttack_8b9770@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorAttack_8b9770.h"

// Unless the attacker is in one of the masked states, calls the context's function and returns to the parent node.
void CombatBehaviorAttack_8b9770::Update()
{
    const CombatActorLock attacker(g_currentThread_tls_0x6a0->controller->combatController->GetAttackerRef());
    if ((attacker.actor->actorState1 & 0xB0000000) == 0) {
        g_currentThread_tls_0x6a0->GetContext<Context8b8b40>()->Function8b8b40();
        g_currentThread_tls_0x6a0->Ascend();
    }
}

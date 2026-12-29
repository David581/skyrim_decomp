// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing as a twin of 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770): source copied, the class replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8b9a90 CombatBehaviorSpecialAttack_8b9a90::Update
// CI hash: 0x8b9a90 ?Update@CombatBehaviorSpecialAttack_8b9a90@@QEAAXXZ
// Adapted bodies: CombatBehaviorAttack_8b9770::Update, reconstruction/skyrim/ai/combat/CombatBehaviorAttack_8b9770.cpp, same change, MIT.
#include "CombatBehaviorSpecialAttack_8b9a90.h"

// Unless the attacker is in one of the masked states, calls the context's function and returns to the parent node.
void CombatBehaviorSpecialAttack_8b9a90::Update()
{
    const CombatActorLock attacker(g_currentThread_tls_0x6a0->controller->combatController->GetAttackerRef());
    if ((attacker.actor->actorState1 & 0xB0000000) == 0) {
        g_currentThread_tls_0x6a0->GetContext<Context8b8b40>()->Function8b8b40();
        g_currentThread_tls_0x6a0->Ascend();
    }
}

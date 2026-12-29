// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h and CombatBehaviorTreeNode.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: the behavior's Update is written from the pinned image listing as a twin of 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770): source copied, the name replaced; the node template's Slot04 follows the merged header CombatBehaviorTreeNodeObjectBase_879640.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8bae30 CombatBehaviorTreeNodeObjectBase_8bad30<CombatBehaviorSpecialAttack_8bae30>::Slot04
// CI hash: 0x8bae30 ?Slot04@?$CombatBehaviorTreeNodeObjectBase_8bad30@VCombatBehaviorSpecialAttack_8bae30@@@@UEAAXPEAVCombatBehaviorThread@@@Z
// Adapted bodies: CombatBehaviorAttack_8b9770::Update, reconstruction/skyrim/ai/combat/CombatBehaviorAttack_8b9770.cpp, same change, MIT; CombatBehaviorTreeNodeObjectBase::Slot04, reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_879640.h, CC0-1.0.
#include "CombatBehaviorSpecialAttack_8bae30.h"

// Unless the attacker is in one of the masked states, calls the context's function and returns to the parent node.
inline void CombatBehaviorSpecialAttack_8bae30::Update()
{
    const CombatActorLock attacker(g_currentThread_tls_0x6a0->controller->combatController->GetAttackerRef());
    if ((attacker.actor->actorState1 & 0xB0000000) == 0) {
        g_currentThread_tls_0x6a0->GetContext<Context8b8b40>()->Function8b8b40();
        g_currentThread_tls_0x6a0->Ascend();
    }
}

template void CombatBehaviorTreeNodeObjectBase_8bad30<CombatBehaviorSpecialAttack_8bae30>::Slot04(CombatBehaviorThread*);

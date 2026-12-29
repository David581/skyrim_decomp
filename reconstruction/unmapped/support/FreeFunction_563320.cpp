// Source exposure: mixed (the pinned image listing and its type descriptors; and, through CombatController.h: community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: written from the pinned image listing; the classes of the blackboard are those of CombatBlackboard_564360.h, see Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatBlackboard, CombatBlackboardOffsets, CombatBehaviorStack and FreeStackBuffer, from skyrim/ai/combat/CombatBlackboard_564360.h of pull request 7140 at 74f8a1f6e9, same contributor, MIT; there after unmapped/support/FreeFunction_55f110.cpp and unmapped/support/FreeFunction_8760c0.h (both of this project, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x563320 Function563320
// CI hash: 0x563320 ?Function563320@@YA_NPEAVCombatController@@M@Z
#include "FreeFunction_563320.h"

// Whether the target can be reached within a distance as far as the combat area goes; a refused distance is left on the blackboard.
bool Function563320(CombatController* a_controller, float a_distance)
{
    bool                  inside = true;
    const CombatActorLock target(a_controller->GetTarget());
    if (!IsInCombatArea(*a_controller, target.actor->GetWorldLocation(), a_distance)) {
        a_controller->blackboard->SetValue(g_combatBlackboardKey20b9ff0, a_distance);
        inside = false;
    }
    return inside;
}

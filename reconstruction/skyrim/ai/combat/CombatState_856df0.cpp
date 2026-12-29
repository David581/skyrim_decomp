// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json (fast floating point: the comparisons of floats carry no test for unordered values)
// 0x856df0 CombatState::CheckShouldHide
// CI hash: 0x856df0 ?CheckShouldHide@CombatState@@QEBA_NXZ
// Adapted bodies: CombatState::CheckShouldHide, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_e_f5.cpp:469 (CC0-1.0)
#include "CombatState_856df0.h"

// True for a fighter without reach who was attacked a moment ago, or who stands close in front of a distant enemy looking its way.
bool CombatState::CheckShouldHide() const
{
    bool result = false;
    const CombatInventory* const inventory = controller->inventory;
    const float actorExtents = inventory->actorExtents;
    const float minimumRange = inventory->minimumRange;
    if (actorExtents + inventory->optimalRange <= minimumRange + 0.0001f) {
        if ((controller->blackboard->flags & g_hideFlag32551e0) > 0) {
            result = true;
        } else if (gFloat324430c - unk28 < 1.0f) {
            result = true;
        } else {
            const CombatActorLock attacker(controller->GetAttackerRef());
            const CombatActorLock target(controller->GetTargetRef());
            const float rangedDistance = g_rangedDistance20a1f48;
            if (GetDistance86b240(target.actor, attacker.actor) > rangedDistance) {
                const float viewDelta = CalculateViewDelta(target.actor, GetPosition(attacker.actor));
                if (viewDelta < g_viewCone19216d4) {
                    const float hideDistance = MapRangeClamped(viewDelta, 0.0f, g_viewCone19216d4, g_hideDistanceMax20a16c0, g_hideDistanceMin20a16a8);
                    if (CombatUtilities::CheckRange(target.actor, attacker.actor) < hideDistance) {
                        result = true;
                    }
                }
            }
        }
    }
    return result;
}

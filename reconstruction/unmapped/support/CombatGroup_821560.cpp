// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x821560 CombatGroup::CheckRemoveCombatTarget
// CI hash: 0x821560 ?CheckRemoveCombatTarget@CombatGroup@@QEBA_NAEBUCombatTarget@@@Z
// Adapted bodies: CombatGroup::CheckRemoveCombatTarget from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_0_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_0_f4.cpp:417
#include "CombatGroup_821560.h"

#include <algorithm>

// True when the group should give the target up: he is gone or dead, hides too well, or has been lost for too long.
bool CombatGroup::CheckRemoveCombatTarget(const CombatTarget& a_combatTarget) const
{
    bool                                                                remove = false;
    const BSPointerHandleSmartPointer<HandleManager18ff80<Actor>> target(a_combatTarget.targetHandle);
    if (!target) {
        remove = true;
    } else {
        if (a_combatTarget.IsLost()) {
            const float time = std::min(a_combatTarget.GetTimeSinceDetected(), a_combatTarget.GetTimeSinceSeen());
            if (nonFleeingMemberCount == 0 && fleeingMemberCount != 0 && time > fCombatDetectionFleeingLostRemoveTime.GetFloatValue()) {
                remove = true;
            } else if (time > fCombatDetectionLostRemoveTime.GetFloatValue()) {
                if (a_combatTarget.attackerCount == 0) {
                    remove = true;
                } else if (time > fCombatDetectionLostRemoveDistanceTime.GetFloatValue() &&
                           !FindMemberNearLocation(target.get(), target->GetReferencePositionInSpace(), fCombatDetectionLostRemoveDistance.GetFloatValue())) {
                    remove = true;
                }
            }
        }
        if (!remove) {
            if (searchCount > 0 && !(fCombatStealthPointMax.GetFloatValue() > a_combatTarget.stealthPoints)) {
                remove = true;
            } else if (target->GetLifeState() == ACTOR_LIFE_STATE::kUnconcious || (target->formFlags & TESForm::kGoneMask) != 0 ||
                       target->IsDead(false)) {
                remove = true;
            }
        }
    }
    return remove;
}

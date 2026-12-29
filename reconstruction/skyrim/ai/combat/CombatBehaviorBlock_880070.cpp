// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included header, the sources named there).
// Code origin: written from the pinned image listing; the shape follows the merged CombatBehaviorBlockAttack_87fad0.cpp of this folder
// SPDX-License-Identifier: CC0-1.0
// blocking, distanceSquared, distance: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x880070 CombatBehaviorBlock::Enter
// CI hash: 0x880070 ?Enter@CombatBehaviorBlock@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorBlock_880070.h"

// Raises the guard against a target that fights at close range, faces the actor and does not retreat too fast. Fails otherwise.
void CombatBehaviorBlock::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    bool blocking = false;
    if (CurrentController()->state->unk08 && !target.actor->IsBlocking() && IsWieldingMeleeOrUnarmed(target.actor) &&
        CombatUtilities::IsTargetWithinStrikeAngle(target.actor, attacker.actor, target.actor->position, attacker.actor->position, nullptr, 1.0f, nullptr, false) &&
        CalculateRelativeVelocity(target.actor, attacker.actor->position) > -fCombatBlockMaxTargetRetreatVelocity.GetFloat()) {
        const float distanceSquared = CombatUtilities::CalculateAnticipatedDistanceSquared(attacker.actor, target.actor, fCombatAnticipateTime.GetFloat());
        const float distance = CalculateBlockStartDistance(attacker.actor, target.actor);
        if (distanceSquared <= distance * distance) {
            CombatAnimation::Execute(attacker.actor, 3);
            blockTimer.Start(CalculateBlockTime(attacker.actor));
            bashTimer.Start(0.25f);
            checkDistanceTimer.Start(1.0f);
            blocking = true;
        }
    }
    if (!blocking) {
        FailCurrentBehavior();
    }
}

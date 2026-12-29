// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included header, the sources named there).
// Code origin: written from the pinned image listing; the shape follows the merged CombatBehaviorOrbitDistant_8ace00.cpp of this folder
// SPDX-License-Identifier: CC0-1.0
// distance: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8aa590 CombatBehaviorOrbit::Enter
// CI hash: 0x8aa590 ?Enter@CombatBehaviorOrbit@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorOrbit_8aa590.h"

// Starts to circle the place where the target is, and sets the time the circling lasts.
void CombatBehaviorOrbit::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    const float distance = fCombatOrbitDistance.GetFloat();
    path = CombatPathUtilities::CreateOrbitPath(attacker.actor, target.actor->GetWorldLocation(), distance, 3);
    path->Start();
    timer.Start(CalculateOrbitTime(attacker.actor));
}

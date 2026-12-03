// Near miss: 55.0% | other
// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x41cd30 Character::Function41cd30
// Adapted bodies: none
#include "include/41cd30/Character_41cd30.h"

// Sneak detection distance, scaled for exteriors and when either actor is flying.
float Character::Function41cd30(const Character* a_target, bool a_exterior) const
{
    using namespace GameSettings;
    float distance = a_exterior ? fSneakExteriorDistanceMult * fSneakMaxDistance : fSneakMaxDistance;
    if (IsFlying() || a_target->IsFlying()) {
        distance *= fSneakFlyingDistanceMult;
    }
    return distance;
}

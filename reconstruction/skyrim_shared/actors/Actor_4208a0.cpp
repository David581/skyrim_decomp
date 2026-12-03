// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4208a0 Actor::GetMovementWeightEffect
// Adapted bodies: none
#include "Actor_4208a0.h"

float Actor::GetMovementWeightEffect(float a_weight, bool a_weaponDrawn)
{
    const float weight = fMoveWeightMax < a_weight ? fMoveWeightMax : a_weight;
    float ratio = (weight + fMoveWeightMin) / (fMoveWeightMax - fMoveWeightMin);
    if (a_weaponDrawn) {
        ratio *= fMoveEncumEffect;
    } else {
        ratio *= fMoveEncumEffectNoWeapon;
    }
    return 1.0f - ratio;
}

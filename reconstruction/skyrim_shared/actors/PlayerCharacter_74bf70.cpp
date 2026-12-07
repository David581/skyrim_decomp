// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x74bf70 PlayerCharacter::UpdateAnimation
// Adapted bodies: none
#include "PlayerCharacter_74bf70.h"

void PlayerCharacter::UpdateAnimation(float delta)
{
    Function67da60(delta);
    AutoMemContext context(kAnimationContext);
    BSAnimationUpdateData data(delta);
    if (animationGraphHolder.UpdateAnimationGraphManager(*PrepareUpdate(&data))) {
        data.pair20 = IdPair{};
        data.pair08 = IdPair{};
        Function2fd480(BipedFor(true), data);
        Function2fd480(BipedFor(false), data);
    }
}

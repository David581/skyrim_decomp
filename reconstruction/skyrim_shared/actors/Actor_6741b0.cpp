// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6741b0 Actor::Function6741b0
// Adapted bodies: none
#include "Actor_6741b0.h"

void Actor::Function6741b0(const Actor* other)
{
    Vec3f6741b0 delta;
    delta.x = other->worldPos.x - worldPos.x;
    delta.y = other->worldPos.y - worldPos.y;
    delta.z = other->worldPos.z - worldPos.z;
    // NOTE: original ignores the value Function6740b0 returns.
    Function6740b0(delta.Length());
}

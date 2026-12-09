// Near miss: 39.6% | control-flow
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11d6ac0 ActorState::Function11d6ac0
// Adapted bodies: none
#include "include/11d6ac0/ActorState_11d6ac0.h"

float ActorState::Function11d6ac0(float scalar)
{
    MovementData data;
    std::size_t remaining = 5;
    MovementEntry* cursor = data.entries;
    do {
        *cursor++ = MovementEntry();
    } while (--remaining);
    data.flags = 0;
    if (!FillMovementData(&data)) {
        return 0.0f;
    }
    return ScoreMovementData120f610(scalar, &data);
}

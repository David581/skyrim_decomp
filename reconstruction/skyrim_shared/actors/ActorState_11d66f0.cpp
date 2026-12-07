// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11d66f0 ActorState::Function11d66f0
// Adapted bodies: none
#include "ActorState_11d66f0.h"

void ActorState::Function11d66f0(MovementTransform* transform)
{
    ReadPosition(transform->position);
    MovementPoint angles;
    angles.x = 0.0f;
    angles.y = 0.0f;
    angles.z = 0.0f;
    ReadRotation(angles);
    SetMatrixFromAngles120e350(angles.z, angles.x, angles.y, transform);
    transform->scale = 1.0f;
}

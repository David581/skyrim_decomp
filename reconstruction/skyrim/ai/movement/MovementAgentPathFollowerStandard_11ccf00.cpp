// Source exposure: mixed (community header slot positions; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11ccf00 MovementAgentPathFollowerStandard::Function11ccf00
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11ccf00.h"

void MovementAgentPathFollowerStandard::Function11ccf00(MovementParameterSource* source)
{
    NiPoint3 current;
    NiPoint3 offset;
    movementState->StateSlot07(current);
    movementState->StateSlot04(offset);
    desiredRotation.x = 0.0f;
    desiredRotation.y = 0.0f;
    desiredRotation.z = current.z + offset.z;
    std::uint32_t value;
    source->SourceSlot04(value);
    parameter160 = value;
}

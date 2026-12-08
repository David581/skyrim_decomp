// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x122c2a0 MovementHandlerAgentAnglePassThrough::ProcessStage
// Adapted bodies: none
#include "MovementHandlerAgentAnglePassThrough_122c2a0.h"

void MovementHandlerAgentAnglePassThrough::ProcessStage(MovementStageData& data)
{
    NiPoint3 current = { 0.0f, 0.0f, 0.0f };
    movementState->Unk_04(current);
    data.output->angle.z = StepAngle120e1e0(current.z, data.input->maxAngleChange.z, data.input->timeStep);
    data.output->angle.x = StepAngle120e1e0(current.x, data.input->maxAngleChange.x, data.input->timeStep);
}

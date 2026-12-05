// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11cfff0 MovementAgentPathFollowerStandard::Function11cfff0
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cfff0.h"

void MovementAgentPathFollowerStandard::Function11cfff0()
{
    TurnToAngleParams params;
    params.kind = 0;
    params.targetPoint.x = g_unsetPoint20ced88.x;
    params.targetPoint.y = g_unsetPoint20ced88.y;
    params.targetPoint.z = g_unsetPoint20ced88.z;
    params.angle = 0.0f;
    params.tolerance = FLT_MAX;
    Function11d1ff0(params);
    turnToAngle.Init(params);
    currentState = &turnToAngle;
    stateId = 7;
}

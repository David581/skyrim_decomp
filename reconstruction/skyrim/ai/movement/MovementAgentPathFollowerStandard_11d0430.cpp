// Source exposure: mixed (Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (see Adapted bodies); offsets and callees come from the pinned image listing.
// Adapted bodies: MovementAgentPathFollowerStandard::StartRotateTowardsPathState, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_8_f2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d0430 MovementAgentPathFollowerStandard::StartRotateTowardsPathState
// CI hash: 0x11d0430 ?StartRotateTowardsPathState@MovementAgentPathFollowerStandard@@QEAAXAEBUPathFollowerStateUpdateData@@@Z
#include "MovementAgentPathFollowerStandard_11d0430.h"

// Makes the actor turn on the spot until it looks along its path.
void MovementAgentPathFollowerStandard::StartRotateTowardsPathState(const PathFollowerStateUpdateData& a_update)
{
    NiPoint3 direction(g_zeroPoint331c458);
    ComputePathDirection1246500(a_update, direction);

    const BSPathingFaceTarget faceTarget(direction.GetZAngleFromVector(), g_turnToleranceDegrees20d3e60);
    turnToAngle.Init(faceTarget);
    activeState = &turnToAngle;
    state = kRotatingTowardsPath;
}

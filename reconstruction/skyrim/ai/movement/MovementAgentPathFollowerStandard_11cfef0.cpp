// Source exposure: mixed (Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the class order and the member names follow the Fallout 4 decompilation, the form follows the merged unit skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0380.
// Adapted bodies: BSTSmartPointer and the state change, from skyrim/ai/movement/MovementAgentPathFollowerStandard_11d0380.h and .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11cfef0 MovementAgentPathFollowerStandard::sub_1410BD970
// CI hash: 0x11cfef0 ?sub_1410BD970@MovementAgentPathFollowerStandard@@QEAAXAEBUPathFollowerStateUpdateData@@@Z
#include "MovementAgentPathFollowerStandard_11cfef0.h"

// Starts to play the stored idle animation at a point of the path.
void MovementAgentPathFollowerStandard::sub_1410BD970(const PathFollowerStateUpdateData& a_update)
{
    NiPoint3 point(g_zeroPoint331c458);
    float value = 0.0f;
    GetPoint(point, value);

    BSTSmartPointer<IMovementPlayIdleResult> self(this);
    playIdleState.Function1245800(a_update, storedIdle, point, value, self);
    state = kPlayingIdle;
    currentState = &playIdleState;
}

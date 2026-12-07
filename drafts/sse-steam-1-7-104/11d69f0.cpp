// Near miss: 76.83% | control-flow
// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d69f0 IMovementState::HasMaxSpeeds11d69f0
// Adapted bodies: none
#include "include/11d69f0/IMovementState_11d69f0.h"

// True when the state reports its maximum speeds and the reported set passes the check.
bool IMovementState::HasMaxSpeeds11d69f0()
{
    MaxSpeeds speeds;
    if (DoGetCurrentMaxSpeeds(speeds) && speeds.AnyNonZero120eb60()) {
        return true;
    }
    return false;
}

// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11cceb0 MovementAgentPathFollowerStandard::Func6
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cceb0.h"

void MovementAgentPathFollowerStandard::Func6()
{
    MyID = movementState->Slot01();
    switch (eState) {
    case 2:
    case 5:
    case 6:
    case 14:
    case 15:
        break;
    default:
        Function11d2350();
        break;
    }
}

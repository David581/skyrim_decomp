// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1066070 Function1066070
// CI hash: 0x1066070 ?Function1066070@@YAXPEAVbhkCharRigidBodyController@@MM@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "FreeFunction_1066070.h"

#include <math.h>

// Keeps the stronger of two turns, whichever way it goes, together with the time it takes.
void Function1066070(bhkCharRigidBodyController* a_controller, float a_rotMod, float a_rotModTime)
{
    if (fabsf(a_rotMod) > fabsf(a_controller->rotMod)) {
        a_controller->rotMod = a_rotMod;
        a_controller->rotModTime = a_rotModTime;
    }
}

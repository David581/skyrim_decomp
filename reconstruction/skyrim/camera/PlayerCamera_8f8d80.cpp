// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f8d80 PlayerCamera::TryForceFirstPerson
// Adapted bodies: none
#include "PlayerCamera_8f8d80.h"

void PlayerCamera::TryForceFirstPerson()
{
    if (cameraTarget == gTargetHandle3230774 && currentState != cameraStates[0] && gCameraGate31a5698->Function7ae030()) {
        Function8fb750();
        Function558f90(cameraStates[0]);
    }
}

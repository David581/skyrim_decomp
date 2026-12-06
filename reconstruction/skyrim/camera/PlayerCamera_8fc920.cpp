// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x8fc920 PlayerCamera::SetCameraState
// Adapted bodies: none
#include "PlayerCamera_8fc920.h"

TESCameraState* PlayerCamera::SetCameraState(std::uint32_t stateId)
{
    TESCameraState* state = cameraStates[stateId];
    if (currentState == cameraStates[thirdPersonSlot]) {
        tempReturnStates.Erase(state);
        return state;
    }
    tempReturnStates.PushBack(&currentState);
    ApplyState(state);
    return state;
}

// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x8fc8a0 PlayerCamera::PopParentCameraState
// Adapted bodies: none
#include "PlayerCamera_8fc8a0.h"

// Pops the most recent saved camera state, or gives the first-person state when none is saved.
TESCameraState* PlayerCamera::PopParentCameraState()
{
    if (!tempReturnStates.empty()) {
        TESCameraState* state = tempReturnStates.back().get();
        tempReturnStates.pop_back();
        return state;
    }
    return cameraStates[static_cast<std::uint32_t>(CameraState::kFirstPerson)].get();
}

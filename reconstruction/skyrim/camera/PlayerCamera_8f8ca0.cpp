// Source exposure: mixed (community declarations; the merged unit PlayerCamera_8f8c70 and its header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the state test is the helper of the merged unit PlayerCamera_8f8c70
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8f8ca0 PlayerCamera::UpdateYawFromTarget
// CI hash: 0x8f8ca0 ?UpdateYawFromTarget@PlayerCamera@@QEAAXXZ
// Adapted bodies: none
#include "PlayerCamera_8f8ca0.h"

// True for the third-person state and the states numbered after it; false without a state.
inline bool IsThirdPersonOrLater(const TESCameraState* a_state)
{
    return a_state ? a_state->id >= CameraState::kThirdPerson : false;
}

// Points the camera where its target looks, turned by what the current state adds to that.
void PlayerCamera::UpdateYawFromTarget()
{
    NiPointer<Actor> target;
    if (BSPointerHandleManagerInterface<Actor>::GetSmartPointer(cameraTarget, target)) {
        const auto* const firstPerson = static_cast<const FirstPersonState*>(cameraStates[static_cast<std::size_t>(CameraState::kFirstPerson)]);
        const TESCameraState* const state = currentState;
        if (state == firstPerson) {
            const float sittingRotation = firstPerson->sittingRotation;
            yaw = target->GetHeading(false) + sittingRotation;
        } else if (IsThirdPersonOrLater(state)) {
            yaw = target->GetHeading(false) + static_cast<const ThirdPersonState*>(state)->freeRotation.x;
        }
    }
}

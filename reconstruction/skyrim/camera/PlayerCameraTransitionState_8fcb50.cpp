// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fcb50 PlayerCameraTransitionState::SetTargets
// Adapted bodies: none
#include "PlayerCameraTransitionState_8fcb50.h"

// When both states are present, stores them with the duration and interpolation type; always clears unk3C and unk3D.
void PlayerCameraTransitionState::SetTargets(const BSTSmartPointer<TESCameraState>& a_from, const BSTSmartPointer<TESCameraState>& a_to, std::uint32_t a_duration, InterpolationType a_type)
{
    if (a_from && a_to) {
        transitionFrom = a_from;
        transitionTo = a_to;
        unk38 = a_type;
        unk24 = a_duration;
    }
    unk3C = false;
    unk3D = false;
}

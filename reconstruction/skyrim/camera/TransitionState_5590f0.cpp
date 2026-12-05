// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5590f0 TransitionState::SetTargetState
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "TransitionState_5590f0.h"

void TransitionState::SetTargetState(const BSTSmartPointer<TESCameraState>& nextState, float blendSeconds)
{
    targetState = nextState;
    if (targetState._ptr) {
        targetState._ptr->GetRotation(targetRotation);
        targetState._ptr->GetTranslation(zoomDestination);
    }
    blendTime = blendSeconds;
}

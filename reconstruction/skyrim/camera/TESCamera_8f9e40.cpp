// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f9e40 TESCamera::Function8f9e40
// Adapted bodies: none
#include "TESCamera_8f9e40.h"

void TESCamera::Function8f9e40()
{
    TESCameraState* current = currentState;
    if (current == stateE8) {
        return;
    }
    TESCameraState* wanted = state110;
    if (current == wanted) {
        return;
    }
    if (current == stateF0) {
        returnStates.Replace8fc200(wanted);
        return;
    }
    returnStates.Push8fc730(&currentState);
    SetState(wanted);
}

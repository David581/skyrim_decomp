// Near miss: 39.13% | control-flow
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dc8e0 ActiveEffectReferenceEffectController::GetTargetReference
// Adapted bodies: none in this file; the header states which of its bodies resembles community code.
#include "include/5dc8e0/ActiveEffectReferenceEffectController_5dc8e0.h"

TESObjectREFR* ActiveEffectReferenceEffectController::GetTargetReference()
{
    RefrHandlePointer target;
    LookupByHandle17ed00(targetHandle, target);
    return target.ptr;
}

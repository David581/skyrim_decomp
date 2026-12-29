// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dc8e0 ActiveEffectReferenceEffectController::GetTargetReference
// CI hash: 0x5dc8e0 ?GetTargetReference@ActiveEffectReferenceEffectController@@UEAAPEAVTESObjectREFR@@XZ
// Adapted bodies: none
#include "ActiveEffectReferenceEffectController_5dc8e0.h"

// Returns the reference the effect is on, or null when its handle names nothing any more. The counted pointer lives only
// for the call, so the caller gets a plain pointer without a reference of its own.
TESObjectREFR* ActiveEffectReferenceEffectController::GetTargetReference()
{
    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> target(targetHandle);
    return target.get();
}

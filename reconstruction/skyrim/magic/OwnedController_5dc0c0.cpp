// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5dc0c0 OwnedController::GetTargetReference
// Adapted bodies: none
#include "OwnedController_5dc0c0.h"

// The reference the controller targets, or null when it is gone.
TESObjectREFR* OwnedController::GetTargetReference() const
{
    const NiPointer<TESObjectREFR>& refr = ReferenceRefLock(target).hold;
    return refr.get();
}

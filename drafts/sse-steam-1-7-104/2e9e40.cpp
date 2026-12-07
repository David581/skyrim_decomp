// Near miss: 81.94% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e9e40 TESObjectREFR::IsLargeDistantObject
// Adapted bodies: none
#include "include/2e9e40/TESObjectREFR_2e9e40.h"

bool TESObjectREFR::IsLargeDistantObject()
{
    bool result = false;
    if (formFlags & kDistantFlag) {
        return true;
    }
    TESBoundObject* base = data.objectReference;
    if (base && base->IsDistantFlagSet()) {
        return true;
    }
    if (AsActorCharacter() || (base && base->IsMarker())) {
        return result;
    }
    if (BoundExtent277a80(data.objectReference) > 700.0f) {
        result = true;
    }
    return result;
}

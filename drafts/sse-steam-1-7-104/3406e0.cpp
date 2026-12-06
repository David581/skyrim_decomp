// Near miss: 84.83% | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3406e0 TESObjectREFR::Function3406e0
// Adapted bodies: none
#include "include/3406e0/TESObjectREFR_3406e0.h"

bool TESObjectREFR::Function3406e0(TESObjectREFR* first, TESObjectREFR* second, const LocationKey3406e0* key)
{
    if (!first || !second) {
        return false;
    }
    BGSLocation* firstLocation = first->GetEditorLocation1();
    if (!firstLocation) {
        return false;
    }
    void* entry = firstLocation->Function299bd0(key);
    return entry && entry == EditorEntryFor(second, key);
}

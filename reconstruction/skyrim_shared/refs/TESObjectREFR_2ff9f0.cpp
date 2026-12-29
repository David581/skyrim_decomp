// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2ff9f0 TESObjectREFR::Function2ff9f0
// CI hash: 0x2ff9f0 ?Function2ff9f0@TESObjectREFR@@QEAAXXZ
// Adapted bodies: none
#include "TESObjectREFR_2ff9f0.h"

// Frees all places of the reference when it is a piece of furniture.
void TESObjectREFR::Function2ff9f0()
{
    if (objectReference->formType == kFurniture) {
        RemoveUsedMarkers(extraList, objectReference);
    }
}

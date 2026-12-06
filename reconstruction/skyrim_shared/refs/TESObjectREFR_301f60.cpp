// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x301f60 TESObjectREFR::Function301f60
// Adapted bodies: none
#include "TESObjectREFR_301f60.h"

bool TESObjectREFR::Function301f60()
{
    if (baseObject->formType == FormType::Light && extraList.Function16a4c0()) {
        return true;
    }
    if (Get3D2()) {
        const bool emits = Get3D2()->HasExternalEmittanceRecursive();
        if (!emits) {
            extraList.Function16a4c0();
        }
        return emits;
    }
    return false;
}

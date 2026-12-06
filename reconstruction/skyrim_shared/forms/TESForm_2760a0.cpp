// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2760a0 TESForm::FormatModelScaleKey
// Adapted bodies: none
#include "TESForm_2760a0.h"

#include <cstdio>

void TESForm::FormatModelScaleKey(TESObjectREFR* placed, char* output)
{
    const char* model = nullptr;
    if (placed) {
        model = placed->Function2eeb70();
    }
    if (!model) {
        model = ReferenceModelName1df750(this, placed);
        if (!model) {
            model = GetMeshNameWithoutPrefix(this);
        }
    }
    // NOTE: original reads the reference's scale without the null check made above, so a null
    // reference reaches this call.
    sprintf_s(output, 0x104, kModelScaleKeyFormat1814e80, model, placed->GetScale());
}

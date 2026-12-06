// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1da270 TESObjectREFR::Function1da270
// Adapted bodies: none
// Community source: the header's IncRefCount and DecRefCount resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 and :28 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
#include "TESObjectREFR_1da270.h"

// Pushes the reference's 3D through an upward update with a zero time and no flags.
void TESObjectREFR::Function1da270()
{
    NiPointer<NiAVObject> root(Get3D2());
    if (root) {
        NiUpdateData data;
        data.time = 0.0f;
        data.updateFlags = 0;
        root->UpdateObjectUpwards(data);
    }
}

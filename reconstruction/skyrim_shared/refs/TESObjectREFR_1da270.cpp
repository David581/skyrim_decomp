// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1da270 TESObjectREFR::Function1da270
// Adapted bodies: none known. The header's IncRefCount and DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 (NiRefObject::IncRefCount), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) (MIT); those bodies were not opened.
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

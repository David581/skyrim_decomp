// Source exposure: mixed (community headers; symbol hints; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x192e40 AttachDistant3DTask::PostProcess
// CI hash: 0x192e40 ?PostProcess@AttachDistant3DTask@@UEAAXXZ
// Adapted bodies: NiRefObject::DecRefCount has the shape of CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT).
#include "AttachDistant3DTask.h"

void AttachDistant3DTask::PostProcess()
{
    if (ref && !ref->Get3D2()) {
        ref->Function2eb8f0(node);
        g_tes->Function1a5d30(ref, ref->unk60, nullptr, false, nullptr);
        ref->Function2e4a30(true);
    } else {
        node = nullptr;
    }
}

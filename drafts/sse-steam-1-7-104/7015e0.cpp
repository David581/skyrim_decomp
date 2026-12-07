// Near miss: 97.22% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x7015e0 ActorProcess::GetReanimator
// Adapted bodies: none known. The header's NiPointer destructor and BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) (MIT); those bodies were not opened.
#include "include/7015e0/ActorProcess_7015e0.h"

Actor* ActorProcess::GetReanimator()
{
    Actor* result = nullptr;
    if (high) {
        const ActorHandle& handle = high->reanimateCaster;
        NiPointer<Actor> caster;
        BSPointerHandleManagerInterface::GetSmartPointer(handle, caster);
        result = caster.get();
    }
    return result;
}

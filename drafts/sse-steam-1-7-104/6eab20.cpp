// Near miss: 45.42% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x6eab20 ActorProcess::Function6eab20
// Adapted bodies: none known. The header's NiPointer constructor and destructor and BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) (MIT); those bodies were not opened. The NiPointer destructor also resembles the sibling bodies cited in the header (CC0-1.0), which were not opened.
#include "include/6eab20/ActorProcess_6eab20.h"

void ActorProcess::Function6eab20(TESObjectREFR* ref)
{
    TESPackage* package = currentPackage.package;
    if (!package || package->Function497360()) {
        return;
    }
    const HeldReference6eab20 targetRef(target);
    ref->extraList.Function1618c0(currentPackage.package, currentPackage.unk1C, target, flags.flag1, flags.flag0, flags.flag5);
    ref->AddChange(0x80000000);
    ActorPackageData* detached = currentPackage.data;
    if (detached) {
        currentPackage.Function6e0610();
        if (ActorPackageData* previous = ref->extraList.Function16db10()) {
            delete previous;
        }
        ref->extraList.Function16da20(detached);
    }
}

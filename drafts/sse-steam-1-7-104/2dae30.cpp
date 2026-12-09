// Near miss: 89.14% | control-flow
// Source exposure: mixed (the pinned image listing; the merged cell units for the lock names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2dae30 TESObjectCELL::Function2dae30
// Adapted bodies: none known. The header's NiPointer copy and release and the reference count helpers follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), src/RE/B/BSHandleRefObject.cpp:20 (BSHandleRefObject::IncRefCount), src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) (MIT); those bodies were not opened.
#include "include/2dae30/TESObjectCELL_2dae30.h"

// Hands every reference of the cell's table to the global registry while the reference list is locked.
void TESObjectCELL::Function2dae30()
{
    EnterReferenceListLock();
    auto submit = [](NiPointer<TESObjectREFR> reference) {
        if (reference.get()) {
            g_referenceRegistry31a5730->Function296650(reference.get());
        }
    };
    for (const NiPointer<TESObjectREFR>& entry : references) {
        submit(entry);
    }
    ExitReferenceListLock();
}

// Near miss: 69.46% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c01d0 TESObjectCELL::AttachReferenceByHandle2c01d0
// Adapted bodies: none known. The header's BSHandleRefObject release and NiPointer constructor, destructor and get follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:17 (NiPointer::NiPointer), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), include/RE/N/NiSmartPointer.h:149 (NiPointer::get) (MIT); those bodies were not opened. The destructor also resembles the sibling bodies named in the header (CC0-1.0), which were not opened either.
#include "include/2c01d0/TESObjectCELL_2c01d0.h"

// Guess: resolves the handle and passes the reference on, allocating in context 0x6A.
void TESObjectCELL::AttachReferenceByHandle2c01d0(const ObjectRefHandle& handle)
{
    AutoMemContext context(0x6A);
    NiPointer<TESObjectREFR> resolved;
    LookUpReference17ebe0(handle, resolved);
    Function2bfe20(resolved.get());
}

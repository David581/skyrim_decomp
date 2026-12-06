// Near miss: 89.13% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2ca1a0 TESObjectCELL::Function2ca1a0
// Adapted bodies: none known. The header's DecRefCount and the smart pointer's release follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer) (MIT); those bodies were not opened.
#include "include/2ca1a0/TESObjectCELL_2ca1a0.h"

// Resolves the handle and passes the reference (null when the handle is stale) on to the
// pointer form of the same operation.
void TESObjectCELL::Function2ca1a0(const RefHandle& handle, bool first, bool second)
{
    HandleReference resolved(handle);
    Function2ca230(resolved.reference.get(), first, second);
}

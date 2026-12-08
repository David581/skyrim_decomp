// Near miss: 83.44% | inline-set
// Source exposure: mixed (the pinned image listing; community declarations; the shared memory context header).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d9dd0 TESObjectCELL::Function2d9dd0
// Adapted bodies: none known. The header's NiPointer release and the reference count helper follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:75 (NiPointer::~NiPointer), src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount) (MIT); those bodies were not opened.
#include "include/2d9dd0/TESObjectCELL_2d9dd0.h"

// Drops the handle from the loaded cell's activating references, then clears one change flag on the
// reference the handle names, all under the cell memory context.
void TESObjectCELL::Function2d9dd0(const HandleValue& handle)
{
    AutoMemContext context(kCellMemoryContext);
    if (loadedData) {
        loadedData->activatingRefs.RemoveEntry(handle);
    }
    NiPointer<TESObjectREFR> reference;
    LookupReferenceByHandle(handle, reference);
    if (reference) {
        reference->RemoveChange(kChangeFlag2d9dd0);
    }
}

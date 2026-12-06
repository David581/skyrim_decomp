// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none known. The release helper has the shape of NiRefObject::DecRefCount in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (decrement, then release at zero; MIT), which was not opened; it was written from the pinned image listing.
// ExtraDataList::GetMountInteraction: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; owner taken from the PDB name of this address
// Function17e840, SharedObject173aa0, ExtraSharedRef173aa0, refCount, object, a_slot, SharedPtr173aa0: GUESS(low); provisional names and shapes
// 0x173aa0 ExtraDataList::GetMountInteraction
#include "ExtraDataList_173aa0.h"

void ExtraDataList::GetMountInteraction(SharedPtr173aa0* a_slot)
{
    if (ExtraSharedRef173aa0* extra = Function17e840(0xA9)) {
        *a_slot = extra->object;
    }
}

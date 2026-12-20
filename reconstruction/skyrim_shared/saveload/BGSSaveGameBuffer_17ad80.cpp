// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x17ad80 BGSSaveGameBuffer::SaveReference
// Adapted bodies: none
#include "BGSSaveGameBuffer_17ad80.h"

void BGSSaveGameBuffer::SaveReference(const ObjectRefHandle& a_handle, std::uint32_t a_flags)
{
    RefrPointer17ebe0 refr(a_handle);
    SaveForm(refr.get(), a_flags);
}

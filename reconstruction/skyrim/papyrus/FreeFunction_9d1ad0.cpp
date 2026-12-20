// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d1ad0 Function9d1ad0
// Adapted bodies: none
#include "FreeFunction_9d1ad0.h"

// Writes the form ID of the reference the handle names (zero when it no longer resolves) in its
// three-byte save form; true when the storage reports no error.
bool Function9d1ad0(BSStorage& a_storage, const ObjectRefHandle& a_handle)
{
    const ObjectRefHandlePtr ref(a_handle);
    const std::uint32_t      formID = ref ? ref->formID : 0;
    BGSNumericIDIndex        index;
    index.SetNumericID(formID);
    return a_storage.Write(3, index.cData1) == 0;
}

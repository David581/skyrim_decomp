// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x875bf0 RefFormRecord::SaveGame
// Adapted bodies: none
#include "RefFormRecord_875bf0.h"

// Writes the reference, the form and the value.
void RefFormRecord::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    {
        const ObjectRefHandle handle(reference);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveForm(form, 0);
    a_buffer->SaveValue(value);
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x448760 BGSAIWorldLocationRefRadius::SaveGame
// Adapted bodies: none
#include "BGSAIWorldLocationRefRadius_448760.h"

// Writes the reference, then the three values and the flag after it.
void BGSAIWorldLocationRefRadius::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    {
        const ObjectRefHandle handle(hRef);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveValue(unk0C);
    a_buffer->SaveValue(unk10);
    a_buffer->SaveValue(unk14);
    a_buffer->SaveValue(unk18);
}

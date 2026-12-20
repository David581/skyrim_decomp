// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80ef80 CombatAreaReference::SaveGame
// Adapted bodies: none
#include "CombatAreaReference_80ef80.h"

// Writes the radius area, then the reference and its timer.
void CombatAreaReference::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatAreaRadius::SaveGame(a_buffer);
    {
        const ObjectRefHandle handle(reference);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    unk54.SaveGame(a_buffer);
}

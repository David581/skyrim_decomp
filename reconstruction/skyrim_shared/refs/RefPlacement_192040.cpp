// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x192040 RefPlacement::SaveGame
// Adapted bodies: none
#include "RefPlacement_192040.h"

// Writes the two vectors and the byte, then the reference.
void RefPlacement::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveDataEndian(&position, sizeof(NiPoint3), sizeof(float), 0);
    a_buffer->SaveDataEndian(&angle, sizeof(NiPoint3), sizeof(float), 0);
    a_buffer->SaveValue(unk1C);
    const ObjectRefHandle handle(reference);
    RefrPointer17ebe0     refr(handle);
    a_buffer->SaveForm(refr.get(), 0);
}

// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b8f70 DialoguePackage::WriteToSaveGame
// Adapted bodies: none
#include "DialoguePackage_7b8f70.h"

// Writes the package, the two actors, the reference and the two flag bytes.
void DialoguePackage::WriteToSaveGame(BGSSaveGameBuffer* a_buffer)
{
    TESPackage::WriteToSaveGame(a_buffer);
    a_buffer->SaveActorReference(ActorHandle(unk0E8), 0);
    a_buffer->SaveActorReference(ActorHandle(unk0EC), 0);
    {
        const ObjectRefHandle handle(unk0E4);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveValue(unk0F0);
    a_buffer->SaveValue(unk0F1);
}

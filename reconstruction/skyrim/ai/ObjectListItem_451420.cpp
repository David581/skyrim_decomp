// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x451420 ObjectListItem::SaveGame
// Adapted bodies: none
#include "ObjectListItem_451420.h"

// Writes the reference, the object and the four values after it.
void ObjectListItem::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    {
        const ObjectRefHandle refHandle(handle);
        RefrPointer17ebe0     refr(refHandle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveForm(object, 0);
    a_buffer->SaveValue(unk20);
    a_buffer->SaveValue(unk24);
    a_buffer->SaveValue(unk28);
    a_buffer->SaveValue(unk2C);
}

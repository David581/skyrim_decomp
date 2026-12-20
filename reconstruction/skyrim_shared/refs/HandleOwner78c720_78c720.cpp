// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78c720 HandleOwner78c720::SaveGame
// Adapted bodies: none
#include "HandleOwner78c720_78c720.h"

// Writes the kind, the actor, the target and the flag, then whatever the derived class adds.
void HandleOwner78c720::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    const std::uint32_t type = GetType();
    a_buffer->SaveValue(type);
    {
        const ActorHandle  handle(actor);
        ActorPointer18ff80 actorPtr(handle);
        a_buffer->SaveForm(actorPtr.get(), 0);
    }
    {
        const ObjectRefHandle handle(target);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveValue(unk18);
    SaveExtra(a_buffer);
}

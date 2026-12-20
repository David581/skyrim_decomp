// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x442be0 BGSSaveGameBuffer::SaveActorReference
// Adapted bodies: none
#include "HandleManager18ff80_442be0.h"

// Writes the form of the actor the handle names, or no form when the handle is empty or stale.
void BGSSaveGameBuffer::SaveActorReference(const ActorHandle& a_handle, std::uint32_t a_flags)
{
    ActorPointer18ff80 actor(a_handle);
    SaveForm(actor.get(), a_flags);
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x442be0 (skyrim_shared/saveload/HandleManager18ff80_442be0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x64c5d0 Owner64c5d0::Function64c5d0
#include "Owner64c5d0.h"

// Writes the form of the actor the handle names, or no form when the handle is empty or stale.
void Owner64c5d0::Function64c5d0(const ActorHandle& a_handle, std::uint32_t a_flags)
{
    ActorPointer18ff80 actor(a_handle);
    SaveForm(actor.get(), a_flags);
}

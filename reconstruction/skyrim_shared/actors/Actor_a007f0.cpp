// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa007f0 papyrus::Actor::GetDialogueTarget
// Adapted bodies: none
#include "Actor_a007f0.h"

// Returns the actor that is the current dialogue target, or null when the handle is empty or stale.
::Actor* papyrus::Actor::GetDialogueTarget(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self)
{
    const ActorHandle         targetHandle(a_self->dialogueItemTarget);
    const NiPointer<::Actor>& target = ActorRefLock(targetHandle).hold;
    return target.get();
}

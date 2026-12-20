// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa00aa0 papyrus::Actor::GetKiller
// Adapted bodies: none
#include "Actor_a00aa0.h"

// The actor that killed this one, or null while it lives or when the killer is gone.
::Actor* papyrus::Actor::GetKiller(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self)
{
    ::Actor* killerActor = nullptr;
    if (a_self->IsDead(false)) {
        const ActorHandle    killer(a_self->myKiller);
        const ActorHandlePtr killerPtr(killer);
        killerActor = killerPtr.get();
    }
    return killerActor;
}

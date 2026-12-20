// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xa00720 papyrus::Actor::GetCombatTarget
#include "Actor_a00720.h"

Actor* Actor::GetCombatTarget(IVirtualMachine*, std::uint32_t, Actor* a_self)
{
    const BSPointerHandle<Actor> handle = a_self->combatTargetHandle;
    const ActorRefPtr target(handle);
    return target.get();
}

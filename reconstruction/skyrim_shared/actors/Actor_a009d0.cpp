// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa009d0 Actor::Functiona009d0
// Adapted bodies: none
#include "Actor_a009d0.h"

std::int32_t Actor::Functiona009d0(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self, TESFaction* a_faction)
{
    std::int32_t result = 0;
    if (a_faction) {
        result = a_self->Function69d3c0(a_faction, a_self == gPlayera009d0);
    } else {
        a_vm->TraceStack(kNullFactiona009d0, a_stackID, 2);
    }
    return result;
}

// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa00a20 Actor::Functiona00a20
// Adapted bodies: none
#include "Actor_a00a20.h"

std::int32_t Actor::Functiona00a20(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self, Actor* a_other)
{
    std::int32_t result = 0;
    if (a_other) {
        result = a_self->GetFactionFightReaction(a_other);
    } else {
        a_vm->TraceStack(kNullOtherActora00a20, a_stackID, 2);
    }
    return result;
}

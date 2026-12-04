// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9ff970 Actor::Function9ff970
// Adapted bodies: none
#include "Actor_9ff970.h"

bool Actor::Function9ff970(IVirtualMachine* a_vm, std::uint32_t a_stackID, Actor* a_self, TESShout* a_shout)
{
    bool result = false;
    if (a_shout) {
        result = a_self->AddShout(a_shout);
    } else {
        a_vm->TraceStack(kNullShoutMessage9ff970, a_stackID, 2);
    }
    return result;
}

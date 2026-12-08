// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB names only
// SPDX-License-Identifier: CC0-1.0
// 0x9ffe30 Actor::Function9ffe30
// CI hash: 0x9ffe30 ?Function9ffe30@Actor@@SAXPEAVIVirtualMachine@@IPEAV1@@Z
// Adapted bodies: none
#include "Actor_9ffe30.h"

void Actor::Function9ffe30(IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor)
{
    Process9ffe30* process = a_actor->Function318();
    if (process) {
        process->flag21e = 0;
    } else {
        Function9cf6e0(a_actor, g_msg9ffe30, a_vm, a_stackId, 2);
    }
}

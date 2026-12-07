// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB names only
// SPDX-License-Identifier: CC0-1.0
// Cookbook: 0xa00690 34
// 0xa00690 Actor::Functiona00690
// CI hash: 0xa00690 ?Functiona00690@Actor@@SAMPEAVIVirtualMachine@@IPEAV1@PEAUNamea00690@@@Z
// Adapted bodies: none
#include "Actor_a00690.h"

float Actor::Functiona00690(IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor, Namea00690* a_name)
{
    float result = 0.0f;
    const std::int32_t av = Function443320(a_name->text);
    if (av == 0xA4) {
        Function0a0e650(a_name->text, g_msga00690, a_vm, a_stackId);
    } else {
        result = a_actor->GetBase(av);
    }
    return result;
}

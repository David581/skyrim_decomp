// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB names only
// SPDX-License-Identifier: CC0-1.0
// 0xa00620 Actor::Functiona00620
// CI hash: 0xa00620 ?Functiona00620@Actor@@SAMPEAVIVirtualMachine@@IPEAV1@PEAUNamea00620@@@Z
// Adapted bodies: none
#include "Actor_a00620.h"

float Actor::Functiona00620(IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor, Namea00620* a_name)
{
    const std::int32_t av = Function443320(a_name->text);
    if (av == 0xA4) {
        Function0a0e650(a_name->text, g_msga00620, a_vm, a_stackId);
        return 0.0f;
    }
    return a_actor->Function679a00(av);
}

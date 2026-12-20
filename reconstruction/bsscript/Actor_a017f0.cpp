// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xa017f0 Actor_a017f0::PathToReference
// Adapted bodies: none
#include "Actor_a017f0.h"

// Papyrus latent native: starts pathing a_self to a_target and registers the latent callback, or returns false on failure.
bool Actor_a017f0::PathToReference(IVirtualMachine_a017f0* a_vm, std::uint32_t a_stackId, Actor_a017f0* a_self,
                                   TESObjectREFR_a017f0* a_target, float a_walkRunPercent)
{
    if (a_target) {
        std::int32_t requestId = a_self->StartPathToRef(a_target, a_walkRunPercent);
        if (requestId != -1 && g_pathRegistry_a017f0->RegisterLatent(requestId, a_vm, a_stackId)) {
            return true;
        }
        WritePapyrusLog_a017f0(a_self, kText1995760_a017f0, a_vm, a_stackId, 2u);
        a_vm->ReturnFromLatent(a_stackId, ScriptVariable_a017f0(false));
        return true;
    }

    WritePapyrusLog_a017f0(a_self, kText1995778_a017f0, a_vm, a_stackId, 2u);
    a_vm->ReturnFromLatent(a_stackId, ScriptVariable_a017f0(false));
    return true;
}

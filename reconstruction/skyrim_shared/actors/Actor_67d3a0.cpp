// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x67d3a0 Actor_67d3a0::PotentiallyFixRagdollState
// Adapted bodies: none
#include "Actor_67d3a0.h"

// Re-synchronizes ragdoll state with the actor's 3D scene node and clears the pending ragdoll fix flag.
void Actor_67d3a0::PotentiallyFixRagdollState()
{
    if (static_cast<std::uint8_t>(flagsE8 >> 11) % 2 == 0) {
        return;
    }
    if (!currentProcess) {
        return;
    }
    Node_67d3a0* node = Get3D();
    if (!node) {
        return;
    }
    SmartPtr_67d3a0<Ragdoll_67d3a0> ragdoll;
    std::uint32_t filterInfo = 0;
    if (currentProcess && currentProcess->GetRagdoll(&ragdoll)) {
        if (currentProcess) {
            CharProxy_67d3a0* proxy = currentProcess->GetCharProxy();
            if (proxy) {
                std::uint32_t tmp;
                proxy->GetCollisionFilterInfo(&tmp);
                filterInfo = tmp;
            }
        }
        ragdoll.ptr->Func105E8F0(node, filterInfo >> 16);
    }
    Func693200(1);
    VFunc538();
    VFunc520(0);
    VFunc50(4);
    currentProcess->Func6E8370();
    flagsE8 &= ~0x800u;
}

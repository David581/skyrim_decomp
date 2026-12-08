// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa01190 papyrus::Actor::GetRelationshipRank
// CI hash: 0xa01190 ?GetRelationshipRank@Actor@papyrus@@SAHPEAVIVirtualMachine@@IPEAV1@1@Z
// Adapted bodies: none
#include "Actor_a01190.h"

std::int32_t papyrus::Actor::GetRelationshipRank(IVirtualMachine* a_vm, std::uint32_t a_stackId, ::Actor* a_self, ::Actor* a_other)
{
    std::int32_t rank = 4;
    if (a_other) {
        TESNPC* npc = a_self->baseObject;
        if (npc) {
            TESNPC* otherNpc = a_other->baseObject;
            if (otherNpc) {
                rank = npc->Function3a4e00(otherNpc);
            }
        }
    } else {
        a_vm->TraceStack(g_msga01190, a_stackId, 2);
    }
    return g_rankToScript[rank];
}

// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xa01ab0 Actor_a01ab0::RemoveFromAllFactions
// Adapted bodies: none
#include "Actor_a01ab0.h"

// Papyrus native: removes a_self from all factions either on its unique base actor or via ExtraFactionChanges.
void Actor_a01ab0::RemoveFromAllFactions(IVirtualMachine_a01ab0*, std::uint32_t, Actor_a01ab0* a_self)
{
    a_self->AddChange(0x80000000u);
    TESNPC_a01ab0* npc = a_self->GetActorBase();
    if (npc && TestBit_a01ab0(npc->flags38, 5u)) {
        TESNPC_a01ab0* base = a_self->baseObject;
        SmallFactionArray_a01ab0 factions;
        CollectFactions_a01ab0(&factions, &base->factions70);
        for (TESFaction_a01ab0** it = factions.begin(); factions.end() != it; ++it) {
            npc->actorBaseData.AddFaction(*it, -1);
        }
    } else {
        ExtraFactionChanges_a01ab0* changes = a_self->extraList.GetFactionChanges();
        if (!changes) {
            a_self->extraList.AddFactionChanges();
            changes = a_self->extraList.GetFactionChanges();
        }
        changes->ClearFactions(a_self->baseObject);
    }
    a_self->InvalidateCache();
}

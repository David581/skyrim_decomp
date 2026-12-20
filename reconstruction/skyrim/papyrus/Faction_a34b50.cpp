// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa34b50 papyrus::Faction::SendAssaultAlarm
// Adapted bodies: none known. The origin check reports TestBit (header) as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it. TestBit is the helper docs/matching-cookbook.md rule 16 gives.
#include "Faction_a34b50.h"

// Finds an actor of the faction to raise the alarm against the player, or warns on the script stack when there is none.
void papyrus::Faction::SendAssaultAlarm(VM* a_vm, std::uint32_t a_stackId, TESFaction* a_self)
{
    ActorHandle       handle;
    const ActorRefPtr actor(g_processLists219e570->Function77fc80(handle, a_self, true, true));
    if (actor) {
        actor->SendAssaultAlarm(g_player3230778, false);
        if (!actor->IsGuard()) {
            actor->currentProcess->Function6f5520(actor.get(), g_player3230778, 0);
        }
    } else {
        a_vm->TraceStack(kText19a40d0, a_stackId, Severity::kWarning);
    }
}

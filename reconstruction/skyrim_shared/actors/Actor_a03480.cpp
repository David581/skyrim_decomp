// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa03480 papyrus::Actor::StopCombat
// CI hash: 0xa03480 ?StopCombat@Actor@papyrus@@SAXPEAVVM@@IPEAV1@@Z
// Adapted bodies: none
#include "Actor_a03480.h"

// Asks the combat of an actor to end; the player has none and stops through its own function. The actor is no longer angry with the player.
void papyrus::Actor::StopCombat(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self)
{
    CombatController* const controller = a_self->combatController;
    if (controller) {
        controller->stoppedCombat = true;
    } else if (a_self == g_actor31df300) {
        a_self->StopCombat();
    }
    a_self->extraList.Function16eaf0(a_self);
    a_self->SetAngryWithPlayerFlag(false);
}

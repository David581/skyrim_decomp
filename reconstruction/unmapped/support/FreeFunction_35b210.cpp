// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35b210 GetCombatTarget
// Adapted bodies: none
#include "FreeFunction_35b210.h"

// Reports the form identifier of the current combat target of the actor.
bool GetCombatTarget(void*, void*, TESObjectREFR* ref, void*, void*, void*, double* result, void*)
{
    *result = 0.0;
    Actor*        actor = dynamic_cast<Actor*>(ref);
    std::uint32_t id = 0;
    if (actor != nullptr) {
        const ActorRef35b210 target(BSPointerHandle<Actor>{ actor->combatTarget });
        if (target) {
            id = target->formID;
            Function345810(&id, result);
        }
    }
    if (Function35b210_tls_0x600) {
        g_sink31dfb70->Print(k_fmt183e4c0, id);
    }
    return true;
}

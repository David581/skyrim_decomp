// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35b310 GetPackageTarget
// Adapted bodies: none
#include "FreeFunction_35b310.h"

// Reports the form identifier of the package target of the actor.
bool GetPackageTarget(void*, void*, TESObjectREFR* ref, void*, void*, void*, double* result, void*)
{
    *result = 0.0;
    Actor*        actor = dynamic_cast<Actor*>(ref);
    std::uint32_t id = 0;
    if (actor != nullptr) {
        ObjectRefHandle    pending;
        const RefPtr17ed00 target(actor->Function67f580(pending));
        if (target) {
            id = target->formID;
            Function345810(&id, result);
        }
    }
    if (Function35b310_tls_0x600) {
        g_sink31dfb70->Print(k_fmt183e4e0, id);
    }
    return true;
}

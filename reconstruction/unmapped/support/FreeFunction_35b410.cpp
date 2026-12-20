// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35b410 GetParentRef
// Adapted bodies: none
#include "FreeFunction_35b410.h"

// Reports the form identifier of the parent reference of the reference.
bool GetParentRef(void*, void*, TESObjectREFR* ref, void*, void*, void*, double* result, void*)
{
    *result = 0.0;
    std::uint32_t id = 0;
    if (ref != nullptr) {
        ObjectRefHandle first;
        if (ref->Function302ec0(first).handle != 0) {
            ObjectRefHandle    second;
            const RefPtr17ed00 target(ref->Function302ec0(second));
            if (target) {
                id = target->formID;
                Function345810(&id, result);
            }
        }
    }
    if (Function35b410_tls_0x600) {
        g_sink31dfb70->Print(k_fmt183e518, id);
    }
    return true;
}

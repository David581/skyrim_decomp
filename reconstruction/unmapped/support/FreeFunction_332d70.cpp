// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; declarations from the included Script.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x332d70 IsOnFlyingMount332d70
// CI hash: 0x332d70 ?IsOnFlyingMount332d70@@YA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: none
#include "FreeFunction_332d70.h"

#include <cmath>

// Reports whether a_ref is an actor riding a flying mount and logs the status if console output is enabled.
bool IsOnFlyingMount332d70(TESObjectREFR* a_ref, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_ref) {
        actor = (a_ref->formType == 0x3E) ? static_cast<Actor*>(a_ref) : nullptr;
    }

    double value = 0.0;
    if (actor) {
        if (actor->IsOnFlyingMount()) {
            value = 1.0;
        }
        a_result = value;
    }

    if (Script_tls_0x600) {
        if (actor) {
            if (std::fabs(value) > 0.0001) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_fmtTrue332d70, a_ref->GetReferenceName());
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_fmtFalse332d70, a_ref->GetReferenceName());
            }
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmtNotActor332d70);
        }
    }

    return true;
}

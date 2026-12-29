// Source exposure: mixed (community declarations; the pinned image listing; through the included Script.h, names of the 2013 symbol map).
// Code origin: adapted from the merged unmapped/support/FreeFunction_332d70.cpp, the same report for another state of an actor; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x332c90 CanActorFlyHere332c90
// CI hash: 0x332c90 ?CanActorFlyHere332c90@@YA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: CanActorFlyHere332c90 from IsOnFlyingMount332d70 of reconstruction/unmapped/support/FreeFunction_332d70.cpp (MIT)
#include "FreeFunction_332c90.h"

#include <cmath>

// Gives 1 when a_ref is an actor that can fly where it is, else 0, and reports the answer if console output is enabled.
bool CanActorFlyHere332c90(TESObjectREFR* a_ref, void*, void*, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_ref) {
        actor = (a_ref->formType == kActorFormType) ? static_cast<Actor*>(a_ref) : nullptr;
    }

    double value = 0.0;
    if (actor) {
        if (actor->CanFlyHere()) {
            value = 1.0;
        }
        a_result = value;
    }

    if (Script_tls_0x600) {
        if (actor) {
            if (std::fabs(value) > kTrueThreshold) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_fmtTrue332c90, a_ref->GetReferenceName());
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_fmtFalse332c90, a_ref->GetReferenceName());
            }
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmtNotActor332d70);
        }
    }

    return true;
}

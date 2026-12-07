// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x2bb7e0 TESObjectCELL::IsOffLimitsTo
// CI hash: 0x2bb7e0 ?IsOffLimitsTo@TESObjectCELL@@QEAA_NPEAVActor@@@Z
// Adapted bodies: none in this file; the header names its own.
#include "TESObjectCELL_2bb7e0.h"

// Guess: an owned cell that is neither public nor hand changed is off limits to an actor its owner
// does not let in.
bool TESObjectCELL::IsOffLimitsTo(Actor* visitor)
{
    bool offLimits = false;
    if (visitor != g_actor31df300 || (g_playerCharacterSingleton->statusFlagsBEC & 4)) {
        if (GetOwner() && !IsPublicOrHandChanged()) {
            offLimits = !AllowsVisitor(visitor);
        }
    }
    return offLimits;
}

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c5030 CommandSummonedEffect::ShouldApply
// Adapted bodies: none
#include "CommandSummonedEffect_5c5030.h"

// Applies when the target's owner actor passes the level check of Function5ba950 and the actor its
// Function69c120 names still resolves and is not the caster.
bool CommandSummonedEffect::ShouldApply(const ApplyData5c5030* a_data)
{
    if (a_data->target) {
        Actor* const targetActor = a_data->target->GetOwnerActor();
        if (targetActor && Function5ba950(targetActor->GetLevel(), a_data)) {
            const ActorRefPtr other(targetActor->Function69c120());
            return other && other.get() != a_data->caster;
        }
    }
    return false;
}

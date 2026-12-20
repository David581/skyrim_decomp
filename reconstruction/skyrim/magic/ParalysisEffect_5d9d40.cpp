// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d9d40 ParalysisEffect::Finish
// Adapted bodies: none
#include "ParalysisEffect_5d9d40.h"
#include <cstring>

void ParalysisEffect::Finish()
{
    if (target) {
        Actor* actor = target->GetTargetActor();
        if (actor) {
            ActorProcess* process = actor->GetActorProcess();
            if (process) {
                std::memset(&process->unk240, 0, sizeof(process->unk240));
            }
        }
    }
    ValueModifierEffect::Finish();
}

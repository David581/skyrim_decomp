// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d9cf0 ParalysisEffect::Update
// Adapted bodies: none
#include "ParalysisEffect_5d9cf0.h"

void ParalysisEffect::Update(float a_delta)
{
    ValueModifierEffect::Update(a_delta);
    if (target != nullptr) {
        Actor* owner = target->GetTargetStatsOwner();
        if (owner != nullptr && owner->IsDead(true)) {
            Dispel(true);
        }
    }
}

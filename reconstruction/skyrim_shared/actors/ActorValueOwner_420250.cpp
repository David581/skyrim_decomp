// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x420250 ActorValueOwner::ScaleByHealthShare
// Adapted bodies: none
#include "ActorValueOwner_420250.h"

float ActorValueOwner::ScaleByHealthShare(ActorValueOwner* owner, const HealthShareSource* source, float amount)
{
    float scaled = 0.0f;
    if (owner && source) {
        const float share = source->percent * kPercentToFraction;
        const float baseHealth = owner->GetBaseActorValue(ActorValue::kHealth);
        if (baseHealth > 0.0f) {
            if (share > 0.0f) {
                scaled = amount / (baseHealth * share) * kPercent;
            }
        } else {
            scaled = amount;
        }
    }
    return scaled;
}

// Near miss: 88.0% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x420980 ActorValueOwner::ComputeMoveSpeed
// Adapted bodies: none
#include "include/420980/ActorValueOwner_420980.h"

float ActorValueOwner::ComputeMoveSpeed(float carriedWeight, void*, bool running)
{
    const float weightMax = g_moveWeightMax20aa400;
    const float weight = weightMax < carriedWeight ? weightMax : carriedWeight;
    const float slowdown = (weight + g_moveWeightOffset20aa3e8) / (weightMax - g_moveWeightOffset20aa3e8) * g_moveEncumbranceEffect20aa418;
    float speed = (kWholeSpeed - slowdown) * g_moveBaseSpeed20aa4a8;
    float speedMult = GetActorValue(ActorValue::kSpeedMult);
    speedMult *= kPercentToFraction;
    if (speedMult > 0.0f) {
        speed *= speedMult;
    }
    if (running) {
        return g_moveRunMult20aa4c0 * speed;
    }
    return speed;
}

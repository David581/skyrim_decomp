// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner::GetActorValue, ActorValue, kSpeedMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::ComputeMoveSpeed, ActorValueOwner::Slot00, kWholeSpeed, kPercentToFraction, g_moveWeightMax20aa400, g_moveWeightOffset20aa3e8, g_moveEncumbranceEffect20aa418, g_moveBaseSpeed20aa4a8, g_moveRunMult20aa4c0: GUESS(low)
#pragma once

#include <cstdint>

enum class ActorValue : std::uint32_t
{
    kSpeedMult = 0x1E
};

// Movement tuning values; what each one is called in the game is not known.
extern float g_moveWeightMax20aa400;
extern float g_moveWeightOffset20aa3e8;
extern float g_moveEncumbranceEffect20aa418;
extern float g_moveBaseSpeed20aa4a8;
extern float g_moveRunMult20aa4c0;

class ActorValueOwner
{
public:
    static constexpr float kWholeSpeed = 1.0f;
    static constexpr float kPercentToFraction = 0.01f;

    virtual void Slot00();
    virtual float GetActorValue(ActorValue value);

    // Movement speed for a carried weight, scaled by the owner's speed multiplier and, when running, the run factor.
    float ComputeMoveSpeed(float carriedWeight, void* unusedContext, bool running);
};

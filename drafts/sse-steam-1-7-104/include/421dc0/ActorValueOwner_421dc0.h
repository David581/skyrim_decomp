// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner::GetIsPlayerOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::ScaleByDiminishingCount, ActorValueOwner::Slot00 to Slot07, kWhole, g_playerCountFactor20aad18, g_playerCountExponent20ab810, g_playerScale20aad30, g_otherCountFactor20aace8, g_otherCountExponent20ab7f8, g_otherScale20aad00: GUESS(low)
#pragma once

#include <math.h>

// Tuning values for the player's side and for everyone else; their game names are not known.
extern float g_playerCountFactor20aad18;
extern float g_playerCountExponent20ab810;
extern float g_playerScale20aad30;
extern float g_otherCountFactor20aace8;
extern float g_otherCountExponent20ab7f8;
extern float g_otherScale20aad00;

class ActorValueOwner
{
public:
    static constexpr float kWhole = 1.0f;

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    // 08
    virtual bool GetIsPlayerOwner() const;

    // Scales value down the more often it has been applied; count below zero counts as none.
    static float ScaleByDiminishingCount(ActorValueOwner* owner, float value, int count);
};

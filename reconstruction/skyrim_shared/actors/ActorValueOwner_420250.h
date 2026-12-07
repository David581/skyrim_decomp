// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, ActorValue, kHealth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::ScaleByHealthShare, ActorValueOwner::Slot00, HealthShareSource, HealthShareSource::unk00, HealthShareSource::percent, kPercent, kPercentToFraction: GUESS(low)
#pragma once

#include <cstdint>

enum class ActorValue : std::uint32_t
{
    kHealth = 0x18
};

// Something that names a share of an actor's health, in whole percent.
struct HealthShareSource
{
    // 00
    std::uint8_t unk00[0x7E];
    // 7E
    std::uint8_t percent;
};

class ActorValueOwner
{
public:
    static constexpr float kPercent = 100.0f;
    static constexpr float kPercentToFraction = 0.01f;

    virtual void Slot00();
    virtual float GetActorValue(ActorValue value);
    virtual float GetPermanentActorValue(ActorValue value);
    virtual float GetBaseActorValue(ActorValue value);

    // Expresses amount in percent of the share of owner's base health that source names.
    static float ScaleByHealthShare(ActorValueOwner* owner, const HealthShareSource* source, float amount);
};

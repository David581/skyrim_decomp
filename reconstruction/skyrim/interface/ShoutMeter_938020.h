// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShoutMeter, Actor, PlayerCharacter: EXE_RTTI
// Actor::GetVoiceRecoveryTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShoutMeter::ComputeFillPercent, ShoutMeter::unk00, ShoutMeter::longestRecovery, g_player3230778, g_shoutMeterTailSeconds20bad00, kFullPercent, kTailPercent, kRecoveringPercent: GUESS(low)
#pragma once

#include <cstdint>

class Actor
{
public:
    // Seconds until the actor can shout again.
    float GetVoiceRecoveryTime();
};

// The player.
class PlayerCharacter : public Actor
{
};

extern PlayerCharacter* g_player3230778;
extern float g_shoutMeterTailSeconds20bad00;

class ShoutMeter
{
public:
    static constexpr float kFullPercent = 100.0f;
    static constexpr float kTailPercent = 20.0f;
    static constexpr float kRecoveringPercent = 80.0f;

    // Fill of the shout meter in percent while the player's voice recovers.
    float ComputeFillPercent();

    // 00
    std::uint8_t unk00[0x48];
    // 48, the longest recovery seen since the meter was last full
    float longestRecovery;
};

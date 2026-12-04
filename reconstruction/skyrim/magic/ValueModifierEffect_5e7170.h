// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ValueModifierEffect, ActiveEffect, Effect, EffectSetting: EXE_RTTI
// ActiveEffect::GetBaseObject, ActiveEffect::effect, Effect::GetDuration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function5e7170, Function5e70e0, TestBit, unk08, unk00, effectFlags, a_flags, a_bit: GUESS(low)
#pragma once

#include <cstdint>

// Tests one bit of a flag word taken by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct EffectSetting
{
    std::uint8_t  unk00[0x68];  // 00
    std::uint32_t effectFlags;  // 68
};

class Effect
{
public:
    std::int32_t GetDuration();

    std::uint8_t unk00[0x10];  // 00
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();

    EffectSetting* GetBaseObject();

    std::uint8_t unk08[0x40];  // 08
    Effect*      effect;       // 48
};

class ValueModifierEffect : public ActiveEffect
{
public:
    // True when the setting is flagged, or the effect has no duration and the next check does not hold.
    bool Function5e7170();
    bool Function5e70e0();
};

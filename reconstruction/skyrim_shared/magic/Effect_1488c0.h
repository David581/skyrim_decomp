// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Effect, SetCost, SetMagnitude, EffectItem, magnitude: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectSetting, flags, effectItem, baseEffect, HasFlagBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectSetting
{
    std::uint64_t unk00[13];
    std::uint32_t flags;
};
static_assert(offsetof(EffectSetting, flags) == 0x68, "EffectSetting::flags offset");

struct EffectItem
{
    float magnitude;
};
static_assert(offsetof(EffectItem, magnitude) == 0x00, "EffectItem::magnitude offset");

class Effect
{
public:
    bool SetMagnitude(float a_magnitude);
    void SetCost();

    EffectItem effectItem;
    std::uint32_t unk04;
    std::uint64_t unk08;
    EffectSetting* baseEffect;
};
static_assert(offsetof(Effect, effectItem) == 0x00, "Effect::effectItem offset");
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Effect, Effect::SetDuration, Effect::SetCost, Effect::effectItem, Effect::baseEffect, EffectItem, EffectItem::duration, EffectSetting: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectSetting::flags, EffectSetting::HasFlagBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectSetting {
    std::uint64_t unk00[13];
    std::uint32_t flags;

    bool HasFlagBit(std::uint32_t a_bit) const {
        return ((flags >> a_bit) & 1u) != 0;
    }
};

static_assert(offsetof(EffectSetting, flags) == 0x68, "EffectSetting::flags offset mismatch");

struct EffectItem {
    std::uint32_t unk00;
    std::uint32_t unk04;
    std::int32_t duration;
};

static_assert(offsetof(EffectItem, duration) == 0x08, "EffectItem::duration offset mismatch");

class Effect {
public:
    EffectItem effectItem;
    std::uint32_t unk0C;
    EffectSetting* baseEffect;

    bool SetDuration(std::int32_t a_duration);
    void SetCost();
};

static_assert(offsetof(Effect, effectItem) == 0x00, "Effect::effectItem offset mismatch");
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset mismatch");

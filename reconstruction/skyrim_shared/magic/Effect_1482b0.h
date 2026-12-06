// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectSetting: EXE_RTTI
// Effect, Effect::SetCost, Effect::effectItem, Effect::baseEffect, Effect::cost, Effect::conditions, EffectItem, EffectItem::magnitude, EffectItem::area, EffectItem::duration, TESCondition, EffectSettingData, EffectSettingData::flags, EffectSettingData::baseCost, EffectSettingData::castingType, EffectSettingData::delivery, CastingType, Delivery: CRASHLOGGER_PDB(59818@2026.10.24)
// Effect::Effect, TESCondition::TESCondition, TESCondition::head, EffectSetting::data, CastingType::kScroll, CastingType::kConcentration, Delivery::kAimed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::~TESCondition, chosenEffect, magnitudeValue, durationValue, areaValue, Effect::GetCastingType, Effect::GetDelivery, EffectSetting::formGap00, EffectSettingData::dataGap08, ComputeSpellCost421d10, HasFlagBit, kIgnoresDuration, kIgnoresMagnitude, kIgnoresArea, kDeliveryUnset, flagWord, bitIndex, flagBits, pointsCost, areaUsed, durationUsed, magnitudeUsed, aimed, concentration, Effect::unk0C, Effect::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Whether one bit of a flag word is set, by bit index.
inline bool HasFlagBit(std::uint32_t flagWord, std::uint32_t bitIndex)
{
    return ((flagWord >> bitIndex) & 1) != 0;
}

enum class CastingType : std::uint32_t
{
    kConcentration = 2,
    kScroll = 3,
};

enum class Delivery : std::uint32_t
{
    kAimed = 2,
};

// The delivery reported for an effect without a base effect.
constexpr Delivery kDeliveryUnset = static_cast<Delivery>(5);

struct EffectSettingData
{
    enum : std::uint32_t
    {
        kIgnoresDuration = 9,
        kIgnoresMagnitude = 10,
        kIgnoresArea = 11,
    };

    // 68 in the effect setting
    std::uint32_t flags;
    float baseCost;
    std::uint8_t dataGap08[0x68];
    // 70 in the data, 0xD8 in the effect setting
    CastingType castingType;
    Delivery delivery;
};

class EffectSetting
{
public:
    std::uint8_t formGap00[0x68];
    // 68
    EffectSettingData data;
};
static_assert(offsetof(EffectSetting, data.castingType) == 0xD8, "casting type offset");

// Prices an effect from its base cost and its used area, duration and magnitude.
float ComputeSpellCost421d10(float pointsCost, std::uint32_t areaUsed, std::uint32_t durationUsed, float magnitudeUsed, bool aimed, bool concentration);

struct EffectItem
{
    float magnitude = 0.0f;
    std::uint32_t area = 0;
    std::uint32_t duration = 0;
};

class TESCondition
{
public:
    TESCondition();
    ~TESCondition();

    void* head;
};

class Effect
{
public:
    // Builds an effect of the given base effect and values and prices it.
    Effect(EffectSetting* chosenEffect, float magnitudeValue, std::uint32_t durationValue, std::uint32_t areaValue);

    // Recomputes the cost from the base effect and the parts of this effect it uses.
    void SetCost();

    CastingType GetCastingType() const { return baseEffect ? baseEffect->data.castingType : CastingType::kScroll; }
    Delivery GetDelivery() const { return baseEffect ? baseEffect->data.delivery : kDeliveryUnset; }

    EffectItem effectItem;
    std::uint32_t unk0C;
    // 10
    EffectSetting* baseEffect = nullptr;
    // 18
    float cost = 0.0f;
    std::uint32_t unk1C;
    // 20
    TESCondition conditions;
};
static_assert(sizeof(Effect) == 0x28, "effect size");

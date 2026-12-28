// Source exposure: mixed (community declarations; sibling sources through the project's own accepted unit; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: adapted: the declarations and the inline members follow the project's own accepted skyrim_shared/magic/Effect_148150.h, with the adapted bodies named below
// Adapted bodies: GetMagnitude, GetArea and GetDuration from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/Effect.cpp:22 (MIT), as in the merged Effect_148150.h; SetMagnitude, SetArea, SetDuration, SetBaseEffect and SetConditions from the solved units Effect_1488c0, 148920, 148980, 148b30 and 148ad0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_d_o2.cpp:148 resembles Effect::SetMagnitude (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_d_o2.cpp:209 resembles Effect::SetArea (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_d_o2.cpp:270 resembles Effect::SetDuration (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect, Effect::EffectItem, Effect::GetMagnitude, Effect::GetArea, Effect::GetDuration, effectItem, magnitude, area, duration, baseEffect, cost, conditions, TESCondition, TESCondition::TESCondition, TESCondition::~TESCondition, TESCondition::head, EffectSetting::data, EffectSettingData, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect::Copy, Effect::SetCost, Effect::SetMagnitude, Effect::SetDuration, TESCondition::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// a_src, a_owner: GUESS(low); from the solved unit TESCondition_4a6ab0
// Effect::SetArea, Effect::SetBaseEffect, Effect::SetConditions, HasFlagBit, kIgnoresDuration, kIgnoresMagnitude, kIgnoresArea, EffectSetting::unk00, unk0C, unk1C, a_other, a_baseEffect, a_magnitude, a_area, a_duration, a_conditions, a_bit, empty: GUESS(low)
// EffectSetting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view without its bases
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: only the flag word the effect tests is named.
class EffectSetting
{
public:
    struct EffectSettingData
    {
        enum : std::uint32_t
        {
            kIgnoresDuration = 9,
            kIgnoresMagnitude = 10,
            kIgnoresArea = 11,
        };

        // Whether one bit of the flag word is set, by bit index.
        bool HasFlagBit(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

        std::uint32_t flags;  // 00
    };

    std::uint64_t unk00[13];  // 00
    EffectSettingData data;   // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");

class TESCondition
{
public:
    TESCondition();
    ~TESCondition();

    void Copy(const TESCondition* a_src, void* a_owner);

    void* head;  // 00
};

class Effect
{
public:
    struct EffectItem
    {
        float magnitude = 0.0f;      // 0
        std::uint32_t area = 0;      // 4
        std::uint32_t duration = 0;  // 8
    };

    // Takes over another effect's base effect, values and conditions, pricing this one after each step.
    void Copy(const Effect* a_other);  // compared: 0x148530

    // Recomputes the cost from the base effect and the values it uses.
    void SetCost();

    // The magnitude, or zero when the base effect ignores it.
    float GetMagnitude() const
    {
        if (baseEffect->data.HasFlagBit(EffectSetting::EffectSettingData::kIgnoresMagnitude)) {
            return 0.0f;
        }
        return effectItem.magnitude;
    }

    // The area, or zero when the base effect ignores it.
    std::uint32_t GetArea() const
    {
        if (baseEffect->data.HasFlagBit(EffectSetting::EffectSettingData::kIgnoresArea)) {
            return 0;
        }
        return effectItem.area;
    }

    // The duration, or zero when the base effect ignores it.
    std::uint32_t GetDuration() const
    {
        if (baseEffect->data.HasFlagBit(EffectSetting::EffectSettingData::kIgnoresDuration)) {
            return 0;
        }
        return effectItem.duration;
    }

    // Replaces the base effect and recomputes the cost that depends on it.
    void SetBaseEffect(EffectSetting* a_baseEffect)
    {
        baseEffect = a_baseEffect;
        SetCost();
    }

    // Stores a non-negative magnitude the base effect uses and reprices the effect.
    bool SetMagnitude(float a_magnitude)
    {
        if (!baseEffect->data.HasFlagBit(EffectSetting::EffectSettingData::kIgnoresMagnitude) && a_magnitude >= 0.0f) {
            effectItem.magnitude = a_magnitude;
            SetCost();
            return true;
        }
        return false;
    }

    // Stores a non-negative area the base effect uses and reprices the effect.
    bool SetArea(std::int32_t a_area)
    {
        if (!baseEffect->data.HasFlagBit(EffectSetting::EffectSettingData::kIgnoresArea) && a_area >= 0) {
            effectItem.area = a_area;
            SetCost();
            return true;
        }
        return false;
    }

    // Stores a non-negative duration the base effect uses and reprices the effect.
    bool SetDuration(std::int32_t a_duration)
    {
        if (!baseEffect->data.HasFlagBit(EffectSetting::EffectSettingData::kIgnoresDuration) && a_duration >= 0) {
            effectItem.duration = a_duration;
            SetCost();
            return true;
        }
        return false;
    }

    // Copies the given conditions, or clears them when there are none.
    void SetConditions(const TESCondition* a_conditions)
    {
        if (a_conditions) {
            conditions.Copy(a_conditions, nullptr);
        } else {
            TESCondition empty;
            conditions.Copy(&empty, nullptr);
        }
    }

    EffectItem effectItem;                // 00
    std::uint32_t unk0C;                  // 0C
    EffectSetting* baseEffect = nullptr;  // 10
    float cost = 0.0f;                    // 18
    std::uint32_t unk1C;                  // 1C
    TESCondition conditions;              // 20
};
static_assert(sizeof(Effect) == 0x28, "Effect size");



// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Effect, EffectSetting, TESCondition: EXE_RTTI
// NotEqual, Unequal, EffectItem, EffectSettingData, effectItem, magnitude, area, duration, baseEffect, conditions, data, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// kNoDuration, kNoMagnitude, kNoArea, head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestBit, other, value, bit, GetMagnitude, GetArea, GetDuration, effect, gap00, unk18, unk0C, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESCondition
{
public:
    // True when the two condition lists differ.
    bool Unequal(const TESCondition& other) const;

    // 00
    void* head;
};

struct EffectSettingData
{
    enum : std::uint32_t
    {
        kNoDuration = 1u << 9,
        kNoMagnitude = 1u << 10,
        kNoArea = 1u << 11
    };

    // 00
    std::uint32_t flags;
};

class EffectSetting
{
public:
    std::uint8_t gap00[0x68];
    // 68
    EffectSettingData data;
};
static_assert(0x68 == offsetof(EffectSetting, data), "effect setting data");

struct EffectItem
{
    // 00
    float magnitude;
    // 04
    std::uint32_t area;
    // 08
    std::uint32_t duration;
};

class Effect
{
public:
    // True when this effect and other differ in base effect, magnitude, area, duration or conditions.
    bool NotEqual(const Effect& other) const;

    // 00
    EffectItem effectItem;
    std::uint32_t unk0C;
    // 10
    EffectSetting* baseEffect;
    // 18
    float unk18;
    std::uint32_t unk1C;
    // 20
    TESCondition conditions;
};
static_assert(0x28 == sizeof(Effect), "effect size");

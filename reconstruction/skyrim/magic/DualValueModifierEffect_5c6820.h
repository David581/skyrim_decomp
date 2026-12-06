// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DualValueModifierEffect, ValueModifierEffect, ActiveEffect: EXE_RTTI
// DualValueModifierEffect::DualValueModifierEffect, ValueModifierEffect::ValueModifierEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// DualValueModifierEffect::secondaryAVWeight, EffectSetting, EffectSetting::secondaryAV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::Function5bb090, ActiveEffect::unk08, ValueModifierEffect::unk08, EffectSetting::unk00, EffectSetting::unkBC, EffectSetting::unkE0: GUESS(low)
// EffectSetting::secondAVWeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>

class EffectSetting
{
public:
    std::uint8_t unk00[0xBC];
    // 0xbc
    float secondAVWeight;
    std::uint8_t unkC0[0x20];
    // 0xe0
    std::int32_t secondaryAV;
};

class ActiveEffect
{
public:
    virtual ~ActiveEffect();

    EffectSetting* Function5bb090();

    std::uint8_t unk08[0x88];
};

class ValueModifierEffect : public ActiveEffect
{
public:
    ValueModifierEffect();

    std::uint8_t unk90[8];
};

class DualValueModifierEffect : public ValueModifierEffect
{
public:
    DualValueModifierEffect();  // compared: 0x5c6820

    // 0x98
    float secondaryAVWeight;
    std::uint32_t unk9C;
};
static_assert(offsetof(DualValueModifierEffect, secondaryAVWeight) == 0x98, "secondaryAVWeight offset");

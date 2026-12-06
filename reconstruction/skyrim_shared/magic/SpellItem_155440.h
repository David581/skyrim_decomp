// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; layout and prototypes from community declarations
// SpellItem, MagicItem, Effect, EffectSetting, ActorValue, MagicSystem, SpellType, Delivery, GetAssociatedSkill, GetCostliestEffectItem, baseEffect, associatedSkill, spellType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetAssociatedSkill, GetCostliestEffectItem: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk00, unk78, padding: GUESS(low); unknown bytes kept at their offsets
// ActorValue::kNone, SpellType::kPower, Delivery::kTotal, kLesserPower, kVoicePower: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

enum class ActorValue : std::int32_t
{
    kNone = -1
};

namespace MagicSystem
{
    enum class SpellType : std::int32_t
    {
        kPower = 2,
        kLesserPower = 3,
        kVoicePower = 11
    };

    enum class Delivery : std::int32_t
    {
        kTotal = 5
    };
}

class EffectSetting
{
public:
    std::uint8_t unk00[0x78];
    ActorValue   associatedSkill;  // 78
};
static_assert(offsetof(EffectSetting, associatedSkill) == 0x78, "associatedSkill offset");

class Effect
{
public:
    std::uint8_t   unk00[0x10];
    EffectSetting* baseEffect;  // 10
};

class MagicItem
{
public:
    virtual ActorValue GetAssociatedSkill() const;
    Effect*            GetCostliestEffectItem(MagicSystem::Delivery a_delivery, bool a_positiveArea) const;

    std::uint8_t unk08[0xC0];
};

class SpellItem : public MagicItem
{
public:
    ActorValue GetAssociatedSkill() const override;

    MagicSystem::SpellType spellType;  // C8
};
static_assert(offsetof(SpellItem, spellType) == 0xC8, "spellType offset");

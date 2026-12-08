// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; members and enums from community headers; virtual slot numbers observed in the listing, order cross-checked with CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, MagicItem, Effect, EffectSetting, EffectSetting::EffectSettingData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, MagicItem, EffectSetting: EXE_RTTI
// ActiveEffect::EvaluateConditions, ActiveEffect::spell, ActiveEffect::effect, ActiveEffect::duration, ActiveEffect::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_delta, a_forceUpdate, a_type, a_delivery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::GetSpellType, MagicItem::SetCastingType, MagicItem::GetCastingType, MagicItem::SetDelivery, MagicItem::GetDelivery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect::baseEffect, EffectSetting::data, EffectSetting::EffectSettingData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem, kDisease, kAbility, kAddiction, kConcentration, kSelf, kTargetLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem::SpellType, MagicSystem::CastingType, MagicSystem::Delivery: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copies holding only the enumerators the code uses
// ActiveEffect::Function5baf80, ActiveEffect::Slot00 to ActiveEffect::Slot04, MagicItem::Slot00 to MagicItem::Slot52: GUESS(low)
// ActiveEffect::unk08, ActiveEffect::unk50, ActiveEffect::unk78, Effect::unk00, EffectSetting::unk00, EffectSetting::EffectSettingData::unk04: GUESS(low)
// ActiveEffect::kConcentratedSelfFlag, ActiveEffect::kPersistentFlag, EffectSetting::EffectSettingData::HasFlag25, concentratedSelf, persistent, spellType: GUESS(low)
// Virtual slot positions: OBSERVED; slot numbers from the listing, order cross-checked with CommonLibSSE-NG
#pragma once

#include <cstddef>
#include <cstdint>

namespace MagicSystem
{
enum class SpellType : std::uint32_t
{
    kDisease = 1,
    kAbility = 4,
    kAddiction = 10
};

enum class CastingType : std::uint32_t
{
    kConcentration = 2
};

enum class Delivery : std::uint32_t
{
    kSelf = 0,
    kTargetLocation = 4
};
}

class MagicItem
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual MagicSystem::SpellType GetSpellType() const = 0;
    virtual void SetCastingType(MagicSystem::CastingType a_type);
    virtual MagicSystem::CastingType GetCastingType() const = 0;
    virtual void SetDelivery(MagicSystem::Delivery a_delivery);
    virtual MagicSystem::Delivery GetDelivery() const = 0;
};

class EffectSetting
{
public:
    struct EffectSettingData
    {
        // Returns bit 25 of flags.
        bool HasFlag25() const { return (flags >> 25) & 1; }

        std::uint32_t flags;    // 00
        std::uint32_t unk04;    // 04
    };

    std::uint8_t unk00[0x68];   // 00
    EffectSettingData data;     // 68
};
static_assert(offsetof(EffectSetting, data) == 0x68, "data offset");

class Effect
{
public:
    std::uint8_t unk00[0x10];   // 00
    EffectSetting* baseEffect;  // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "baseEffect offset");

class ActiveEffect
{
public:
    static constexpr std::uint32_t kConcentratedSelfFlag = 1u << 13;
    static constexpr std::uint32_t kPersistentFlag = 1u << 14;

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);

    void Function5baf80();

    std::uint8_t unk08[0x38];   // 08
    MagicItem* spell;           // 40
    Effect* effect;             // 48
    std::uint8_t unk50[0x24];   // 50
    float duration;             // 74
    float unk78;                // 78
    std::uint32_t flags;        // 7C
};
static_assert(offsetof(ActiveEffect, spell) == 0x40, "spell offset");
static_assert(offsetof(ActiveEffect, duration) == 0x74, "duration offset");
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "flags offset");

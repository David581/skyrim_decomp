// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and slot order as labelled below
// SpellItem, SpellItem::Function5d5310, a_item, a_source: GUESS(low)
// MagicItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the virtual table up to the last slot used
// GetSpellType, SetCastingType, GetCastingType, SetDelivery, GetDelivery, IsValidDelivery, GetFixedCastDuration, GetRange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IgnoresResistance, IgnoreLOS, IsFood, GetNoAbsorb, GetNoDualCastModifications, GetSkillUsageData, IsPoison, IsMedicine, AdjustCost, GetChargeTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem, SpellType, kSpell, kLesserPower, kPoison, kEnchantment, kStaffEnchantment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem::Delivery, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CastingType, kConstantEffect, kFireAndForget, CastingSource, kInstant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_type, a_delivery, a_data, a_cost, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot positions of GetSpellType, GetCastingType and GetChargeTime: OBSERVED
// unk00: GUESS(low); unnamed slot placeholders before slot 53
#pragma once

#include <cstdint>

class Actor;

namespace MagicSystem
{
    enum class SpellType : std::uint32_t
    {
        kSpell = 0,
        kLesserPower = 3,
        kPoison = 5,
        kEnchantment = 6,
        kStaffEnchantment = 12
    };

    enum class CastingType : std::uint32_t
    {
        kConstantEffect = 0,
        kFireAndForget = 1
    };

    enum class Delivery : std::uint32_t
    {
    };

    enum class CastingSource : std::uint32_t
    {
        kInstant = 3
    };
}

class MagicItem
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void unk09();
    virtual void unk0A();
    virtual void unk0B();
    virtual void unk0C();
    virtual void unk0D();
    virtual void unk0E();
    virtual void unk0F();
    virtual void unk10();
    virtual void unk11();
    virtual void unk12();
    virtual void unk13();
    virtual void unk14();
    virtual void unk15();
    virtual void unk16();
    virtual void unk17();
    virtual void unk18();
    virtual void unk19();
    virtual void unk1A();
    virtual void unk1B();
    virtual void unk1C();
    virtual void unk1D();
    virtual void unk1E();
    virtual void unk1F();
    virtual void unk20();
    virtual void unk21();
    virtual void unk22();
    virtual void unk23();
    virtual void unk24();
    virtual void unk25();
    virtual void unk26();
    virtual void unk27();
    virtual void unk28();
    virtual void unk29();
    virtual void unk2A();
    virtual void unk2B();
    virtual void unk2C();
    virtual void unk2D();
    virtual void unk2E();
    virtual void unk2F();
    virtual void unk30();
    virtual void unk31();
    virtual void unk32();
    virtual void unk33();
    virtual void unk34();
    virtual void unk35();
    virtual void unk36();
    virtual void unk37();
    virtual void unk38();
    virtual void unk39();
    virtual void unk3A();
    virtual void unk3B();
    virtual void unk3C();
    virtual void unk3D();
    virtual void unk3E();
    virtual void unk3F();
    virtual void unk40();
    virtual void unk41();
    virtual void unk42();
    virtual void unk43();
    virtual void unk44();
    virtual void unk45();
    virtual void unk46();
    virtual void unk47();
    virtual void unk48();
    virtual void unk49();
    virtual void unk4A();
    virtual void unk4B();
    virtual void unk4C();
    virtual void unk4D();
    virtual void unk4E();
    virtual void unk4F();
    virtual void unk50();
    virtual void unk51();
    virtual void unk52();
    virtual MagicSystem::SpellType   GetSpellType() const;                          // 53
    virtual void                     SetCastingType(MagicSystem::CastingType a_type);  // 54
    virtual MagicSystem::CastingType GetCastingType() const;                        // 55
    virtual void                     SetDelivery(MagicSystem::Delivery a_delivery);  // 56
    virtual MagicSystem::Delivery    GetDelivery() const;                           // 57
    virtual bool                     IsValidDelivery(MagicSystem::Delivery a_delivery);  // 58
    virtual float                    GetFixedCastDuration() const;                  // 59
    virtual float                    GetRange() const;                              // 5A
    virtual bool                     IgnoresResistance() const;                     // 5B
    virtual bool                     IgnoreLOS() const;                             // 5C
    virtual bool                     IsFood() const;                                // 5D
    virtual bool                     GetNoAbsorb() const;                           // 5E
    virtual bool                     GetNoDualCastModifications() const;            // 5F
    virtual bool                     GetSkillUsageData(void* a_data) const;         // 60
    virtual bool                     IsPoison() const;                              // 61
    virtual bool                     IsMedicine() const;                            // 62
    virtual void                     AdjustCost(float& a_cost, Actor* a_actor) const;  // 63
    virtual float                    GetChargeTime() const;                         // 64
};

class SpellItem
{
public:
    static bool Function5d5310(MagicItem* a_item, MagicSystem::CastingSource a_source);
};

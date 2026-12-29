// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing; the sources that the included headers name).
// Code origin: adapted from this project's merged unit skyrim_shared/magic/IngredientItem_14f5a0.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AlchemyItem::LoadMagicItemChunk, from skyrim_shared/magic/IngredientItem_14f5a0.cpp (MIT), its MODS case from TESObjectBOOK::Load in skyrim_shared/forms/TESObjectBOOK_27f870.cpp (MIT)
// The file, the form bases and the components, AutoScrapBuffer, ByteOrder, FormIDStorage: from skyrim_shared/forms/TESObjectBOOK_27f870.h, BGSEquipType: from skyrim_shared/forms/TESObjectLIGH_273ae0.h; labelled there and in the headers they include
// AlchemyItem, MagicItem: STANDIN EXE_RTTI; declared again because the merged headers that declare the subrecord loader, and skyrim_shared/forms/ConcreteFormFactory_145480.h, which has the members, are all built on other form classes
// GetSpellType, SetCastingType, GetCastingType, SetDelivery, GetDelivery, IsValidDelivery, GetFixedCastDuration, GetRange, IgnoresResistance, IgnoreLOS, IsFood, GetNoAbsorb, GetNoDualCastModifications, GetSkillUsageData, IsPoison, IsMedicine, AdjustCost, GetChargeTime, GetMaxEffectCount, GetAssociatedSkill, IsTwoHanded, GetChunkID, CopyMagicItemData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicSystem, SpellType, CastingType, Delivery, ActorValue, SkillUsageData, Actor, a_type, a_delivery, a_data, a_cost, a_actor, a_src: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named in declarations
// MagicItem::LoadMagicItemChunk, a_chunkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a_chunkID is signed here, as the tag comparisons show
// AlchemyItem::LoadMagicItemChunk: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect, EffectSetting, effects, hostileCount, avEffectSetting, preloadCount, preloadedItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); preloadedItem is a counted pointer to a file there, a plain pointer here
// AlchemyItem::Data, costOverride, AlchemyItem::Data::flags, addictionItem, addictionChance, consumptionSound, AlchemyItem::data, messageIcon: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectArray, EffectArray::items, EffectArray::capacity, EffectArray::size, EffectArray::unk14, unk74, unk84, AlchemyItem::Data::unk14: GUESS(low); EffectArray is declared again with its owner MagicItem
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESObjectBOOK_27f870.h"
#include "skyrim_shared/forms/TESObjectLIGH_273ae0.h"

class Effect;
class EffectSetting;

enum class ActorValue : std::uint32_t;

namespace MagicSystem
{
    enum class SpellType : std::uint32_t;
    enum class CastingType : std::uint32_t;
    enum class Delivery : std::uint32_t;
}

// The effects of a magic item.
struct EffectArray
{
    Effect**      items;     // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(EffectArray) == 0x18, "EffectArray size");

// Anything that carries magic effects. Its virtual functions behind the subrecord loader are not declared.
class MagicItem :
    public TESBoundObject,  // 00
    public TESFullName,     // 30
    public BGSKeywordForm   // 40
{
public:
    struct SkillUsageData;

    virtual MagicSystem::SpellType   GetSpellType() const = 0;                                    // 53
    virtual void                     SetCastingType(MagicSystem::CastingType a_type);             // 54
    virtual MagicSystem::CastingType GetCastingType() const = 0;                                  // 55
    virtual void                     SetDelivery(MagicSystem::Delivery a_delivery);               // 56
    virtual MagicSystem::Delivery    GetDelivery() const = 0;                                     // 57
    virtual bool                     IsValidDelivery(MagicSystem::Delivery a_delivery);           // 58
    virtual float                    GetFixedCastDuration() const;                                // 59
    virtual float                    GetRange() const;                                            // 5A
    virtual bool                     IgnoresResistance() const;                                   // 5B
    virtual bool                     IgnoreLOS() const;                                           // 5C
    virtual bool                     IsFood() const;                                              // 5D
    virtual bool                     GetNoAbsorb() const;                                         // 5E
    virtual bool                     GetNoDualCastModifications() const;                          // 5F
    virtual bool                     GetSkillUsageData(SkillUsageData& a_data) const;             // 60
    virtual bool                     IsPoison() const;                                            // 61
    virtual bool                     IsMedicine() const;                                          // 62
    virtual void                     AdjustCost(float& a_cost, Actor* a_actor) const;             // 63
    virtual float                    GetChargeTime() const;                                       // 64
    virtual std::uint32_t            GetMaxEffectCount() const;                                   // 65
    virtual ActorValue               GetAssociatedSkill() const;                                  // 66
    virtual bool                     IsTwoHanded() const;                                         // 67
    virtual std::uint32_t            GetChunkID() = 0;                                            // 68
    virtual void                     CopyMagicItemData(MagicItem* a_src) = 0;                     // 69
    virtual void                     LoadMagicItemChunk(TESFile* a_mod, std::int32_t a_chunkID);  // 6A

    EffectArray    effects;          // 58
    std::int32_t   hostileCount;     // 70
    std::uint32_t  unk74;            // 74
    EffectSetting* avEffectSetting;  // 78
    std::uint32_t  preloadCount;     // 80
    std::uint32_t  unk84;            // 84
    void*          preloadedItem;    // 88
};
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

// A potion, a poison or food.
class AlchemyItem :
    public MagicItem,                  // 000
    public TESModelTextureSwap,        // 090
    public TESIcon,                    // 0C8
    public BGSMessageIcon,             // 0D8
    public TESWeightForm,              // 0F0
    public BGSEquipType,               // 100
    public BGSDestructibleObjectForm,  // 110
    public BGSPickupPutdownSounds      // 120
{
public:
    struct Data
    {
        std::int32_t            costOverride;      // 00
        std::uint32_t           flags;             // 04
        SpellItem*              addictionItem;     // 08
        float                   addictionChance;   // 10
        std::uint32_t           unk14;             // 14
        BGSSoundDescriptorForm* consumptionSound;  // 18
    };
    static_assert(sizeof(Data) == 0x20, "AlchemyItem::Data size");

    void LoadMagicItemChunk(TESFile* a_mod, std::int32_t a_chunkID) override;  // 6A, compared: 0x145e10

    Data    data;         // 138
    TESIcon messageIcon;  // 158
};
static_assert(offsetof(AlchemyItem, data) == 0x138, "AlchemyItem::data offset");
static_assert(sizeof(AlchemyItem) == 0x168, "AlchemyItem size");

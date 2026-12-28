// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSExplosion, InitializeData, Load, InitItemImpl, data, BGSExplosionData, light, sound1, sound2, impactDataSet, impactPlacedObject, spawnProjectile, force, damage, radius, imageSpaceRadius, verticalOffsetMult, flags, eSoundLevel, TESObjectLIGH, BGSSoundDescriptorForm, BGSImpactDataSet, BGSProjectile, TESEnchantableForm, formEnchanting, castingType, amountofEnchantment, EnchantmentItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSExplosionDataVersion29, BGSExplosionDataVersion30, CopyFrom, CopyTo, Read, a_data, a_file, unk14, unk4C: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/BGSHazard_262010.h"

class BGSImpactDataSet;
class BGSProjectile;
class BGSSoundDescriptorForm;
class EnchantmentItem;
class TESObjectLIGH;

class TESEnchantableForm : public BaseFormComponent
{
public:
    ~TESEnchantableForm() override;                         // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    EnchantmentItem* formEnchanting;       // 08
    std::uint16_t    castingType;          // 10
    std::uint16_t    amountofEnchantment;  // 12
    std::uint32_t    unk14;                // 14
};
static_assert(sizeof(TESEnchantableForm) == 0x18, "TESEnchantableForm size");

struct BGSExplosionData
{
    void Read(TESFile* a_file);  // callee at 0x260630

    TESObjectLIGH*          light;               // 00
    BGSSoundDescriptorForm* sound1;              // 08
    BGSSoundDescriptorForm* sound2;              // 10
    BGSImpactDataSet*       impactDataSet;       // 18
    TESObjectREFR*          impactPlacedObject;  // 20
    BGSProjectile*          spawnProjectile;     // 28
    float                   force;               // 30
    float                   damage;              // 34
    float                   radius;              // 38
    float                   imageSpaceRadius;    // 3C
    float                   verticalOffsetMult;  // 40
    std::uint32_t           flags;               // 44
    std::uint32_t           eSoundLevel;         // 48
    std::uint32_t           unk4C;               // 4C
};
static_assert(sizeof(BGSExplosionData) == 0x50, "BGSExplosionData size");

// The explosion data as records before form version 30 hold it.
struct BGSExplosionDataVersion29
{
    void Read(TESFile* a_file);  // callee at 0x261700

    void CopyFrom(const BGSExplosionData& a_data)
    {
        force = a_data.force;
        damage = a_data.damage;
        radius = a_data.radius;
        light = a_data.light;
        sound1 = a_data.sound1;
        flags = a_data.flags;
        imageSpaceRadius = a_data.imageSpaceRadius;
        impactDataSet = a_data.impactDataSet;
        sound2 = a_data.sound2;
        eSoundLevel = a_data.eSoundLevel;
        impactPlacedObject = a_data.impactPlacedObject;
    }

    void CopyTo(BGSExplosionData& a_data) const
    {
        a_data.force = force;
        a_data.damage = damage;
        a_data.radius = radius;
        a_data.light = light;
        a_data.sound1 = sound1;
        a_data.flags = flags;
        a_data.imageSpaceRadius = imageSpaceRadius;
        a_data.impactDataSet = impactDataSet;
        a_data.sound2 = sound2;
        a_data.eSoundLevel = eSoundLevel;
        a_data.impactPlacedObject = impactPlacedObject;
    }

    float                   force;               // 00
    float                   damage;              // 04
    float                   radius;              // 08
    TESObjectLIGH*          light;               // 10
    BGSSoundDescriptorForm* sound1;              // 18
    std::uint32_t           flags;               // 20
    float                   imageSpaceRadius;    // 24
    BGSImpactDataSet*       impactDataSet;       // 28
    BGSSoundDescriptorForm* sound2;              // 30
    std::uint32_t           eSoundLevel;         // 38
    TESObjectREFR*          impactPlacedObject;  // 40
};
static_assert(sizeof(BGSExplosionDataVersion29) == 0x48, "BGSExplosionDataVersion29 size");

// The explosion data as records of form version 30 hold it: without a projectile to spawn.
struct BGSExplosionDataVersion30
{
    void Read(TESFile* a_file);  // callee at 0x2618f0

    // NOTE: the vertical offset is read from the record but not passed on.
    void CopyTo(BGSExplosionData& a_data) const
    {
        a_data.light = light;
        a_data.sound1 = sound1;
        a_data.sound2 = sound2;
        a_data.impactDataSet = impactDataSet;
        a_data.impactPlacedObject = impactPlacedObject;
        a_data.force = force;
        a_data.damage = damage;
        a_data.radius = radius;
        a_data.imageSpaceRadius = imageSpaceRadius;
        a_data.flags = flags;
        a_data.eSoundLevel = eSoundLevel;
        a_data.spawnProjectile = nullptr;
    }

    TESObjectLIGH*          light = nullptr;               // 00
    BGSSoundDescriptorForm* sound1 = nullptr;              // 08
    BGSSoundDescriptorForm* sound2 = nullptr;              // 10
    BGSImpactDataSet*       impactDataSet = nullptr;       // 18
    TESObjectREFR*          impactPlacedObject = nullptr;  // 20
    float                   force = 0.0F;                  // 28
    float                   damage = 0.0F;                 // 2C
    float                   radius = 0.0F;                 // 30
    float                   imageSpaceRadius = 0.0F;       // 34
    float                   verticalOffsetMult = 0.0F;     // 38
    std::uint32_t           flags = 0;                     // 3C
    std::uint32_t           eSoundLevel = 1;               // 40
};
static_assert(sizeof(BGSExplosionDataVersion30) == 0x48, "BGSExplosionDataVersion30 size");

class BGSExplosion :
    public TESBoundObject,              // 00
    public TESFullName,                 // 30
    public TESModel,                    // 40
    public TESEnchantableForm,          // 68
    public BGSPreloadable,              // 80
    public TESImageSpaceModifiableForm  // 88
{
public:
    void InitializeData() override;      // 04
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x260a90
    void InitItemImpl() override;        // 13

    BGSExplosionData data;  // 98
};
static_assert(sizeof(BGSExplosion) == 0xE8, "BGSExplosion size");

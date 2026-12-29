// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RE::BGSBodyPart, nodeName, targetName, hitReactionVariablePrefix, partName, goreObjectName, explosionSpecialDebris, poseMatching, BGSBodyPart::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RE::PART_DATA, unk29, unk2A, unk2C, damageMult, flags, PART_DATA::type, healthPercent, actorValue, toHitChance, explosionChance, explosionGenericDebrisCount, explosionGenericDebris, explosion, trackingMaxAngle, explosionGenericDebrisScale, dismemberGenericDebrisCount, dismemberGenericDebris, dismemberExplosion, dismemberGenericDebrisScale, goreTranslate, goreRotate, dismemberImpactDataSet, explosionImpactDataSet, dismemberDecalCount, explosionDecalCount, explosionSpecialDebrisScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); without the enumeration types given there
// unk0B, unk0C, unk5C, unk72: GUESS(low); fields without a meaning, also without one in the community header RE/B/BGSBodyPartData.h, which declares the part and its data
// TESModel, TESModel::model, textures, addons, numTextures, numAddons, GetModel, SetModel, GetAsModelTextureSwap, TESModelTextureSwap, InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, a_model: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelPSA, TESModel::TESModel: EXE_RTTI; the constructor is spelled from the class name
// BGSLocalizedString: GUESS(low); BGSLocalizedStringDL in the community headers; as in the merged skyrim_shared/forms/BGSMessage_3237c0.h
// BGSDebris, BGSExplosion, BGSImpactDataSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// unk24, BGSLocalizedString::value, InitializeModel, a_component, g_zeroPoint331c458, kDefaultHealthPercent, kNoActorValue, kCertain: GUESS(low)
// BaseFormComponent: from declarations/BaseFormComponent.h; BSFixedString: from bscore/BSFixedString.h; NiPoint3: from gamebryo/nimain/NiPoint3_2dfa60.h; all labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSFixedString.h"
#include "../../declarations/BaseFormComponent.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class BGSDebris;
class BGSExplosion;
class BGSImpactDataSet;
class TESModelTextureSwap;

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// A text that is kept in the string tables of the game.
class BGSLocalizedString
{
public:
    BGSLocalizedString();   // callee at 0x20d030
    ~BGSLocalizedString();  // callee at 0x14c670

    const char* value;  // 00
};
static_assert(sizeof(BGSLocalizedString) == 0x8, "BGSLocalizedString size");

class TESModel : public BaseFormComponent
{
public:
    TESModel();                                             // callee at 0x1ea8e0
    ~TESModel() override;                                   // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual const char* GetModel() const;                   // 04
    virtual void SetModel(const char* a_model);             // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();   // 06

    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// The model whose poses a body part is matched with.
class TESModelPSA : public TESModel
{
public:
    TESModelPSA() {}
    ~TESModelPSA() override;  // 00
};
static_assert(sizeof(TESModelPSA) == 0x28, "TESModelPSA size");

// What a plugin file says about one part of a body.
struct PART_DATA
{
    static constexpr std::int8_t  kDefaultHealthPercent = 5;
    static constexpr std::uint8_t kNoActorValue = 0xFF;
    static constexpr std::int8_t  kCertain = 100;  // a chance, in percent

    PART_DATA()
    {
        std::memset(this, 0, sizeof(PART_DATA));
        healthPercent = kDefaultHealthPercent;
        actorValue = kNoActorValue;
        toHitChance = kCertain;
        explosionChance = 0;
        damageMult = 1.0f;
        explosionGenericDebrisCount = 0;
        explosionGenericDebris = nullptr;
        explosion = nullptr;
        trackingMaxAngle = 0.0f;
        explosionGenericDebrisScale = 1.0f;
        explosionSpecialDebrisScale = 1.0f;
        dismemberGenericDebrisCount = 0;
        dismemberGenericDebris = nullptr;
        dismemberExplosion = nullptr;
        dismemberGenericDebrisScale = 1.0f;
        goreTranslate = g_zeroPoint331c458;
        goreRotate = g_zeroPoint331c458;
        dismemberImpactDataSet = nullptr;
        explosionImpactDataSet = nullptr;
        dismemberDecalCount = 0;
        explosionDecalCount = 0;
    }

    float             damageMult;                   // 00
    std::uint8_t      flags;                        // 04
    std::uint8_t      type;                         // 05
    std::int8_t       healthPercent;                // 06
    std::uint8_t      actorValue;                   // 07
    std::int8_t       toHitChance;                  // 08
    std::int8_t       explosionChance;              // 09
    std::int8_t       explosionGenericDebrisCount;  // 0A
    std::uint8_t      unk0B;                        // 0B
    std::uint32_t     unk0C;                        // 0C
    BGSDebris*        explosionGenericDebris;       // 10
    BGSExplosion*     explosion;                    // 18
    float             trackingMaxAngle;             // 20
    float             explosionGenericDebrisScale;  // 24
    std::int8_t       dismemberGenericDebrisCount;  // 28
    std::int8_t       unk29;                        // 29
    std::uint16_t     unk2A;                        // 2A
    std::uint32_t     unk2C;                        // 2C
    BGSDebris*        dismemberGenericDebris;       // 30
    BGSExplosion*     dismemberExplosion;           // 38
    float             dismemberGenericDebrisScale;  // 40
    NiPoint3          goreTranslate;                // 44
    NiPoint3          goreRotate;                   // 50
    std::uint32_t     unk5C;                        // 5C
    BGSImpactDataSet* dismemberImpactDataSet;       // 60
    BGSImpactDataSet* explosionImpactDataSet;       // 68
    std::int8_t       dismemberDecalCount;          // 70
    std::int8_t       explosionDecalCount;          // 71
    std::uint16_t     unk72;                        // 72
    float             explosionSpecialDebrisScale;  // 74
};
static_assert(offsetof(PART_DATA, goreTranslate) == 0x44, "PART_DATA::goreTranslate offset");
static_assert(sizeof(PART_DATA) == 0x78, "PART_DATA size");

// One part of a body.
class BGSBodyPart
{
public:
    BGSBodyPart();  // compared: 0x389c40

    BSFixedString      nodeName;                   // 00
    BSFixedString      targetName;                 // 08
    BSFixedString      hitReactionVariablePrefix;  // 10
    BGSLocalizedString partName;                   // 18
    BSFixedString      goreObjectName;             // 20
    TESModel           explosionSpecialDebris;     // 28
    TESModelPSA        poseMatching;               // 50
    PART_DATA          data;                       // 78
};
static_assert(offsetof(BGSBodyPart, poseMatching) == 0x50, "BGSBodyPart::poseMatching offset");
static_assert(offsetof(BGSBodyPart, data) == 0x78, "BGSBodyPart::data offset");
static_assert(sizeof(BGSBodyPart) == 0xF0, "BGSBodyPart size");

// Gives a part of a form its first values.
inline void InitializeModel(BaseFormComponent* a_component)
{
    a_component->InitializeDataComponent();
}

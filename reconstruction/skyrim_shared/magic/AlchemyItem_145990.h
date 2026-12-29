// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations; the merged AlchemyItem_145af0, whose ClearData comes from fo4-private).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AlchemyItem::ClearData, from the merged AlchemyItem_145af0.cpp of this project, which adapts fo4-private@1b765c70 src/Shared/Magic/AlchemyItem.cpp:31.
// Sibling source: fo4-private@1b765c70 src/Shared/Magic/AlchemyItem.cpp:31 (through AlchemyItem_145af0; that file was not opened while drafting)
// TESTexture, TESForm, TESBoundObject, TESFullName, BGSKeywordForm, MagicItem, TESModelTextureSwap, BGSMessageIcon, TESWeightForm, BaseFormComponent, BGSEquipType, BGSDestructibleObjectForm, BGSPickupPutdownSounds, AlchemyItem, TESModel: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// AlchemyItem::unk158, TESFullName::unk08: GUESS(low); offsets from the image, purposes unknown
// BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESForm::InitializeData, TESForm::ClearData, AlchemyItem::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::sub_1401019B0: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// BGSEquipSlot, BGSKeyword, BGSSoundDescriptorForm, DestructibleObjectData, Effect, EffectSetting, SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
// TESModel::model, TESModel::textures, TESModel::addons, TESModel::numTextures, TESModel::numAddons, TESModelTextureSwap::alternateTextures, TESModelTextureSwap::numAlternateTextures, TESTexture::textureName, BGSMessageIcon::icon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::boundData, BGSKeywordForm::keywords, BGSKeywordForm::numKeywords, MagicItem::effects, MagicItem::hostileCount, MagicItem::avEffectSetting, MagicItem::preloadCount, MagicItem::preloadedItem, TESWeightForm::weight, BGSEquipType::equipSlot, BGSDestructibleObjectForm::data, BGSPickupPutdownSounds::pickupSound, BGSPickupPutdownSounds::putdownSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AlchemyItem::costOverride, AlchemyItem::flags, AlchemyItem::addictionItem, AlchemyItem::addictionChance, AlchemyItem::consumptionSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG groups them in AlchemyItem::Data
// MagicItem::effectCapacity, MagicItem::unk64, MagicItem::effectCount, MagicItem::unk6C: GUESS(low); the array of effects, declared member by member
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class BGSEquipSlot;
class BGSKeyword;
class BGSSoundDescriptorForm;
struct DestructibleObjectData;
class Effect;
class EffectSetting;
class SpellItem;

// A base, and a member destroyed out of line.
class TESTexture
{
public:
    virtual ~TESTexture();  // callee at 0x1f2a20

    BSFixedString textureName;  // 08
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}  // 00
    virtual void InitializeDataComponent() = 0;  // 01
    virtual void ClearDataComponent() = 0;  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00, callee at 0x1e3350
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;  // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05, callee at 0x1e36b0

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};

class TESBoundObject : public TESForm
{
public:
    virtual ~TESBoundObject();  // callee at 0x276980

    std::int16_t boundData[6];  // 20; the lower corner, then the upper one
};

class TESFullName : public BaseFormComponent
{
public:
    virtual ~TESFullName() {}

    BSFixedString unk08;  // 08
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // callee at 0x1d8600

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    virtual ~MagicItem();  // callee at 0x1500c0
    void sub_1401019B0();  // callee at 0x151700

    Effect**       effects;          // 58
    std::uint32_t  effectCapacity;   // 60
    std::uint32_t  unk64;            // 64
    std::uint32_t  effectCount;      // 68
    std::uint32_t  unk6C;            // 6C
    std::int32_t   hostileCount;     // 70
    EffectSetting* avEffectSetting;  // 78
    std::uint32_t  preloadCount;     // 80
    void*          preloadedItem;    // 88
};

class TESModel
{
public:
    virtual ~TESModel();  // callee at 0x1ea9e0

    BSFixedString  model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
};

class TESModelTextureSwap : public TESModel
{
public:
    virtual ~TESModelTextureSwap();  // callee at 0x1ecd30

    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
};

class BGSMessageIcon
{
public:
    virtual ~BGSMessageIcon();  // callee at 0x1d91a0

    TESTexture icon;  // 08
};

class TESWeightForm
{
public:
    virtual ~TESWeightForm();  // callee at 0x1f3720

    float weight;  // 08
};

class BGSEquipType : public BaseFormComponent
{
public:
    virtual ~BGSEquipType() = default;

    BGSEquipSlot* equipSlot;  // 08
};

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();  // callee at 0x1d26f0

    DestructibleObjectData* data;  // 08
};

class BGSPickupPutdownSounds
{
public:
    virtual ~BGSPickupPutdownSounds();  // callee at 0x1db6d0

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};

class AlchemyItem : public MagicItem, public TESModelTextureSwap, public TESTexture, public BGSMessageIcon, public TESWeightForm, public BGSEquipType, public BGSDestructibleObjectForm, public BGSPickupPutdownSounds
{
public:
    virtual ~AlchemyItem();

    // Frees the magic effects, then clears the form's own data; a body of its own at 0x145b30, compared in AlchemyItem_145af0.
    void ClearData() override
    {
        sub_1401019B0();
        TESForm::ClearData();
    }

    std::int32_t            costOverride;      // 138
    std::uint32_t           flags;             // 13C
    SpellItem*              addictionItem;     // 140
    float                   addictionChance;   // 148
    BGSSoundDescriptorForm* consumptionSound;  // 150
    TESTexture unk158;  // 158
};
static_assert(sizeof(AlchemyItem) == 0x168, "the size its deleting destructor passes to the delete");

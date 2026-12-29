// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names from the 2013 map are permitted by the 2026-11-22 decision in docs/authorizations.md.
// TESForm, TESBoundObject, TESFullName, BGSKeywordForm, MagicItem, BaseFormComponent, BGSEquipType, BGSMenuDisplayObject, TESDescription, SpellItem: EXE_RTTI; the virtual functions after the destructor are left out
// MagicItem::RemoveAllEffects: SYMBOLS(tesv-2013-map); that it is the callee is a guess from what the function does
// SpellItem::Data, data, costOverride, flags, spellType, chargeTime, castingType, delivery, castDuration, range, castingPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// boundData, fullName, keywords, numKeywords, equipSlot, menuDispObject, fileOffset, descriptionText, BGSPerk, BGSKeyword, BGSEquipSlot, Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// effects, hostileCount, avEffectSetting, preloadCount, preloadedItem, EffectSetting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three members of the effect array are declared one by one here
// effectCapacity, effectCount, unk64, unk6C: GUESS(low)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

class BGSEquipSlot;
class BGSKeyword;
class BGSPerk;
class Effect;
class EffectSetting;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // callee at 0x1e3350

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    ~TESBoundObject() override;  // callee at 0x276980

    std::int16_t  boundData[6];  // 20; the lower corner, then the upper one
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override {}

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;  // callee at 0x1d8600

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class MagicItem :
    public TESBoundObject,  // 00
    public TESFullName,     // 30
    public BGSKeywordForm   // 40
{
public:
    ~MagicItem() override;    // callee at 0x1500c0
    void RemoveAllEffects();  // callee at 0x151700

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
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

class BGSEquipType : public BaseFormComponent
{
public:
    ~BGSEquipType() override = default;

    BGSEquipSlot* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    ~BGSMenuDisplayObject() override;  // callee at 0x1d8f60

    TESBoundObject* menuDispObject;  // 08
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");

class TESDescription : public BaseFormComponent
{
public:
    ~TESDescription() override = default;

    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C; the number of a text in the string tables
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class SpellItem :
    public MagicItem,             // 00
    public BGSEquipType,          // 90
    public BGSMenuDisplayObject,  // A0
    public TESDescription         // B0
{
public:
    struct Data
    {
        std::int32_t  costOverride;  // 00
        std::uint32_t flags;         // 04
        std::uint32_t spellType;     // 08
        float         chargeTime;    // 0C
        std::uint32_t castingType;   // 10
        std::uint32_t delivery;      // 14
        float         castDuration;  // 18
        float         range;         // 1C
        BGSPerk*      castingPerk;   // 20
    };
    static_assert(sizeof(Data) == 0x28, "SpellItem::Data size");

    ~SpellItem() override;  // compared: 0x155120; its deleting destructor: 0x155c20

    Data data;  // C0
};
static_assert(sizeof(SpellItem) == 0xE8, "the size its deleting destructor passes to the delete");

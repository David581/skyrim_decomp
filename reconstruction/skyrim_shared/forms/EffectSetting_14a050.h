// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol file; merged units of this project: the included headers, bshavok/bhkSerializable_10828c0.h, skyrim_shared/magic/EffectSetting_14a630.h and skyrim_shared/magic/EffectSetting_14b570.cpp; the pinned image listing).
// Code origin: declarations and small inline members; GetSound is adapted from the merged unit named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: EffectSetting::GetSound, from skyrim_shared/magic/EffectSetting_14b570.cpp
// EffectSetting, ClearData, Load, InitItemImpl, Copy, GetObjectTypeName, a_srcForm, BGSMenuDisplayObject, menuDispObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSettingData and its members, SoundPair, id, sound, filterValidationFunction, filterValidationItem, data, counterEffects, effectSounds, magicItemDescription, effectLoadedCount, associatedItemLoadedCount, conditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); enumerations are kept as plain integers
// BGSArtObject, BGSDualCastData, BGSExplosion, BGSImpactDataSet, BGSPerk, BGSProjectile, BGSReferenceEffect, SpellItem, TESEffectShader, TESImageSpaceModifier, TESObjectLIGH: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddCompileIndexTo, LookupFormByID, a_formID, a_file: GUESS(low); the names merged units give these functions
// ThreadScrapHeap, Instance, GetScrapHeap, a_index: STANDIN GUESS(low); as in bshavok/bhkSerializable_10828c0.h
// EffectSetting::GetSound: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb)
// a_id: GUESS(low)
// EffectSettingData::Load, EffectSetting::SetFlagBit6, a_on, ReadFormID: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSSimpleList.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "bscore/ThreadScrapBlock_3280e0.h"
#include "skyrim_shared/forms/BGSMessage_3237c0.h"
#include "skyrim_shared/forms/ChunkNumbers.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class BGSArtObject;
class BGSDualCastData;
class BGSExplosion;
class BGSImpactDataSet;
class BGSPerk;
class BGSProjectile;
class BGSReferenceEffect;
class TESEffectShader;
class TESImageSpaceModifier;
class TESObjectLIGH;

void     AddCompileIndexTo(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00
TESForm* LookupFormByID(std::uint32_t a_formID);                       // callee at 0x1e5860

// A second view of the memory manager, as merged units declare it: the accessor that stays a call, and the getter of the
// scrap heap of the running thread as a member.
class ThreadScrapHeap
{
public:
    static ThreadScrapHeap& Instance();                        // callee at 0x10b9b0
    ScrapHeap*              GetScrapHeap(std::uint32_t a_index);  // callee at 0xcdd7e0
};

// What the menus show in place of an effect.
class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    ~BGSMenuDisplayObject() override;                       // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESBoundObject* menuDispObject;  // 08
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");

// Reads the ID of a form from the current subrecord and puts its bytes in the machine's order.
inline void ReadFormID(TESFile& a_file, std::uint32_t& a_formID)
{
    a_file.ReadData(&a_formID, sizeof(a_formID));
    if (a_file.isBigEndian) {
        ByteOrder::Swap(a_formID);
    }
}

// What a magic effect does and how it looks and sounds.
class EffectSetting :
    public TESForm,               // 000
    public TESFullName,           // 020
    public BGSMenuDisplayObject,  // 030
    public BGSKeywordForm         // 040
{
public:
    struct EffectSettingData
    {
        void Load(TESFile* a_mod);  // callee at 0x14bc00

        std::uint32_t          flags;                  // 00
        float                  baseCost;               // 04
        TESForm*               associatedForm;         // 08
        std::uint32_t          associatedSkill;        // 10
        std::uint32_t          resistVariable;         // 14
        std::int16_t           numCounterEffects;      // 18
        TESObjectLIGH*         light;                  // 20
        float                  taperWeight;            // 28
        TESEffectShader*       effectShader;           // 30
        TESEffectShader*       enchantShader;          // 38
        std::int32_t           minimumSkill;           // 40
        std::int32_t           spellmakingArea;        // 44
        float                  spellmakingChargeTime;  // 48
        float                  taperCurve;             // 4C
        float                  taperDuration;          // 50
        float                  secondAVWeight;         // 54
        std::uint32_t          archetype;              // 58
        std::uint32_t          primaryAV;              // 5C
        BGSProjectile*         projectileBase;         // 60
        BGSExplosion*          explosion;              // 68
        std::uint32_t          castingType;            // 70
        std::uint32_t          delivery;               // 74
        std::int32_t           secondaryAV;            // 78
        BGSArtObject*          castingArt;             // 80
        BGSArtObject*          hitEffectArt;           // 88
        BGSImpactDataSet*      impactDataSet;          // 90
        float                  skillUsageMult;         // 98
        BGSDualCastData*       dualCastData;           // A0
        float                  dualCastScale;          // A8
        BGSArtObject*          enchantEffectArt;       // B0
        BGSReferenceEffect*    hitVisuals;             // B8
        BGSReferenceEffect*    enchantVisuals;         // C0
        SpellItem*             equipAbility;           // C8
        TESImageSpaceModifier* imageSpaceMod;          // D0
        BGSPerk*               perk;                   // D8
        std::uint32_t          castingSoundLevel;      // E0
        float                  aiScore;                // E4
        float                  aiDelayTimer;           // E8
    };
    static_assert(sizeof(EffectSettingData) == 0xF0, "EffectSettingData size");

    // The sound of one occasion.
    struct SoundPair
    {
        std::uint32_t           id;     // 00
        BGSSoundDescriptorForm* sound;  // 08
    };
    static_assert(sizeof(SoundPair) == 0x10, "SoundPair size");

    void        ClearData() override;                // 05
    bool        Load(TESFile* a_mod) override;       // 06, compared: 0x14a050
    void        InitItemImpl() override;             // 13
    void        Copy(TESForm* a_srcForm) override;   // 2F
    const char* GetObjectTypeName() const override;  // 39

    void SetFlagBit6(bool a_on);  // callee at 0x1e6150; guess: a function of TESForm, whose shared declaration leaves it out

    // The sound of an occasion, or none.
    BGSSoundDescriptorForm* GetSound(std::uint32_t a_id)
    {
        BGSSoundDescriptorForm* sound = nullptr;
        for (std::uint32_t i = 0; !sound && i < effectSounds.QSize(); ++i) {
            if (effectSounds[i].id == a_id) {
                sound = effectSounds[i].sound;
            }
        }
        return sound;
    }

    void*                                      filterValidationFunction;   // 058
    void*                                      filterValidationItem;       // 060
    EffectSettingData                          data;                       // 068
    BSSimpleList<EffectSetting*>               counterEffects;             // 158
    BSTArray<SoundPair, BSTArrayHeapAllocator> effectSounds;               // 168
    BGSLocalizedString                         magicItemDescription;       // 180
    std::int32_t                               effectLoadedCount;          // 188
    std::int32_t                               associatedItemLoadedCount;  // 18C
    TESCondition                               conditions;                 // 190
};
static_assert(offsetof(EffectSetting, data) == 0x68, "EffectSetting::data offset");
static_assert(offsetof(EffectSetting, effectSounds) == 0x168, "EffectSetting::effectSounds offset");
static_assert(sizeof(EffectSetting) == 0x198, "EffectSetting size");

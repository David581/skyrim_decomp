// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: Projectile::UpdateInInventory from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_d_f5.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_d_f5.cpp:439
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, TESForm, TESObjectREFR, Actor, AIProcess, TESIdleForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// AIProcess::SetupSpecialIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::formType, FormType::ActorCharacter, Projectile::desiredTarget, Projectile::livingTime, Projectile::flags, Actor::currentProcess, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::ProcessGreet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Projectile::UpdateInInventory, AIProcess::SetPlantedExplosive, CombatThreatMap::AddThreat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the source declares AddThreat in a class of another name
// Projectile::GetDesiredTarget: GUESS(low); for the member that the Fallout source reads as hDesiredTarget
// ThreatList, ThreatManager, ThreatManager::threats, g_threatManager, kInInventory, kTargetAlerted, a_arg2..a_arg10: GUESS(low); the object behind the global at 0x3254a78 and the callee at 0x864600
// Setting, SettingT, GameSettingCollection: EXE_RTTI
// Setting::GetFloatValue, Setting::floatValue, Setting::settingName: GUESS(low); the setting class follows the merged header skyrim_shared/actors/Character_8f23e0.h
// fProjectileInventoryGrenadeFreakoutTime: OBSERVED; the setting's own name in the image
// unk00, unk1B, unk30, unkA0, unk130, unk1A0: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the shared header BSPointerHandleLookup.h, labelled there
// sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESForm, sourceFiles is a struct of one pointer there
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of TESObjectREFR, partly in its OBJ_REFR data there
// TESObjectREFR::unk30, TESObjectREFR::unk38: GUESS(low); the places of two further bases, which nothing here uses
// unk70, unk78, unk80, unk90, unk9C: GUESS(low)
// TESObjectREFR::unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThreatManager::unk00..ThreatManager::unk20: GUESS(low)
#pragma once

#include "BSPointerHandleLookup.h"

class Actor;
class Projectile;
class TESIdleForm;

// A game setting: a virtual table, the value and the setting's name.
class Setting
{
public:
    virtual ~Setting();

    float GetFloatValue() const { return floatValue; }

    float       floatValue;   // 08
    const char* settingName;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class GameSettingCollection;

template <class T>
class SettingT : public Setting
{
};

extern SettingT<GameSettingCollection> fProjectileInventoryGrenadeFreakoutTime;

class ThreatList
{
public:
    void AddThreat(Projectile* a_projectile);  // callee at 0x864600, declared only
};

struct ThreatManager
{
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
    std::uint64_t unk20;    // 20
    ThreatList*   threats;  // 28
};
static_assert(offsetof(ThreatManager, threats) == 0x28, "ThreatManager::threats offset");

extern ThreatManager* g_threatManager;  // 0x3254a78

class AIProcess
{
public:
    void SetPlantedExplosive(bool a_set);  // callee at 0x6f6360, declared only
    void ProcessGreet(Actor* a_actor, std::uint32_t a_type, std::uint32_t a_subType, Actor* a_target, void* a_topic, bool a_arg6,
                      bool a_arg7, bool a_arg8, bool a_arg9);  // callee at 0x6f45c0, declared only
    bool SetupSpecialIdle(Actor* a_actor, std::uint32_t a_action, TESIdleForm* a_idle, bool a_arg5, bool a_arg6,
                          class TESObjectREFR* a_target);  // callee at 0x6f0a20, declared only
};

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

struct LOADED_REF_DATA;
class TESObjectCELL;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint64_t    unk30;            // 30
    std::uint64_t    unk38;            // 38
    TESForm*         objectReference;  // 40
    NiPoint3         angle;            // 48
    NiPoint3         location;         // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    std::uint64_t    unk70;            // 70
    std::uint64_t    unk78;            // 78
    std::uint64_t    unk80;            // 80
    std::uint64_t    unk88;            // 88
    std::uint64_t    unk90;            // 90
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unkA0[0x58];     // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Projectile : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kInInventory = 10;
    static constexpr std::uint32_t kTargetAlerted = 11;

    void UpdateInInventory();

    ObjectRefHandle GetDesiredTarget() const { return desiredTarget; }

    std::uint8_t    unkA0[0x8C];    // A0
    ObjectRefHandle desiredTarget;  // 12C
    std::uint8_t    unk130[0x6C];   // 130
    float           livingTime;     // 19C
    std::uint8_t    unk1A0[0x34];   // 1A0
    std::uint32_t   flags;          // 1D4
};
static_assert(offsetof(Projectile, desiredTarget) == 0x12C, "Projectile::desiredTarget offset");
static_assert(offsetof(Projectile, livingTime) == 0x19C, "Projectile::livingTime offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");

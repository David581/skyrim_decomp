// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; a Fallout 4 sibling body (f4_decomp) named by the origin check only, not opened for this revision).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetActorAggroRadiusViolated: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor, TESPackage, PACKAGE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, Actor::currentProcess, TESPackage::packData, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, PACKAGE_PROCEDURE_TYPE, PACKAGE_PROCEDURE_TYPE::kGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), currentProcess at 0xF8 for this runtime (RE/A/Actor.h), packData at 0x20 with packType at 0x04 (RE/T/TESPackage.h)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class CrashLogger names for the actor process, reduced to the call this function makes
// ActorProcess::Function721f50: GUESS(low); presumably the package the process runs once, read through its middle-high data
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as the merged unit skyrim_shared/refs/TESObjectREFR.h declares it
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// g_format1838260, g_format1838288, a_thisObj, a_result, actor: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check; not opened while this unit was revised, and nothing was adapted from it then; CC0-1.0)
// TESObjectREFR::unk20: GUESS(low); the table of that base
// BSExtraData, TESObjectCELL, LOADED_REF_DATA, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last three at their places in the later runtimes
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90: GUESS(low); the first two are the tables of base classes that are left out here
// ExtraDataList::unk00, ExtraDataList::unk18, ExtraDataList::unk1C: GUESS(low); a lock of eight bytes lies at 18
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low); not used here, the types are guesses
// PACKAGE_DATA::unk05, PACKAGE_DATA::unk06, PACKAGE_DATA::unk08: GUESS(low); not used here, the types are guesses
// Actor::postUpdateDispelList, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::unkA0, Actor::unkB0, Actor::unkB8, Actor::unkC0, Actor::unkC8, Actor::unkCC, Actor::unkD0, Actor::unkD8, Actor::unkE0: GUESS(low); not used here, the types are guesses
// TESObjectREFR::refCount: GUESS(low); the count of the base BSHandleRefObject in CommonLibSSE-NG
// ExtraDataList::data, ExtraDataList::presence: GUESS(low); CommonLibSSE-NG has them in BaseExtraList
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script.h"

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void* sourceFiles;  // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;  // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType     formType;     // 1A
    std::uint8_t unk1B;  // 1B
    std::uint32_t unk1C;  // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kGuard = 14
};

struct PACKAGE_DATA
{
    std::uint32_t          packFlags;  // 00
    PACKAGE_PROCEDURE_TYPE packType;   // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    std::uint32_t unk08;  // 08
};
static_assert(offsetof(PACKAGE_DATA, packType) == 0x4, "PACKAGE_DATA::packType offset");

class TESPackage : public TESForm
{
public:
    PACKAGE_DATA packData;  // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

class ActorProcess
{
public:
    TESPackage* Function721f50();  // compared callee: 0x721f50
};

class Actor;

class BSExtraData;
class TESObjectCELL;
struct LOADED_REF_DATA;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct OBJ_REFR
{
    TESForm* objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// The extra data of a reference; only its layout is used here.
class ExtraDataList
{
public:
    void*         unk00;     // 00
    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
    std::uint32_t unk18;     // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    const char* GetReferenceName() const;  // compared callee: 0x2f0b30

    void*            unk20;         // 20
    std::uint32_t    refCount;      // 28
    void*            unk30;         // 30
    void*            unk38;         // 38
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    void* unkA0;  // A0
    void* postUpdateDispelList;  // A8
    std::uint32_t unkB0;  // B0
    void* unkB8;  // B8
    void* unkC0;  // C0
    std::uint32_t unkC8;  // C8
    std::uint32_t unkCC;  // CC
    void* unkD0;  // D0
    void* unkD8;  // D8
    void* unkE0;  // E0
    std::uint32_t boolBits;  // E8
    float updateTargetTimer;  // EC
    std::uint32_t criticalStage;  // F0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern const char g_format1838260[];
extern const char g_format1838288[];

class ConditionFunctions
{
public:
    static bool GetActorAggroRadiusViolated(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};

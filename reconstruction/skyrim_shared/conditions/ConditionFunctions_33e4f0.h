// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; a Fallout 4 sibling body (f4_decomp) named by the origin check only, not opened for this revision).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetArrestedState: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), currentProcess at 0xF8 for this runtime (RE/A/Actor.h)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class CrashLogger names for the actor process, reduced to the call this function makes
// AIProcess::IsArrested: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CommonLibSSE-NG declares it on AIProcess (RE/A/AIProcess.h), the class CrashLogger calls ActorProcess; declared as the merged unit skyrim/ai/ActorProcess_6f5120.h declares it
// TESForm::GetFullName: CRASHLOGGER_PDB(59818@2026.10.24); declared as the merged unit ConditionFunctions_337e10.h declares it
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// g_double1829418: GUESS(low); as the merged unit bsscript/Script_330e90.h names it; the tolerance the result is tested against
// g_text1839840, g_text1839848: GUESS(low); the words printed for a non-zero and for a zero result
// g_format1839850: GUESS(low); the format the console line is printed with
// a_thisObj, a_result, actor: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check; not opened while this unit was revised, and nothing was adapted from it then; CC0-1.0)
// TESObjectREFR::unk20: GUESS(low); the table of that base
// BSExtraData, TESObjectCELL, LOADED_REF_DATA, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last three at their places in the later runtimes
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90: GUESS(low); the first two are the tables of base classes that are left out here
// ExtraDataList::unk00, ExtraDataList::unk18, ExtraDataList::unk1C: GUESS(low); a lock of eight bytes lies at 18
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low); not used here, the types are guesses
// Actor::postUpdateDispelList, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::unkA0, Actor::unkB0, Actor::unkB8, Actor::unkC0, Actor::unkC8, Actor::unkCC, Actor::unkD0, Actor::unkD8, Actor::unkE0: GUESS(low); not used here, the types are guesses
// TESObjectREFR::refCount: GUESS(low); the count of the base BSHandleRefObject in CommonLibSSE-NG
// ExtraDataList::data, ExtraDataList::presence: GUESS(low); CommonLibSSE-NG has them in BaseExtraList
#pragma once

#include <cmath>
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

    const char* GetFullName() const;  // compared callee: 0x1e8460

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

class ActorProcess
{
public:
    bool IsArrested() const;  // compared callee: 0x6fdd80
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

extern const char   g_text1839840[];
extern const char   g_text1839848[];
extern const char   g_format1839850[];
extern const double g_double1829418;

class ConditionFunctions
{
public:
    static bool GetArrestedState(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};

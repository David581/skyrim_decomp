// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing; a Fallout 4 sibling body (f4_decomp) named by the origin check only, not opened for this revision).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::ToggleActorsAI: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the script parameter type of SCRIPT_FUNCTION::Execute_t
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); polymorphic so that the cast to Actor goes through the runtime type check; only the members the compared code uses are declared
// Actor::boolBits, Actor::BOOL_BITS::kProcessMe: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); boolBits at 0xE8 (RE/A/Actor.h), as in the merged unit bsscript/GameFunctions_360900.h
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged unit skyrim_shared/actors/Actor_3308c0.h uses the same name
// Actor::Function688fb0: GUESS(low); the merged units skyrim_shared/actors/Actor_688fb0.h and bsscript/GameFunctions_360900.h use the same name; it takes whether the actor's AI runs
// Actor::kProcessMeBit: GUESS(low); the bit number of CommonLibSSE-NG's BOOL_BITS::kProcessMe
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// g_format183dd98, g_string17f4100, g_string17f40fc: GUESS(low); the format the console line is printed with and the two states it is given
// a_runAI, a_flags, a_bit, a_thisObj, actor, log: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check; not opened while this unit was revised, and nothing was adapted from it then; CC0-1.0)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low)
// TESObjectREFR::unk20: GUESS(low); the table of that base
// BSExtraData, TESObjectCELL, LOADED_REF_DATA, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the last three at their places in the later runtimes
// TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk90: GUESS(low); the first two are the tables of base classes that are left out here
// ExtraDataList::unk00, ExtraDataList::unk18, ExtraDataList::unk1C: GUESS(low); a lock of eight bytes lies at 18
// Actor::postUpdateDispelList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::unkA0, Actor::unkB0, Actor::unkB8, Actor::unkC0, Actor::unkC8, Actor::unkCC, Actor::unkD0, Actor::unkD8, Actor::unkE0: GUESS(low); not used here, the types are guesses
// TESObjectREFR::refCount: GUESS(low); the count of the base BSHandleRefObject in CommonLibSSE-NG
// ExtraDataList::data, ExtraDataList::presence: GUESS(low); CommonLibSSE-NG has them in BaseExtraList
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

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
    static constexpr std::uint32_t kProcessMeBit = 1;

    void Function688fb0(bool a_runAI);  // compared callee: 0x688fb0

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
    std::uint32_t boolBits;     // E8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183dd98[];
extern const char                g_string17f4100[];
extern const char                g_string17f40fc[];

class GameFunctions
{
public:
    static bool ToggleActorsAI(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                               ScriptLocals*, double&, std::uint32_t&);
};

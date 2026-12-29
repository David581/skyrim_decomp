// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; a Fallout 4 sibling body (f4_decomp) named by the origin check only, not opened for this revision).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::GetActorCrimePlayerEnemy: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor, ExtraDataList, BSSimpleList, BSSimpleList::Node: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType, TESObjectREFR::extraList, BSSimpleList::empty, BSSimpleList::Node::item, BSSimpleList::Node::next, BSSimpleList::_listHead, Crime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h), extraList at 0x70 (RE/T/TESObjectREFR.h), the list head and empty test of RE/B/BSTList.h
// ExtraDataList::Function164df0: GUESS(low); declared as the merged unit skyrim_shared/extradata/ExtraDataList_163470.h declares it; the player crime list kept in the extra data, or null
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// g_double1829418: GUESS(low); as the merged unit bsscript/Script_330e90.h names it; the tolerance the result is tested against
// g_format1838160, g_format1838198: GUESS(low); the messages for a non-zero and for a zero result
// a_thisObj, a_result, actor: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check; not opened while this unit was revised, and nothing was adapted from it then; CC0-1.0)
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::unk00, ExtraDataList::unk18, ExtraDataList::unk1C: GUESS(low); a lock of eight bytes lies at 18
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk1B, TESForm::unk1C: GUESS(low); not used here, the types are guesses
// TESObjectREFR::parentCell, TESObjectREFR::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk20, TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk40, TESObjectREFR::unk48, TESObjectREFR::unk50, TESObjectREFR::unk58: GUESS(low); not used here, the types are guesses
// LOADED_REF_DATA, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
// ExtraDataList::data, ExtraDataList::presence: GUESS(low); CommonLibSSE-NG has them in BaseExtraList
// TESObjectREFR::refCount: GUESS(low); the count of the base BSHandleRefObject in CommonLibSSE-NG
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "Script.h"

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T     item;  // 00
        Node* next;  // 08
    };

    // Tells whether the list holds no item.
    bool empty() const { return !_listHead.next && !_listHead.item; }

    Node _listHead;  // 00
};

class Crime;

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

class BSExtraData;

class ExtraDataList
{
public:
    BSSimpleList<Crime*>* Function164df0();  // compared callee: 0x164df0

    void*         unk00;     // 00
    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
    std::uint32_t unk18;     // 18
    std::uint32_t unk1C;     // 1C
};

class Actor;

struct LOADED_REF_DATA;

class TESObjectCELL;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    void* unk20;  // 20
    std::uint32_t refCount;  // 28
    void* unk30;  // 30
    void* unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    TESObjectCELL* parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
};

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

extern const char   g_format1838160[];
extern const char   g_format1838198[];
extern const double g_double1829418;

class ConditionFunctions
{
public:
    static bool GetActorCrimePlayerEnemy(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};

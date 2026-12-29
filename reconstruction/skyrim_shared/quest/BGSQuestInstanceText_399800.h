// Source exposure: mixed (the pinned image listing; sibling symbol map; CommonLibSSE-NG declarations; names of momusdigital/f4_decomp@ac7151ed and CrashLogger PDB names taken from merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSQuestInstanceText, BGSQuestInstanceText::GetFullNameFormIDForAlias: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; the names the merged BGSQuestInstanceText_399b70.h uses
// TESForm, TESForm::formID, TESForm::formType, TESBoundObject, TESNPC, ACTOR_BASE_DATA and its members, TESActorBaseData, TESActorBaseData::actorData, TESActorBaseData::baseTemplateForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views with the members of the merged TESActorBaseData_1dca70.h
// TESObjectREFR, TESObjectREFR::extraList, Actor, ExtraDataList, BaseExtraList, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, BSReadWriteLock, BSExtraData, ExtraDataList::extraData, ExtraDataList::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// TESQuest, TESQuest::CreateRefHandleByAliasID, BGSBaseAlias, BGSBaseAlias::aliasID, BGSBaseAlias::owningQuest, BGSLocation, BSFixedString, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// Actor::IsLeveled, TESActorBaseData::GetTemplateUseFlag, ExtraDataList::GetLeveledNPC, TESQuest::FindAliasData: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSBaseAlias::QType: SYMBOLS(tesv-2013-map); as in the merged bsscript/TESForm.h
// TESActorBaseData::GetBaseTemplateForm, templateState: GUESS(low); the names of the merged TESActorBaseData_1dca70.h
// g_refAliasTypeName31e0290, BSFixedString::value: GUESS(low); the names of the merged SingleRefAliasFunctionArguments_9ef1f0.h
// a_alias, a_quest, ExtraDataList::Function1696a0, TESObjectREFR::baseForm, Slot01, Slot02, kNpcFormType, kTemplateUseBaseData, unk*: GUESS(low)
// RefPtr17ebe0: GUESS(low); a local name for the shared smart pointer
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[2];    // 18
    std::uint8_t  formType;    // 1A
    std::uint8_t  unk1B[5];    // 1B
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

struct ACTOR_BASE_DATA
{
    std::uint32_t actorBaseFlags;    // 00
    std::int16_t  magickaOffset;     // 04
    std::int16_t  staminaOffset;     // 06
    std::uint16_t level;             // 08
    std::uint16_t calcLevelMin;      // 0A
    std::uint16_t calcLevelMax;      // 0C
    std::uint16_t speedMult;         // 0E
    std::uint16_t baseDisposition;   // 10
    std::uint16_t templateUseFlags;  // 12
    std::int16_t  healthOffset;      // 14
    std::int16_t  bleedoutOverride;  // 16
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

class TESActorBaseData
{
public:
    // guess: the parts that an actor can take from its template.
    static constexpr int kTemplateUseBaseData = 7;

    virtual ~TESActorBaseData();  // 00

    bool     GetTemplateUseFlag(int a_flag);  // callee at 0x1dcaf0
    TESForm* GetBaseTemplateForm() const;     // callee at 0x1dcb20

    ACTOR_BASE_DATA actorData;         // 08
    std::uint8_t    unk20[0x10];       // 20
    TESForm*        baseTemplateForm;  // 30
    std::uint32_t   templateState;     // 38
};
static_assert(offsetof(TESActorBaseData, baseTemplateForm) == 0x30, "TESActorBaseData::baseTemplateForm offset");

// The actor data follows the bound object.
class TESNPC : public TESBoundObject, public TESActorBaseData
{
};

class BSExtraData;

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

struct BSReadWriteLock
{
    std::uint32_t writerThread;  // 00
    std::uint32_t lockCount;     // 04
};

class ExtraDataList
{
public:
    TESNPC* GetLeveledNPC();   // callee at 0x169670
    TESNPC* Function1696a0();  // callee at 0x1696a0

    BaseExtraList   extraData;  // 00
    BSReadWriteLock lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  unk30[0x10];  // 30
    TESForm*      baseForm;     // 40
    std::uint8_t  unk48[0x28];  // 48
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, baseForm) == 0x40, "TESObjectREFR::baseForm offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    bool IsLeveled();  // callee at 0x301630
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

constexpr std::uint8_t kNpcFormType = 0x2B;

class BGSLocation : public TESForm
{
};

class TESQuest
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID) const;  // callee at 0x3d8590
    // guess: the locations that fill the quest's location aliases, as other merged callers read the result.
    BGSLocation*     FindAliasData(std::uint32_t a_aliasID) const;  // callee at 0x3d8610
};

class BSFixedString
{
public:
    const char* value;  // 00
};

extern const BSFixedString g_refAliasTypeName31e0290;  // data at 0x31e0290, the type name reference aliases report

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();                     // 00
    virtual void                 Slot01();       // 01
    virtual void                 Slot02();       // 02
    virtual const BSFixedString& QType() const;  // 03

    std::uint64_t unk08;        // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
};
static_assert(offsetof(BGSBaseAlias, aliasID) == 0x18, "BGSBaseAlias::aliasID offset");

class BGSQuestInstanceText
{
public:
    static std::uint32_t GetFullNameFormIDForAlias(const BGSBaseAlias* a_alias, const TESQuest* a_quest);  // compared: 0x399800
};

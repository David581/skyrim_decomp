// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, Actor, AIProcess, ExtraDataList, InventoryEntryData, TESBoundObject: EXE_RTTI
// ExtraDataList::IsWorn, ExtraDataList::GetCount: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::object, InventoryEntryData::extraLists, TESForm::formType, Actor::currentProcess, SendInventoryUpdateMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function23f770, TESForm::AsActor, TESObjectREFR::Function232330, AIProcess::Function721270, ExtraListNode, item, next, kActorFormType, entry, sourceForm, handled, itemCount, link, wearer, context, eitherHand, leftHand, pass, secondPass, owner, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject;
class ExtraDataList;
class Actor;
class TESObjectREFR;

class ExtraDataList
{
public:
    bool IsWorn(bool eitherHand, bool leftHand) const;
    // the count record holds a 16-bit value
    std::int16_t GetCount() const;
};

class InventoryEntryData
{
public:
    struct ExtraListNode
    {
        ExtraDataList* item;
        ExtraListNode* next;
    };

    TESBoundObject* object;
    // 08
    ExtraListNode* extraLists;
};
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "extra list chain offset");

class TESForm
{
public:
    enum : std::uint8_t
    {
        kActorFormType = 0x3E
    };

    Actor* AsActor();

    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
};
static_assert(offsetof(TESForm, formType) == 0x1A, "form type byte offset");

class AIProcess
{
public:
    void Function721270(Actor* owner, ExtraDataList* item);
};

class TESObjectREFR : public TESForm
{
public:
    void Function23f770(InventoryEntryData* entry, TESForm* sourceForm, bool* handled);
    bool Function232330(bool* handled, TESBoundObject* object, std::int32_t itemCount, Actor* wearer, const void* context, bool secondPass);

    std::uint8_t unk1B[0xDD];
};

class Actor : public TESObjectREFR
{
public:
    // F8
    AIProcess* currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "process offset");

inline Actor* TESForm::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}

void SendInventoryUpdateMessage(TESObjectREFR* owner, const TESBoundObject* object);

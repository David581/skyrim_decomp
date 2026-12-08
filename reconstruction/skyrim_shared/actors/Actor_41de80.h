// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, InventoryChanges, InventoryChanges::IItemChangeVisitor, (anonymous namespace)::WarmthCalcFunc: EXE_RTTI
// Actor::GetWarmthRating: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetInventoryChanges, InventoryChanges::VisitWornItems, IItemChangeVisitor::Visit, ShouldVisit, Unk_03, ActorValueOwner::GetActorValue, InventoryEntryData, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::pad00, Actor::pad0A0, Actor::actorValueOwner, WarmthCalcFunc::warmth, VisitResult: GUESS(low)
#pragma once

#include <cstdint>

class InventoryEntryData;
class TESBoundObject;

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                          // 00
    virtual float GetActorValue(std::uint32_t a_value);  // 01
};

class InventoryChanges
{
public:
    enum class VisitResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };

    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}                                                         // 00
        virtual VisitResult Visit(InventoryEntryData* a_entryData) = 0;                          // 01
        virtual bool        ShouldVisit(InventoryEntryData* a_entryData, TESBoundObject* a_object);  // 02
        virtual VisitResult Unk_03(InventoryEntryData* a_entryData, void* a_arg2, bool* a_arg3);     // 03
    };

    void VisitWornItems(IItemChangeVisitor& a_visitor);
};

class TESObjectREFR
{
public:
    InventoryChanges* GetInventoryChanges();

    std::uint8_t pad00[0xa0];
};

class Actor : public TESObjectREFR
{
public:
    float GetWarmthRating();  // compared: 0x41de80

    std::uint8_t    pad0A0[0x18];
    ActorValueOwner actorValueOwner;  // B8, a base class in the community headers
};

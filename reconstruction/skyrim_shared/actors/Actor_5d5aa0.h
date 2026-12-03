// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, MagicTarget, InventoryChanges::IItemChangeVisitor, (anonymous namespace)::DispelWornItemEnchantsVisitor: EXE_RTTI
// Actor::DispelWornItemEnchantments: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESObjectREFR::GetInventoryChanges, InventoryChanges, InventoryChanges::VisitWornItems, IItemChangeVisitor::Visit, ShouldVisit, Unk_03, InventoryEntryData, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::pad00, Actor::magicTarget, MagicTarget::Unk_01, DispelWornItemEnchantsVisitor::target, VisitResult: GUESS(low)
#pragma once

#include <cstdint>

class InventoryEntryData;
class TESBoundObject;

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00
    virtual void Unk_01();   // 01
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
        virtual ~IItemChangeVisitor() {}                                                     // 00
        virtual VisitResult Visit(InventoryEntryData* a_entryData) = 0;                      // 01
        virtual bool        ShouldVisit(InventoryEntryData* a_entryData, TESBoundObject* a_object);  // 02
        virtual VisitResult Unk_03(InventoryEntryData* a_entryData, void* a_arg2, bool* a_arg3);    // 03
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
    void DispelWornItemEnchantments();  // compared: 0x5d5aa0

    MagicTarget magicTarget;  // A0, a base class in the community headers
};

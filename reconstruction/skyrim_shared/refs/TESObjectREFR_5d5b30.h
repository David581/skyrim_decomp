// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::IItemChangeVisitor: EXE_RTTI
// InventoryEntryData, GetInventoryChanges, VisitWornItems, Visit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VisitWorn5d5b30: GUESS(low)
#pragma once

#include <cstdint>

class InventoryEntryData;

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}
        virtual std::uint32_t Visit(InventoryEntryData* a_entryData) = 0;
    };

    // callee 0x236300
    void VisitWornItems(IItemChangeVisitor& a_visitor);
};

class TESObjectREFR
{
public:
    // callee 0x22b2c0
    InventoryChanges* GetInventoryChanges();
    void VisitWorn5d5b30();
};

// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges, IItemChangeVisitor, ShouldVisit, BSSimpleList, item, next, BSContainer::ForEachResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IItemChangeVisitor: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot count and order from RTTI, additional signatures from the community declarations.
// InventoryChanges::VisitInventory, IItemChangeVisitor::Unk_03: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ItemChange: SYMBOLS(tesv-2013-map)
// ItemChange::object, ItemChange::extraLists, ItemChange::countDelta: CRASHLOGGER_PDB(59818@2026.10.24); the layout source calls the type InventoryEntryData.
// InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); corroborating modern layout.
// ForEachResult::kStop, ForEachResult::kContinue: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local and parameter names: GUESS(low)
#pragma once

#include "TESObjectREFR.h"
#include "ForEachResult.h"

template <class T>
struct BSSimpleList
{
    T item;
    BSSimpleList* next;
};

struct ItemChange
{
    TESBoundObject* object;
    BSSimpleList<ExtraDataList*>* extraLists;
    std::int32_t countDelta;
};

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor();
        virtual BSContainer::ForEachResult Visit(ItemChange& entry) = 0;
        virtual bool ShouldVisit(ItemChange* entry, TESBoundObject* object);
        virtual BSContainer::ForEachResult Unk_03(ItemChange* entry, void* context, bool* visited);
    };

    void VisitInventory(IItemChangeVisitor& visitor);
};

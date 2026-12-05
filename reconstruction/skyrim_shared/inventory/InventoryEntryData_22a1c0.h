// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, ExtraDataList, AlchemyItem, TESBoundObject: EXE_RTTI
// InventoryEntryData::PoisonObject, BSSimpleList, Node, item, _listHead, pad14: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// object, extraLists, countDelta, ExtraDataList::GetPoison: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::ApplyPoison, link, ExtraPoison: GUESS(low)
#pragma once

#include <cstdint>

class AlchemyItem;
class TESBoundObject;
class ExtraPoison;

class ExtraDataList
{
public:
    ExtraPoison* GetPoison();
    void ApplyPoison(AlchemyItem* poison, std::uint32_t doses);
};

template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T     item;
        Node* link;
    };

    Node _listHead;
};

class InventoryEntryData
{
public:
    // Poisons the first extra list of the entry unless it already carries a poison.
    void PoisonObject(AlchemyItem* poison, std::uint32_t doses);  // compared: 0x22a1c0

    // 00
    TESBoundObject* object;
    // 08
    BSSimpleList<ExtraDataList*>* extraLists;
    // 10
    std::int32_t countDelta;
    // 14
    std::uint32_t pad14;
};
static_assert(0x18 == sizeof(InventoryEntryData), "entry is an object, its lists and a count");

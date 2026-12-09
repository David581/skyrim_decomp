// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, ExtraDataList, BSSimpleList, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::GetTemper, ExtraDataList::GetTemper: CRASHLOGGER_PDB(59818@2026.10.24)
// kUntempered: GUESS(low)
#pragma once

#include <cstdint>

class ExtraDataList
{
public:
    float GetTemper() const;
};

template <class T>
class BSSimpleList
{
public:
    // 00
    T item;
    // 08
    BSSimpleList* next;
};

class TESBoundObject;

class InventoryEntryData
{
public:
    // Temper of an item that has never been improved.
    static constexpr float kUntempered = 1.0f;

    // The best temper over the entry's extra data lists, never below the untempered value.
    float GetTemper() const;

    // 00
    TESBoundObject* object;
    // 08
    BSSimpleList<ExtraDataList*>* extraLists;
};

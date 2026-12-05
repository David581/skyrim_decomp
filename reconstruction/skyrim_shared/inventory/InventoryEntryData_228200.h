// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock guard comes from bscore/BSReadWriteLock.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, ExtraDataList, BSSimpleList, object, extraLists, countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::~ExtraDataList: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::DestroyExtraLists, ExtraDataList::ClearRecords, ExtraListNode228200, entry, following, records, listLock, spare14, unk00, keepPresence, extra, node, guard: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"

class TESBoundObject;

class ExtraDataList
{
public:
    ~ExtraDataList();

    // Drops every record of the list.
    void ClearRecords(bool keepPresence);

    std::uint8_t records[0x18];
    // 18
    BSReadWriteLock listLock;
};
static_assert(0x20 == sizeof(ExtraDataList), "size the delete frees");

// One node of a singly linked list of extra data lists.
struct ExtraListNode228200
{
    ExtraDataList* entry;
    ExtraListNode228200* following;
};

class InventoryEntryData
{
public:
    // Deletes every extra data list the entry owns.
    void DestroyExtraLists();

    // 00
    TESBoundObject* object;
    // 08
    ExtraListNode228200* extraLists;
    // 10
    std::int32_t countDelta;
    std::uint32_t spare14;
};

// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, ExtraDataList, object, extraLists, countDelta, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::IsWorn, ExtraDataList::GetCount: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::CountUnmarkedItems, ExtraDataList::HasRecord15f0b0, ExtraListNode22acc0, entry, following, spare14, unk00, eitherHand, leftHand, matchFlag, includeWorn, total, extra, node: GUESS(low)
#pragma once

#include <cstdint>

class TESBoundObject;

class ExtraDataList
{
public:
    bool IsWorn(bool eitherHand, bool leftHand);
    bool HasRecord15f0b0(bool matchFlag);
    std::int16_t GetCount();

    std::uint8_t unk00[0x20];
};

struct ExtraListNode22acc0
{
    ExtraDataList* entry;
    ExtraListNode22acc0* following;
};

class InventoryEntryData
{
public:
    // Adds up the counts of the copies without the record, leaving worn copies out unless asked.
    std::int32_t CountUnmarkedItems(bool includeWorn);

    // 00
    TESBoundObject* object;
    // 08
    ExtraListNode22acc0* extraLists;
    // 10
    std::int32_t countDelta;
    std::uint32_t spare14;
};

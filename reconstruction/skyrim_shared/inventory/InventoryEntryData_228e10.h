// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::GetWornExtraDataList, ExtraDataList::IsWorn: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, ExtraDataListNode, object, extraLists, countDelta, pad14: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ExtraDataList
{
    bool IsWorn(bool a_eitherHand, bool a_leftHand) const;  // external
};

struct ExtraDataListNode
{
    ExtraDataList* data;      // 00
    ExtraDataListNode* next;  // 08
};
static_assert(offsetof(ExtraDataListNode, next) == 0x8, "ExtraDataListNode::next offset");

class InventoryEntryData
{
public:
    ExtraDataList* GetWornExtraDataList(bool a_leftHand) const;  // compared: 0x228e10

    void* object;                    // 00
    ExtraDataListNode* extraLists;   // 08
    std::int32_t countDelta;         // 10
    std::uint32_t pad14;             // 14
};
static_assert(offsetof(InventoryEntryData, extraLists) == 0x8, "InventoryEntryData::extraLists offset");
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

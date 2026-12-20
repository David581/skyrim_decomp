// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, InventoryEntryData::IsQuestObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::IsQuestObject: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, ExtraListNode, HasQuestObject, extraLists, pad00, pad10: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class ExtraDataList
{
public:
    bool HasQuestObject() const;  // external
};

struct ExtraListNode
{
    ExtraDataList* item;  // 00
    ExtraListNode* next;  // 08
};

class InventoryEntryData
{
public:
    bool IsQuestObject() const;  // compared: 0x228e90

    std::uint8_t pad00[0x08];   // 00
    ExtraListNode* extraLists;  // 08
    std::uint8_t pad10[0x08];   // 10
};
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "extraLists offset");
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

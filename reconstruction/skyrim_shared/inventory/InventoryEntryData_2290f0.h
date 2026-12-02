// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, ExtraDataList, extraLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraListNode, item, next, Function2290f0, CheckEntry, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataList {
public:
    bool CheckEntry() const;
};

struct ExtraListNode {
    ExtraDataList* item;
    ExtraListNode* next;
};

static_assert(offsetof(ExtraListNode, item) == 0x00, "ExtraListNode::item offset");
static_assert(offsetof(ExtraListNode, next) == 0x08, "ExtraListNode::next offset");

class InventoryEntryData {
public:
    std::uint64_t unk00;
    ExtraListNode* extraLists;

    bool Function2290f0() const;
};

static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData::extraLists offset");

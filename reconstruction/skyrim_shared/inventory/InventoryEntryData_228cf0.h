// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// InventoryEntryData, extraLists, ExtraDataList, ExtraDataList::GetPoison, AlchemyItem: GUESS(low)
// InventoryEntryData::DecrementPoisonCount, ExtraDataList::DecrementPoisonCount: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataListNode, item, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AlchemyItem;

class ExtraDataList {
public:
    AlchemyItem* GetPoison() const;
    void DecrementPoisonCount();
};

struct ExtraDataListNode {
    ExtraDataList* item;
};

class InventoryEntryData {
public:
    void DecrementPoisonCount();

    std::uint64_t unk00;
    ExtraDataListNode* extraLists;
};

static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData::extraLists offset");
static_assert(offsetof(ExtraDataListNode, item) == 0x00, "ExtraDataListNode::item offset");

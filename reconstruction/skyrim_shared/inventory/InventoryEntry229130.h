// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x229080 (skyrim_shared/inventory/InventoryEntry229080): source copied, names replaced by placeholders.
// Adapted bodies: InventoryEntry229130::CountFlagged, treated as adapted: shaped like ItemChange::GetExtraTotalCount in the sibling source cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:353
// InventoryEntry229130::CountFlagged: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// ExtraDataList229130, ExtraListNode229130, InventoryEntry229130, HasFlag, GetCount, CountFlagged, item, next, object, extraLists: GUESS(low)
#pragma once
#include <cstdint>

class ExtraDataList229130
{
public:
    bool HasFlag() const;
    std::int16_t GetCount() const;
};

struct ExtraListNode229130
{
    ExtraDataList229130* item;  // 00
    ExtraListNode229130* next;  // 08
};

class InventoryEntry229130
{
public:
    std::int32_t CountFlagged() const;

    void* object;                    // 00
    ExtraListNode229130* extraLists; // 08
};

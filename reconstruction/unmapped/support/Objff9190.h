// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Objff9190, CountPairs, Item_ff9190, type, unk04, unk00, unk20, items, itemCount, item, GetItem, a_index, kPairedType7, kPairedType8, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One entry of the list.
struct Item_ff9190
{
    std::uint32_t type;      // 00
    std::uint32_t unk04[2];  // 04
};
static_assert(sizeof(Item_ff9190) == 0xC, "Item_ff9190 size");

// Partial view of the class that owns the function.
class Objff9190
{
public:
    // Counts the entries of two types; the entry after one of them belongs to it and is passed over.
    std::int32_t CountPairs() const;  // compared: 0xff9190

    // Entries are numbered from zero, so the number has no sign.
    const Item_ff9190& GetItem(std::uint32_t a_index) const { return items[a_index]; }

    std::uint8_t unk00[0x18];  // 00
    Item_ff9190* items;        // 18
    std::uint8_t unk20[0x9C];  // 20
    std::int32_t itemCount;    // BC
};
static_assert(offsetof(Objff9190, itemCount) == 0xBC, "Objff9190::itemCount offset");

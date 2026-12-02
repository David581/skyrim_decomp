// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original, from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BSMultiStreamInstanceTriShape: GUESS(low) STANDIN; class name from unit assignment
// Functionfe2710, Entry, items, itemCount, value, active, unk00, unk4C, unk168: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSMultiStreamInstanceTriShape
{
public:
    struct Entry
    {
        std::uint64_t unk00[9];
        std::uint32_t value;
        std::uint32_t unk4C;
        bool active;
    };

    std::uint32_t Functionfe2710() const;

    std::uint64_t unk00[0x2C];
    Entry** items;
    std::uint64_t unk168;
    std::uint32_t itemCount;
};

static_assert(offsetof(BSMultiStreamInstanceTriShape::Entry, value) == 0x48, "Entry::value offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape::Entry, active) == 0x50, "Entry::active offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape, items) == 0x160, "items offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape, itemCount) == 0x170, "itemCount offset");

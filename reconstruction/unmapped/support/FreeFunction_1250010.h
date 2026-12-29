// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1250010, EntryArray1250010, Entry1250010, entries, count, a_array, a_entry, operator==: GUESS(low)
// unk00, unk08, unk0C, unk10, unk14: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// One of the 0x18-byte entries searched here.
struct Entry1250010
{
    bool operator==(const Entry1250010& a_entry) const { return unk00 == a_entry.unk00 && unk08 == a_entry.unk08 && unk10 == a_entry.unk10; }

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(Entry1250010) == 0x18, "the distance between two entries");

struct EntryArray1250010
{
    const Entry1250010* entries;  // 00
    std::uint64_t       unk08;    // 08
    std::uint32_t       count;    // 10
};
static_assert(offsetof(EntryArray1250010, count) == 0x10, "count offset");

std::int32_t Function1250010(const EntryArray1250010* a_array, const Entry1250010& a_entry);

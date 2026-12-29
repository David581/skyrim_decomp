// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TreeEntryab2740, value, parent, unk0C, unk10, EntryTreeab2740, entries, count, capacityAndFlags, allocator, unk18, unk1C, Assign, ClearAndDeallocate, a_allocator, kDontFree, kCapacityMask, a_other: GUESS(low); the owner is not identified
// Allocator20bce08, Objab32a0: labelled in the included headers; the second one copies the entries of an array
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Global20bce08.h"
#include "unmapped/support/Objab32a0.h"

// An entry of a tree that is kept in an array.
struct TreeEntryab2740
{
    void*         value;   // 00
    std::int32_t  parent;  // 08; the index of the parent entry, 0 without one
    std::uint32_t unk0C;   // 0C
    std::uint64_t unk10;   // 10
};
static_assert(sizeof(TreeEntryab2740) == 0x18, "TreeEntryab2740 size");

// A tree of entries, with the allocator its array comes from.
class EntryTreeab2740
{
public:
    static constexpr std::int32_t kDontFree = static_cast<std::int32_t>(0x80000000);
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    // Empties the array; the storage goes back to the allocator, unless it is not the array's own.
    void ClearAndDeallocate(Allocator20bce08& a_allocator)
    {
        count = 0;
        if (capacityAndFlags >= 0) {
            a_allocator.BufFree(entries, (capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(TreeEntryab2740)));
        }
        entries = nullptr;
        capacityAndFlags = kDontFree;
    }

    void Assign(const EntryTreeab2740& a_other);  // compared: 0xab2740

    TreeEntryab2740*   entries;           // 00
    std::int32_t       count;             // 08
    std::int32_t       capacityAndFlags;  // 0C
    Allocator20bce08*  allocator;         // 10
    std::int32_t       unk18;             // 18
    std::int32_t       unk1C;             // 1C
};
static_assert(offsetof(EntryTreeab2740, allocator) == 0x10, "allocator offset");
static_assert(sizeof(EntryTreeab2740) == 0x20, "EntryTreeab2740 size");

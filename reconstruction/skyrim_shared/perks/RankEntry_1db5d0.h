// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing, in the form of the merged unit of 0xa7bfd0 (unmapped/support/Obja7bfd0).
// SPDX-License-Identifier: CC0-1.0
// RankEntry_1db5d0, unk00, rank: GUESS(low) STANDIN; the class is unknown, that the first field is a pointer is a guess
#pragma once

#include <cstddef>
#include <cstdint>

// guess: an entry of the perk rank array. The merged resize function at 0x1db500 gives each new entry the same
// two values, but nothing in the image calls this constructor, so the class is not established.
struct RankEntry_1db5d0
{
    RankEntry_1db5d0();  // compared: 0x1db5d0

    void*        unk00;  // 00
    std::uint8_t rank;   // 08
};
static_assert(offsetof(RankEntry_1db5d0, rank) == 0x08, "RankEntry_1db5d0::rank offset");
static_assert(sizeof(RankEntry_1db5d0) == 0x10, "RankEntry_1db5d0 size");

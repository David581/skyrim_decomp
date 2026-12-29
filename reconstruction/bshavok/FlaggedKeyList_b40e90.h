// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FlaggedKeyList_b40e90, FlagTable_b40e90, TakeFlags, a_table, unk00, keys, count, flags, kFlagMask, kIndexShift: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// One byte of flags for each index.
struct FlagTable_b40e90
{
    std::uint64_t unk00[4];  // 00
    std::uint8_t* flags;     // 20
};
static_assert(offsetof(FlagTable_b40e90, flags) == 0x20, "FlagTable_b40e90::flags offset");

// A list of keys: an index, and flags in the low byte.
class FlaggedKeyList_b40e90
{
public:
    static constexpr std::uint32_t kFlagMask = 0xFF;
    static constexpr int           kIndexShift = 8;

    // Moves the flags of each index from the table into its key.
    void TakeFlags(FlagTable_b40e90& a_table);  // compared: 0xb40e90

    std::uint64_t  unk00[3];  // 00
    std::uint32_t* keys;      // 18
    std::int32_t   count;     // 20
};
static_assert(offsetof(FlaggedKeyList_b40e90, count) == 0x20, "FlaggedKeyList_b40e90::count offset");

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xb40e90 FlaggedKeyList_b40e90::TakeFlags
// Adapted bodies: none
#include "FlaggedKeyList_b40e90.h"

// Moves the flags of each index from the table into its key, and clears them in the table.
void FlaggedKeyList_b40e90::TakeFlags(FlagTable_b40e90& a_table)
{
    for (std::int32_t i = 0; i < count; ++i) {
        std::uint8_t&       flags = a_table.flags[keys[i] >> kIndexShift];
        std::uint32_t&      key = keys[i];
        const std::uint32_t taken = flags;
        key &= ~kFlagMask;
        key |= taken;
        flags = 0;
    }
}

// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// DeletingLeaf6dac00: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

class DeletingLeaf6dac00
{
public:
    DeletingLeaf6dac00();
    virtual ~DeletingLeaf6dac00();  // compared: 0x6dac00

    // unknown08: GUESS(low); storage to the allocation size the deleting destructor frees
    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(DeletingLeaf6dac00) == 0x18, "leaf size");

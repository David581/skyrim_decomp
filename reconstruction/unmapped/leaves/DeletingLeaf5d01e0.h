// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from binary analysis; no external implementation code copied.
// SPDX-License-Identifier: CC0-1.0
// DeletingLeaf5d01e0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class DeletingLeaf5d01e0
{
public:
    DeletingLeaf5d01e0();
    virtual ~DeletingLeaf5d01e0();  // compared: 0x5d01e0

    // unknown08: GUESS(low); storage to the allocation size the deleting destructor frees
    std::uint8_t unknown08[0x18];  // 08
};
static_assert(sizeof(DeletingLeaf5d01e0) == 0x20, "deleting leaf size");

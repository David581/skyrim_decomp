// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; the pinned image listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// DeletingLeaf972e20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class DeletingLeaf972e20
{
public:
    DeletingLeaf972e20();
    virtual ~DeletingLeaf972e20();  // compared: 0x972e20

    // unk08: GUESS(low); storage named by offset for the measured class size
    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(DeletingLeaf972e20) == 0x18, "DeletingLeaf972e20 size");

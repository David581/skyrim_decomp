// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; the pinned image listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// DeletingLeaf91d1f0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class DeletingLeaf91d1f0
{
public:
    DeletingLeaf91d1f0();
    virtual ~DeletingLeaf91d1f0();  // compared: 0x91d1f0

    // unk08: GUESS(low); storage named by offset for the measured class size
    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(DeletingLeaf91d1f0) == 0x18, "DeletingLeaf91d1f0 size");

// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StorageSpaceBar, RefreshSegments, Segment, Slot00, Slot01, Refresh, segments, kSegmentCount, pad00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Segment
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Refresh();  // 02
};

class StorageSpaceBar
{
public:
    static constexpr std::size_t kSegmentCount = 5;

    void RefreshSegments();  // compared: 0x15f3080

    std::uint8_t pad00[0x58];               // 00
    Segment*     segments[kSegmentCount];   // 58
};
static_assert(offsetof(StorageSpaceBar, segments) == 0x58, "StorageSpaceBar::segments offset");

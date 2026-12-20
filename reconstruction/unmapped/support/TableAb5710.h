// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// EntryAb5710, TableAb5710: STANDIN GUESS(low)
// handle, unk08, entries, activeCount, maxIndex, Reset: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryAb5710
{
    std::int64_t handle;
    std::uint8_t unk08[0x10];
};
static_assert(sizeof(EntryAb5710) == 0x18, "EntryAb5710 is 0x18 bytes");

struct TableAb5710
{
    // Invalidates all entry handles and resets the active count to zero.
    void Reset();  // compared: 0xab5710

    EntryAb5710* entries;
    std::int32_t activeCount;
    std::int32_t maxIndex;
};
static_assert(offsetof(TableAb5710, activeCount) == 0x8, "activeCount sits at 0x8");
static_assert(offsetof(TableAb5710, maxIndex) == 0xC, "maxIndex sits at 0xC");

// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ObjCc94a0: STANDIN GUESS(low)
// unk00, mode, unk11, primaryCount, unk24, secondaryCount, GetThirdCount: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjCc94a0
{
    // Returns one-third of the active count when mode is 1, or zero otherwise.
    std::int32_t GetThirdCount() const;  // compared: 0xcc94a0

    std::uint8_t unk00[0x10];
    std::uint8_t mode;
    std::uint8_t unk11[0xF];
    std::int32_t primaryCount;
    std::uint8_t unk24[0xC];
    std::int32_t secondaryCount;
};
static_assert(offsetof(ObjCc94a0, mode) == 0x10, "mode sits at 0x10");
static_assert(offsetof(ObjCc94a0, primaryCount) == 0x20, "primaryCount sits at 0x20");
static_assert(offsetof(ObjCc94a0, secondaryCount) == 0x30, "secondaryCount sits at 0x30");

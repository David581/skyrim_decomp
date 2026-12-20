// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function1015590: GUESS(low)
// Entry1015590: STANDIN GUESS(low)
// value, unk04: GUESS(low)
// gIndex1015590: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1015590 {
    std::uint32_t value;
    std::uint32_t unk04[2];
};
static_assert(sizeof(Entry1015590) == 0x0C, "Entry1015590 is 0x0C bytes");

extern std::int32_t gIndex1015590;

// Returns the first 32-bit field of the entry at global index plus 0x11F.
std::uint32_t Function1015590(const Entry1015590* entries);  // compared: 0x1015590

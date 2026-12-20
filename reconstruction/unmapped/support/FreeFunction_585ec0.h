// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function585ec0: GUESS(low)
// gPtr585ec0, gFlagA585ec0, gFlagB585ec0, gValue585ec0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern void*         gPtr585ec0;
extern std::uint8_t  gFlagA585ec0;
extern std::uint8_t  gFlagB585ec0;
extern std::uint64_t gValue585ec0;

// Stores ptr, clears gFlagB585ec0 and gValue585ec0, and sets gFlagA585ec0 to 1 when currently zero.
void Function585ec0(void* ptr);  // compared: 0x585ec0

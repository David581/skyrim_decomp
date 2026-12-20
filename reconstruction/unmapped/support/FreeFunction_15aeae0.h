// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Function15aeae0: GUESS(low)
// gTable15aeae0, gFallback15aeae0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const void* gTable15aeae0[];
extern const void* gFallback15aeae0;

// Returns the entry indexed negatively from gTable15aeae0, or gFallback15aeae0 when out of range.
const void* Function15aeae0(std::int64_t index);  // compared: 0x15aeae0

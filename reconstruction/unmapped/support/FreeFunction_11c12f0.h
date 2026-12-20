// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Holder11c12f0: STANDIN GUESS(low)
// g_obj11c12f0, Release11c12f0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

extern std::uint8_t g_obj11c12f0;
void                Release11c12f0(void* obj);

struct Holder11c12f0
{
    // Releases the global object during destruction.
    ~Holder11c12f0();  // compared: 0x11c12f0
};

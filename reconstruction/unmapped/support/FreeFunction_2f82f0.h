// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Holder2f82f0: STANDIN GUESS(low)
// Release2f82f0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

void Release2f82f0(void* arg);

struct Holder2f82f0
{
    // Calls the cleanup routine with a null argument during destruction.
    ~Holder2f82f0();  // compared: 0x2f82f0
};

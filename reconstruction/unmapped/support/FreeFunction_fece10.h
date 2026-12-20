// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// InnerFece10, HolderFece10: STANDIN GUESS(low)
// ptr, ReleaseFece10, inner: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

void ReleaseFece10(void* ptr);

struct InnerFece10
{
    void* ptr;

    ~InnerFece10() { ReleaseFece10(ptr); }
};

struct HolderFece10
{
    InnerFece10 inner;

    // Releases the stored pointer via its member destructor.
    ~HolderFece10();  // compared: 0xfece10
};

// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// InnerF53190, HolderF53190: STANDIN GUESS(low)
// ptr, ReleaseF53190: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

void ReleaseF53190(void* ptr);

struct InnerF53190
{
    void* ptr;

    ~InnerF53190() { ReleaseF53190(ptr); }
};

struct HolderF53190
{
    InnerF53190 inner;

    // Releases the stored pointer via its member destructor.
    ~HolderF53190();  // compared: 0xf53190
};

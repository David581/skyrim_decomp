// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Handle14270e0: STANDIN GUESS(low)
// ptr, release, Reset, Function14270e0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>

struct Handle14270e0 {
    void* ptr;
    void (*release)(void*);

    // noexcept: the target's exception data has a terminate state covering this call
    // Invokes the release callback if present and clears the stored pointer.
    void Reset() noexcept
    {
        if (release != nullptr) {
            release(ptr);
        }
        ptr = nullptr;
    }
};
static_assert(offsetof(Handle14270e0, release) == 0x08, "release sits at 0x08");

// Resets the handle when one is given.
void Function14270e0(Handle14270e0* handle);  // compared: 0x14270e0

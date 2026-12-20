// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Handle12f87f0: STANDIN GUESS(low)
// ptr, release, Reset, Function12f87f0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>

struct Handle12f87f0 {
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
static_assert(offsetof(Handle12f87f0, release) == 0x08, "release sits at 0x08");

// Resets the handle when one is given.
void Function12f87f0(Handle12f87f0* handle);  // compared: 0x12f87f0

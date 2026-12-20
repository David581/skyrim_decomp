// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functionfd6550, Functionfd6550Ref, Functionfd6550Slot, Slot00, Slot01, refCount: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class Functionfd6550Ref {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;

    // volatile: required by _InterlockedExchangeAdd parameter type.
    volatile long refCount;
};
static_assert(offsetof(Functionfd6550Ref, refCount) == 0x8, "refCount sits at 0x8");

struct Functionfd6550Slot {
    Functionfd6550Ref* ptr;
};

// Releases the referenced object in slot, clearing slot and returning false.
bool Functionfd6550(void* unused, Functionfd6550Slot* slot);  // compared: 0xfd6550

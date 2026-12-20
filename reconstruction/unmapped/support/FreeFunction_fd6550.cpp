// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xfd6550 Functionfd6550
// Adapted bodies: none
#include "FreeFunction_fd6550.h"

#include <intrin.h>

// Releases the referenced object in slot, clearing slot and returning false.
bool Functionfd6550(void* unused, Functionfd6550Slot* slot)
{
    (void)unused;
    Functionfd6550Ref* ref = slot->ptr;
    if (ref != nullptr) {
        slot->ptr = nullptr;
        // Decrement reference count atomically and destroy on last reference.
        if (_InterlockedExchangeAdd(&ref->refCount, -1) - 1 == 0) {
            ref->Slot01();
        }
    }
    return false;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xfc8a90 Functionfc8a90
// Adapted bodies: none
#include "FreeFunction_fc8a90.h"

// guess: clears a smart-pointer slot and releases the referenced object when its reference count reaches zero.
void Functionfc8a90(RefCountedHandle* handle)
{
    RefCountedSlot* ptr = handle->ptr;
    if (!ptr)
    {
        return;
    }
    handle->ptr = nullptr;
    // Atomically decrement the shared object reference count.
    if (_InterlockedExchangeAdd(&ptr->refCount, -1) == 1)
    {
        ptr->Release();
    }
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x125d6a0 Function125d6a0
// Adapted bodies: none
#include "FreeFunction_125d6a0.h"

// guess: releases the embedded buffer slice if allocated and resets its count to zero.
void Function125d6a0(BufferOwner125d6a0* owner)
{
    BufferSlice125d6a0* slice = &owner->items;
    if (slice->data)
    {
        ReleaseSlice125d6a0(slice);
        slice->count = 0;
    }
}

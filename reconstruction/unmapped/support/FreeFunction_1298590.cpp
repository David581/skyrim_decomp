// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1298590 Function1298590
// Adapted bodies: none
#include "FreeFunction_1298590.h"

// guess: releases the embedded buffer slice if allocated and resets its count to zero.
void Function1298590(BufferOwner1298590* owner)
{
    BufferSlice1298590* slice = &owner->items;
    if (slice->data)
    {
        ReleaseSlice1298590(slice);
        slice->count = 0;
    }
}

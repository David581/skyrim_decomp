// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x12764c0 Function12764c0
// Adapted bodies: none
#include "FreeFunction_12764c0.h"

// guess: releases the embedded buffer slice if allocated and resets its count to zero.
void Function12764c0(BufferOwner12764c0* owner)
{
    BufferSlice12764c0* slice = &owner->items;
    if (slice->data)
    {
        ReleaseSlice12764c0(slice);
        slice->count = 0;
    }
}

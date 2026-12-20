// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x125df00 Function125df00
// Adapted bodies: none
#include "FreeFunction_125df00.h"

// guess: releases the embedded buffer slice if allocated and resets its count to zero.
void Function125df00(BufferOwner125df00* owner)
{
    BufferSlice125df00* slice = &owner->items;
    if (slice->data)
    {
        ReleaseSlice125df00(slice);
        slice->count = 0;
    }
}

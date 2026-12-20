// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xea5b60 Functionea5b60
// Adapted bodies: none
#include "FreeFunction_ea5b60.h"

// guess: releases a memory block using the custom free hook when installed, or CRT free otherwise.
void Functionea5b60(void* unusedContext, void* block)
{
    (void)unusedContext;
    if (!block)
    {
        return;
    }
    if (gCustomFreeFn)
    {
        gCustomFreeFn(block);
    }
    else
    {
        free(block);
    }
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xea7e90 Functionea7e90
// Adapted bodies: none
#include "FreeFunction_ea7e90.h"

// guess: releases a memory block using the custom free hook when installed, or CRT free otherwise.
void Functionea7e90(void* unusedContext, void* block)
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

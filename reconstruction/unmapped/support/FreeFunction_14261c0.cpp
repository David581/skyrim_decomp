// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14261c0 Function14261c0
// Adapted bodies: none
#include "FreeFunction_14261c0.h"

// guess: frees block through the global free hook when both allocator hooks are installed.
void Function14261c0(void* block)
{
    if (block && gGlobalAllocFn && gGlobalFreeFn)
    {
        gGlobalFreeFn(block);
    }
}

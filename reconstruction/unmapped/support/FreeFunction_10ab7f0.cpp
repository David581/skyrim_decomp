// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x10ab7f0 Function10ab7f0
// CI hash: 0x10ab7f0 ?Function10ab7f0@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_10ab7f0.h"
#include "../../bscore/MemoryManager.h"

// Returns an aligned block to the process allocator.
void Function10ab7f0(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, true);
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x100f7a0 Function100f7a0
// Adapted bodies: none
#include "FreeFunction_100f7a0.h"

// guess: updates the cached handle at slot and sets its dirty bit when the value changes.
void Function100f7a0(void* unusedContext, std::uint32_t slot, const ResourceWrapper100f7a0* wrapper)
{
    (void)unusedContext;
    void* handle = wrapper ? wrapper->handle : nullptr;
    if (gSlotTable100f7a0[slot] != handle)
    {
        gSlotTable100f7a0[slot] = handle;
        gDirtyMask100f7a0 |= (1u << slot);
    }
}

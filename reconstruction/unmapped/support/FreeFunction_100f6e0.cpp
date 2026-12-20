// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x100f6e0 Function100f6e0
// Adapted bodies: none
#include "FreeFunction_100f6e0.h"

// guess: updates the cached handle at slot and sets its dirty bit when the value changes.
void Function100f6e0(void* unusedContext, std::uint32_t slot, const ResourceWrapper100f6e0* wrapper)
{
    (void)unusedContext;
    void* handle = wrapper ? wrapper->handle : nullptr;
    if (gSlotTable100f6e0[slot] != handle)
    {
        gSlotTable100f6e0[slot] = handle;
        gDirtyMask100f6e0 |= (1u << slot);
    }
}

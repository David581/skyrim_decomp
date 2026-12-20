// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x100f660 Function100f660
// Adapted bodies: none
#include "FreeFunction_100f660.h"

// guess: updates the cached handle at slot and sets its dirty bit when the value changes.
void Function100f660(void* unusedContext, std::uint32_t slot, const ResourceWrapper100f660* wrapper)
{
    (void)unusedContext;
    void* handle = wrapper ? wrapper->handle : nullptr;
    if (gSlotTable100f660[slot] != handle)
    {
        gSlotTable100f660[slot] = handle;
        gDirtyMask100f660 |= (1u << slot);
    }
}

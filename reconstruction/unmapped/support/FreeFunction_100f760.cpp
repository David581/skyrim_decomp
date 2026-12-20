// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x100f760 Function100f760
// Adapted bodies: none
#include "FreeFunction_100f760.h"

// guess: updates the cached handle at slot and sets its dirty bit when the value changes.
void Function100f760(void* unusedContext, std::uint32_t slot, const ResourceWrapper100f760* wrapper)
{
    (void)unusedContext;
    void* handle = wrapper ? wrapper->handle : nullptr;
    if (gSlotTable100f760[slot] != handle)
    {
        gSlotTable100f760[slot] = handle;
        gDirtyMask100f760 |= (1u << slot);
    }
}

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// 0x100f930 Function100f930
// Adapted bodies: none
#include "FreeFunction_100f930.h"

// The caller must supply a slot below 32 for the dirty bit to be representable.
// Assigns the selected resource view to the slot and marks the slot dirty when it changes.
void Function100f930(ResourceSlot* a_slots, std::uint32_t a_slot, std::int32_t a_resource)
{
    void* value = nullptr;
    if (a_resource != -1) {
        value = a_slots[a_resource + 0x38].value;
    }
    if (g_csUnorderedAccessViews[a_slot] != value) {
        g_csUnorderedAccessViews[a_slot] = value;
        g_csUnorderedAccessFlags |= (1u << a_slot);
    }
}

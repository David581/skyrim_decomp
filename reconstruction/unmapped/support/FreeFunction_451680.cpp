// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x451680 Function451680
// Adapted bodies: none
#include "FreeFunction_451680.h"

// guess: writes through the result slot either the address of the owned table's end (three slots past its start for its entry count) or null when the count is zero, and returns the result slot.
Entry451680** Function451680(Owner451680* const* a_slot, Entry451680** a_result)
{
    Owner451680* owner = *a_slot;
    const std::uint32_t count = owner->unk30;
    if (count == 0) {
        *a_result = nullptr;
        return a_result;
    }
    *a_result = owner->unk20 + 3 * static_cast<std::uint64_t>(count);
    return a_result;
}

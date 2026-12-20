// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1160410 Function1160410
// Adapted bodies: none
#include "FreeFunction_1160410.h"

// guess: writes the maximum positive 32-bit value, with an empty high word, into the indexed slot.
void Function1160410(Slot1160410* a_slots, std::int32_t a_index)
{
    a_slots[static_cast<std::int64_t>(a_index)] = Slot1160410{ 0x7FFFFFFF, 0 };
}

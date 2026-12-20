// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x5610d0 Function5610d0
// Adapted bodies: none
#include "FreeFunction_5610d0.h"

// guess: forwards the dereferenced pointer to the query helper when non-null and returns false otherwise.
bool Function5610d0(Target5610d0* const* a_slot)
{
    if (Target5610d0* target = *a_slot) {
        return Function818c50(target);
    }
    return false;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb037f0 Functionb037f0
// Adapted bodies: none
#include "FreeFunction_b037f0.h"

// guess: Forward a state transition when the target differs from the current slot value.
void Functionb037f0(const void*, const void*, Targetb037f0* const* a_slot, Targetb037f0* a_target)
{
    Targetb037f0* const current = *a_slot;
    if (a_target != current) {
        TransitionB037f0(current, a_target);
    }
}

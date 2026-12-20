// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xaf3710 Functionaf3710
// Adapted bodies: none
#include "FreeFunction_af3710.h"

// guess: Forward a state transition when enabled and the target differs.
void Functionaf3710(const Stateaf3710* a_self, const void*, Targetaf3710* const* a_slot, Targetaf3710* a_target)
{
    if (a_self->unk88 != 0) {
        Targetaf3710* const current = *a_slot;
        if (a_target != current) {
            TransitionAf3710(current, a_target);
        }
    }
}

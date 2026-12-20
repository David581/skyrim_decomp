// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1305a90 Function1305a90
// Adapted bodies: none
#include "FreeFunction_1305a90.h"

// guess: forwards the child pointer at offset 0x18 to the predicate helper when non-null, returning false otherwise.
bool Function1305a90(const Owner1305a90* a_self)
{
    if (Target1305a90* target = a_self->unk18) {
        return Function1308e30(target);
    }
    return false;
}

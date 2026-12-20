// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1305600 Function1305600
// Adapted bodies: none
#include "FreeFunction_1305600.h"

// guess: returns the pointer stored at offset 0x18 routed through the helper when it is non-null, or the address of a shared zero-filled static object when it is null.
const void* Function1305600(Owner1305600* a_self)
{
    const void* value = a_self->unk18;
    if (value != nullptr) {
        return Function1307c10(value);
    }
    return g_zero1b58020;
}

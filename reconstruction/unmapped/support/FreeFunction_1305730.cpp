// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1305730 Function1305730
// Adapted bodies: none
#include "FreeFunction_1305730.h"

// guess: reads the pointer at offset 24 of the owner, forwards it to the resolver at another address when it is set, and otherwise returns the address of a shared zero-filled static object.
const void* Function1305730(Owner1305730* a_self)
{
    const void* resolved = a_self->unk18;
    if (resolved != nullptr) {
        return Function1307af0(resolved);
    }
    return g_zero1b58020;
}

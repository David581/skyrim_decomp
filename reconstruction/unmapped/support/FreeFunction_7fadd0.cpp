// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x7fadd0 Function7fadd0
// Adapted bodies: none
#include "FreeFunction_7fadd0.h"

// guess: when the flag byte at offset 0x1D4 has its lowest bit set, passes the call through to the virtual whose table entry sits at offset 0x5B8 of the object, and otherwise does nothing.
void Function7fadd0(Target7fadd0* a_self)
{
    if (a_self->unk1d4 & 1) {
        return a_self->Slot183();
    }
}

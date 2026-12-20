// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x7c70d0 Function7c70d0
// Adapted bodies: none
#include "FreeFunction_7c70d0.h"

// guess: forwards the second and fifth arguments to the virtual whose table entry sits at offset 0x80 of the interface embedded at offset 0x38 of the fourth argument, passing the result through.
void Function7c70d0(void* a_first, void* a_second, void* a_third, Owner7c70d0* a_owner, void* a_fifth)
{
    return a_owner->unk38.Slot16(a_second, a_fifth);
}

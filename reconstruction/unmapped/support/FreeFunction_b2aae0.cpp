// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb2aae0 Functionb2aae0
// Adapted bodies: none
#include "FreeFunction_b2aae0.h"

// guess: invokes the child handler when the pointer at offset 0x58 is non-null and its byte at 0x12D is non-zero.
void Functionb2aae0(const Ownerb2aae0* a_self)
{
    Childb2aae0* child = a_self->unk58;
    if (child && child->unk12D != 0) {
        Functionb2b3c0(child);
    }
}

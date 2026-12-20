// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xa7bf80 Functiona7bf80
// Adapted bodies: none
#include "FreeFunction_a7bf80.h"

// guess: initializes a tagged pointer node with kind two, clears bit eight of the flags word, and zeroes trailing pointers.
Nodea7bf80* Functiona7bf80(Nodea7bf80* a_self, void* a_ptr)
{
    a_self->unk08 = 2;
    a_self->unk09Bit0 = 0;
    a_self->unk10 = nullptr;
    a_self->unk18 = nullptr;
    a_self->unk20 = nullptr;
    a_self->unk00 = a_ptr;
    return a_self;
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xa7bfa0 Functiona7bfa0
// Adapted bodies: none
#include "FreeFunction_a7bfa0.h"

// guess: initializes a byte-valued node with kind five, clears bit eight of the flags word, and zeroes trailing pointers.
Nodea7bfa0* Functiona7bfa0(Nodea7bfa0* a_self, std::uint8_t a_val)
{
    a_self->unk08 = 5;
    a_self->unk09Bit0 = 0;
    a_self->unk10 = nullptr;
    a_self->unk18 = nullptr;
    a_self->unk20 = nullptr;
    a_self->unk00 = a_val;
    return a_self;
}

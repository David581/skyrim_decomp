// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xbb7090 Functionbb7090
// Adapted bodies: none
#include "FreeFunction_bb7090.h"

// guess: ensures a positive signed counter, clears a progress field, and invokes a follow-up helper when flagged
void Functionbb7090(Statebb7090* a_self)
{
    if (a_self->unk78 <= 0) {
        a_self->unk78 = 1;
    }
    a_self->unk74 = 0u;
    if (a_self->unk72 != 0u) {
        Helperbb72f0_bb7090(a_self);
    }
}

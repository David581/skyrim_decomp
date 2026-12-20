// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb05790 Functionb05790
// Adapted bodies: none
#include "FreeFunction_b05790.h"

// guess: initializes or populates state via the helper when the pointer at offset 0xC0 is null.
void Functionb05790(Stateb05790* a_self)
{
    if (!a_self->unkC0) {
        Functionb05850(a_self);
    }
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb79670 Functionb79670
// Adapted bodies: none
#include "FreeFunction_b79670.h"

// guess: populates an output descriptor with a member pointer, fixed size, and copied sixteen-byte payload
void Functionb79670(Ownerb79670* a_self, Outb79670* a_out)
{
    a_out->unk18 = 24u;
    a_out->unk10 = &a_self->unk18;
    a_out->unk00.unk00 = 0u;
    a_out->unk00.unk08 = 0u;
    a_out->unk00 = a_self->unk30;
}

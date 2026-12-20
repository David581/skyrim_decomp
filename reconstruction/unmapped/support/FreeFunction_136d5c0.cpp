// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x136d5c0 Function136d5c0
// Adapted bodies: none
#include "FreeFunction_136d5c0.h"

// guess: returns the end pointer using either external storage at 0x00 or inline storage at 0x20 when 0x00 matches 0x08.
void** Function136d5c0(Buffer136d5c0* a_self)
{
    if (a_self->unk00 != a_self->unk08) {
        return a_self->unk00 + a_self->unk18;
    }
    return a_self->unk20 + a_self->unk18;
}

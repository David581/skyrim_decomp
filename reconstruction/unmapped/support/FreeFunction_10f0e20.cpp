// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x10f0e20 Function10f0e20
// Adapted bodies: none
#include "FreeFunction_10f0e20.h"

// guess: initializes default threshold and boolean state flags on the entry and returns it.
Entry10f0e20* Function10f0e20(Entry10f0e20* a_self)
{
    a_self->unk00 = false;
    a_self->unk04 = 0.99999f;
    a_self->unk08 = false;
    a_self->unk09 = true;
    a_self->unk0A = false;
    a_self->unk0B = true;
    a_self->unk0C = false;
    a_self->unk0D = false;
    a_self->unk0E = false;
    return a_self;
}

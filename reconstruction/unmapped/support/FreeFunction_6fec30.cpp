// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x6fec30 Function6fec30
// Adapted bodies: none
#include "FreeFunction_6fec30.h"

// guess: subtracts the global step amount from the linked target scalar when present.
void Function6fec30(Holder6fec30* a_self)
{
    if (a_self->unk10 != nullptr) {
        a_self->unk10->unk3A4 -= g_step3275608;
    }
}

// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xba8d20 Functionba8d20
// Adapted bodies: none
#include "FreeFunction_ba8d20.h"

// guess: resets an expired timer field from its default duration and notifies the object
void Functionba8d20(Stateba8d20* a_self)
{
    if (0.0f >= a_self->unk40) {
        a_self->unk40 = a_self->unk3C;
        a_self->Unk_09();
    }
}

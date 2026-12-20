// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xb172b0 Functionb172b0
// Adapted bodies: none
#include "FreeFunction_b172b0.h"

// guess: Accumulate an angular delta scaled from degrees to radians.
void Functionb172b0(Stateb172b0* a_self, const void*, float a_delta)
{
    a_self->unk70 += a_self->unk50 * 0.0174532924f * a_self->unk54 * a_delta;
}

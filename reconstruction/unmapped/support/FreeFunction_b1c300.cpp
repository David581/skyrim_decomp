// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xb1c300 Functionb1c300
// Adapted bodies: none
#include "FreeFunction_b1c300.h"

// guess: Return true when the stored scalar value equals zero.
bool Functionb1c300(const Stateb1c300* a_self)
{
    return a_self->unk84 == 0.0f;
}

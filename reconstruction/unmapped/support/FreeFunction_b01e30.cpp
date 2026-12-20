// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xb01e30 Functionb01e30
// Adapted bodies: none
#include "FreeFunction_b01e30.h"

// guess: Return true when the state equals one and the scalar value is zero.
bool Functionb01e30(const Stateb01e30* a_self)
{
    return a_self->unk94 == 1u && a_self->unk48 == 0.0f;
}

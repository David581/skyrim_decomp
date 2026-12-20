// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x213cb0 Function213cb0
// Adapted bodies: none
#include "FreeFunction_213cb0.h"

#include <cmath>

// guess: broadcasts the absolute value of the input scalar across the three float fields at offsets 0x0C..0x14.
void Function213cb0(Box213cb0* a_self, const float* a_val)
{
    const float mag = std::fabsf(*a_val);
    a_self->unk14 = mag;
    a_self->unk10 = mag;
    a_self->unk0C = mag;
}

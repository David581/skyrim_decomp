// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x155ef0 Function155ef0
// Adapted bodies: none
#include "FreeFunction_155ef0.h"

// guess: checks whether the primary pointer is null and the scale at offset 0x10 equals one.
bool Function155ef0(const State155ef0* a_self)
{
    return a_self->unk00 == nullptr && a_self->unk10 == 1.0f;
}

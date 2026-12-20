// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x156170 Function156170
// Adapted bodies: none
#include "FreeFunction_156170.h"

// guess: stores the second argument clamped from above by two and from below by zero into the float field at offset 0x10.
void Function156170(Owner156170* a_self, float a_value)
{
    float clamped = a_value;
    clamped = (clamped < 2.0f) ? clamped : 2.0f;
    clamped = (clamped < 0.0f) ? 0.0f : clamped;
    a_self->unk10 = clamped;
}

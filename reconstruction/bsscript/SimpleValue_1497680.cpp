// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1497680 BSScript::BoundScript::SimpleValue::AsFloat
#include "SimpleValue_1497680.h"

void BSScript::BoundScript::SimpleValue::AsFloat(float* a_out) const
{
    if (type == 4) {
        *a_out = value;
        return;
    }
    *a_out = 0.0f;
}

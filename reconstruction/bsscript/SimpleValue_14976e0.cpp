// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x14976e0 BSScript::BoundScript::SimpleValue::AsBool
#include "SimpleValue_14976e0.h"

void BSScript::BoundScript::SimpleValue::AsBool(bool* a_out) const
{
    if (type == 5 && value) {
        *a_out = true;
        return;
    }
    *a_out = false;
}

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1497640 BSScript::BoundScript::SimpleValue::AsObjectHandle
#include "SimpleValue_1497640.h"

void BSScript::BoundScript::SimpleValue::AsObjectHandle(std::uint64_t* a_out) const
{
    if (type == 1) {
        *a_out = value;
        return;
    }
    *a_out = 0;
}

// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1497400 BSScript::BoundScript::SimpleValue::FromBool
#include "SimpleValue_1497400.h"
std::uint32_t BSScript::BoundScript::SimpleValue::FromBool(bool a_value)
{
    Clear();
    type = 5;
    *reinterpret_cast<bool*>(&value) = a_value;
    return 5;
}

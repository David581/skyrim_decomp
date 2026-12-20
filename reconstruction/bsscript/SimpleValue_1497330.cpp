// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1497330 BSScript::BoundScript::SimpleValue::FromInt
#include "SimpleValue_1497330.h"
std::uint32_t BSScript::BoundScript::SimpleValue::FromInt(std::int32_t a_value)
{
    Clear();
    type = 3;
    *reinterpret_cast<std::int32_t*>(&value) = a_value;
    return 3;
}

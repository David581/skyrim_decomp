// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1247d00 (unmapped/support/Bounds1247d00.h), whose point and array types are used here.
// SPDX-License-Identifier: CC0-1.0
// Point1247d00, SmallArray1247d00: declared and labelled in the included header
// Bounds1246ee0, Bounds1246ee0::Bounds1246ee0, Bounds1246ee0::minimum, Bounds1246ee0::maximum, Bounds1246ee0::items: GUESS(low); the class is not identified
#pragma once

#include "unmapped/support/Bounds1247d00.h"

// Bounds with a list of items, without the counter that Bounds1247d00 has behind its list.
class Bounds1246ee0
{
public:
    Bounds1246ee0();  // compared: 0x1246ee0

    Point1247d00      minimum;  // 00
    Point1247d00      maximum;  // 0C
    SmallArray1247d00 items;    // 18
};
static_assert(offsetof(Bounds1246ee0, items) == 0x18, "Bounds1246ee0::items offset");
static_assert(sizeof(Bounds1246ee0) == 0xA0, "Bounds1246ee0 size");

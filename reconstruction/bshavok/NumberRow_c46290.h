// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkBool: from the included header, labelled there
// NumberRow_c46290, IsNear, numbers, count, a_other, a_count, a_stride, a_tolerance: GUESS(low)
#pragma once

#include <cmath>
#include <cstdint>

#include "bshavok/hkBool.h"

// A row of numbers.
struct NumberRow_c46290
{
    // Returns whether every number is near to that of another row, whose numbers stand a_stride places apart.
    hkBool IsNear(const float* a_other, std::int32_t a_count, std::int32_t a_stride, float a_tolerance) const;  // compared: 0xc46290

    const float* numbers;  // 00
    std::int32_t count;    // 08
};

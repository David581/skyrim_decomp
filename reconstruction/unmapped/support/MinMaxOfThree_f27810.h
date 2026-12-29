// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// MinMaxOfThree_f27810, FindMinMax, a_a, a_b, a_c, a_min, a_max: GUESS(low)
#pragma once

#include <cstdint>

// Owner of a helper that does not use the object.
class MinMaxOfThree_f27810
{
public:
    // Finds the smallest and the largest of three numbers.
    void FindMinMax(float a_a, float a_b, float a_c, float* a_min, float* a_max);  // compared: 0xf27810
};

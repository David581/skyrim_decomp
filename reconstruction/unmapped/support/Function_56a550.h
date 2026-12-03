// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function_56a550, Function_56a550::Function56a550, Vec3_56a550, Helper_5691d0, x, y, z: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Vec3_56a550
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_56a550) == 0xC, "Vec3_56a550 size");

class Function_56a550
{
public:
    static Vec3_56a550* Function56a550(Vec3_56a550* a_out, const Vec3_56a550& a_lhs, const Vec3_56a550& a_rhs1, const Vec3_56a550& a_rhs2);  // compared: 0x56a550
};

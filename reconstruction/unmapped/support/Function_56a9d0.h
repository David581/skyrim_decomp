// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x56a550 (reconstruction/unmapped/support/Function_56a550.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Function_56a9d0, Function_56a9d0::Function56a9d0, Vec3_56a9d0, Helper_5691d0, Helper2_56a9d0, x, y, z: GUESS(low)
// Helper_5691d0: the same helper the matched twin at 0x56a550 calls; Helper2_56a9d0: the other call goes to a different
// function from the twin's, not identified yet.
#pragma once

#include <cstdint>
#include <cstddef>

struct Vec3_56a9d0
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_56a9d0) == 0xC, "Vec3_56a9d0 size");

class Function_56a9d0
{
public:
    static Vec3_56a9d0* Function56a9d0(Vec3_56a9d0* a_out, const Vec3_56a9d0& a_lhs, const Vec3_56a9d0& a_rhs1, const Vec3_56a9d0& a_rhs2);  // compared: 0x56a9d0
};

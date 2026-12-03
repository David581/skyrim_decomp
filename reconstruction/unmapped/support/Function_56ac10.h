// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x56a550 (unmapped/support/Function_56a550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_56ac10, Function_56ac10::Function56ac10, Vec3_56ac10, x, y, z: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Vec3_56ac10
{
    float x;
    float y;
    float z;
};

static_assert(sizeof(Vec3_56ac10) == 0xC, "Vec3_56ac10 size");

class Function_56ac10
{
public:
    static Vec3_56ac10* Function56ac10(Vec3_56ac10* a_out, const Vec3_56ac10& a_lhs, const Vec3_56ac10& a_rhs1, const Vec3_56ac10& a_rhs2);  // compared: 0x56ac10
};

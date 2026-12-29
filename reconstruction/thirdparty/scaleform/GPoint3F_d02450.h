// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GPoint3F_d02450, Magnitude, Normalize, Cross3D_d02450, Dot3D_d02450: GUESS(low) STANDIN
// x, y, z, a_out, a_left, a_right: GUESS(low)
#pragma once

#include <cmath>

// Three-component floating-point vector used as camera position, target, and up direction.
class GPoint3F_d02450
{
public:
    // Computes the Euclidean length of the vector.
    float Magnitude() const
    {
        return static_cast<float>(std::sqrt(static_cast<double>(x * x + y * y + z * z)));
    }

    // Scales the vector in place to unit length.
    void Normalize()
    {
        const float length = Magnitude();
        x /= length;
        y /= length;
        z /= length;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(GPoint3F_d02450) == 0xC, "GPoint3F_d02450 size");

// Writes the 3D cross product of a_left and a_right into a_out.
inline void Cross3D_d02450(GPoint3F_d02450* a_out, const GPoint3F_d02450& a_left, const GPoint3F_d02450& a_right)
{
    a_out->x = a_left.y * a_right.z - a_left.z * a_right.y;
    a_out->y = a_left.z * a_right.x - a_left.x * a_right.z;
    a_out->z = a_left.x * a_right.y - a_left.y * a_right.x;
}

// Computes the 3D dot product of two vectors.
inline float Dot3D_d02450(const GPoint3F_d02450& a_left, const GPoint3F_d02450& a_right)
{
    return a_left.x * a_right.x + a_left.y * a_right.y + a_left.z * a_right.z;
}

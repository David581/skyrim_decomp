// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetCurveFrame_f6ffb0, Point_f6ffb0, Dot, Cross, SquaredLength, Length, Unitize, Derivative_f6ffb0, g_first_331e190, g_second_331e2b0, x, y, z, a_time, a_first, a_second, a_type, a_tangent, a_normal, a_binormal, a_curvature, a_other, a_scale, a_x, a_y, a_z, kSmallestLength, length: GUESS(low)
#pragma once

#include <cmath>

// Lengths below this count as zero.
constexpr float kSmallestLength = 1e-6f;

// A point or a direction.
struct Point_f6ffb0
{
    // Starts at zero.
    Point_f6ffb0() : x(0.0f), y(0.0f), z(0.0f) {}
    Point_f6ffb0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_f6ffb0(const Point_f6ffb0& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    // Copies the three numbers one by one.
    Point_f6ffb0& operator=(const Point_f6ffb0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    Point_f6ffb0 operator-(const Point_f6ffb0& a_other) const { return Point_f6ffb0(x - a_other.x, y - a_other.y, z - a_other.z); }
    Point_f6ffb0 operator*(float a_scale) const { return Point_f6ffb0(x * a_scale, y * a_scale, z * a_scale); }

    // Makes the vector longer or shorter.
    Point_f6ffb0& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    float Dot(const Point_f6ffb0& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }

    // The direction that stands on both.
    Point_f6ffb0 Cross(const Point_f6ffb0& a_other) const
    {
        return Point_f6ffb0(y * a_other.z - z * a_other.y, z * a_other.x - x * a_other.z, x * a_other.y - y * a_other.x);
    }

    float SquaredLength() const { return x * x + y * y + z * z; }
    float Length() const { return std::sqrt(SquaredLength()); }

    // Makes the vector one unit long, or zero when it is too short for that.
    void Unitize()
    {
        const float length = Length();
        if (length > kSmallestLength) {
            *this *= 1.0f / length;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point_f6ffb0) == 0xC, "Point_f6ffb0 size");

// Works out a derivative of the path between two keys.
typedef void (*Derivative_f6ffb0)(float, const void*, const void*, Point_f6ffb0&);

// One function for each key type.
extern Derivative_f6ffb0 g_first_331e190[];   // address 0x331e190; not yet defined in this repository
extern Derivative_f6ffb0 g_second_331e2b0[];  // address 0x331e2b0; not yet defined in this repository

// Gives the three directions of the curve's own frame between two keys, and how strongly the curve bends there.
void GetCurveFrame_f6ffb0(float a_time, const void* a_first, const void* a_second, int a_type, Point_f6ffb0& a_tangent, Point_f6ffb0& a_normal, Point_f6ffb0& a_binormal, float& a_curvature);  // compared: 0xf6ffb0

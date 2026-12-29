// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1240830, Point3_1240830, Mover_1240830, g_zeroPoint_1240830, TryMove_1240a20, stepLength, unk00, Unitize, x, y, z: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct Point3_1240830
{
    Point3_1240830(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point3_1240830(const Point3_1240830& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    Point3_1240830& operator=(const Point3_1240830& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    Point3_1240830 operator-(const Point3_1240830& a_other) const
    {
        return Point3_1240830(x - a_other.x, y - a_other.y, z - a_other.z);
    }

    Point3_1240830 operator+(const Point3_1240830& a_other) const
    {
        return Point3_1240830(x + a_other.x, y + a_other.y, z + a_other.z);
    }

    Point3_1240830 operator*(float a_scale) const { return Point3_1240830(x * a_scale, y * a_scale, z * a_scale); }

    // Scales the vector to length one and returns its old length; a vector that is too short becomes zero.
    float Unitize()
    {
        float length = std::sqrt(y * y + x * x + z * z);
        if (length > 1.0e-6f) {
            const float scale = 1.0f / length;
            x *= scale;
            y *= scale;
            z *= scale;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            length = 0.0f;
        }
        return length;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_1240830) == 0x0C, "Point3_1240830 size");

struct Mover_1240830
{
    bool TryMove_1240a20(const Point3_1240830& a_from, const Point3_1240830& a_to, Point3_1240830& a_reached);  // callee at 0x1240a20

    std::uint8_t unk00[0x8C];  // 00
    float        stepLength;   // 8C
};
static_assert(offsetof(Mover_1240830, stepLength) == 0x8C, "stepLength offset");

extern const Point3_1240830 g_zeroPoint_1240830;  // 0x331c458

bool Function1240830(Mover_1240830* a_mover, const Point3_1240830& a_from, const Point3_1240830& a_to);  // compared: 0x1240830

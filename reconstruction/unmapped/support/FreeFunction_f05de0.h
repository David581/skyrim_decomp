// Source exposure: mixed (the pinned image listing; sibling sources that the origin check named after drafting, none opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:72 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:902 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140920000_a_f2.cpp:52 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The origin check also names operator* of powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:155 as similar (not opened while drafting; nothing was adapted from it; GPL-3.0)
// Vec3_f05de0, Functionf05de0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Vec3_f05de0
{
    float x00;
    float y04;
    float z08;

    Vec3_f05de0() {}
    Vec3_f05de0(float a_x, float a_y, float a_z)
        : x00(a_x)
        , y04(a_y)
        , z08(a_z)
    {
    }

    inline Vec3_f05de0& operator=(const Vec3_f05de0& a_rhs)
    {
        x00 = a_rhs.x00;
        y04 = a_rhs.y04;
        z08 = a_rhs.z08;
        return *this;
    }
};

inline Vec3_f05de0 operator*(float a_scale, const Vec3_f05de0& a_v)
{
    return Vec3_f05de0(a_scale * a_v.x00, a_scale * a_v.y04, a_scale * a_v.z08);
}

void Functionf05de0(Vec3_f05de0* a_dst, float a_scale, const Vec3_f05de0* a_src,
    std::uint32_t a_count);  // compared: 0xf05de0

static_assert(sizeof(Vec3_f05de0) == 0x0C, "Vec3_f05de0 size");

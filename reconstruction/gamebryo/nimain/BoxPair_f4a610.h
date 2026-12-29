// Source exposure: mixed (the sibling Fallout 4 decompilation, community headers, the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_2_o2.cpp:209 (the unnamed function at 0x141be2770, CC0-1.0)
// Adapted bodies: UpdateWorldBox (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_2_o2.cpp, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoxPair_f4a610: GUESS(low); the real name is not known. The table functions of NiOBBNode and NiOBBLeaf call its function
// OrientedBox_f4a610, center, axis, extent: GUESS(low) STANDIN; the box of the sibling body cited above, under a name of its own
// NiPoint3_f4a610, NiPoint3_f4a610::operator=, NiPoint3_f4a610::operator+, NiPoint3_f4a610::operator*, NiMatrix3_f4a610, NiTransform_f4a610, x, y, z, entry, rotate, translate, scale: GUESS(low) STANDIN; views of NiPoint3, NiMatrix3 and NiTransform with the member names CommonLibSSE-NG gives them
// UpdateWorldBox, modelBox, worldBox, a_transform, a_x, a_y, a_z, a_rhs, a_scale, a_point: GUESS(low)
#pragma once

#include <cstddef>

class NiPoint3_f4a610
{
public:
    NiPoint3_f4a610(float a_x, float a_y, float a_z) :
        x(a_x),
        y(a_y),
        z(a_z)
    {}

    NiPoint3_f4a610& operator=(const NiPoint3_f4a610& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3_f4a610 operator+(const NiPoint3_f4a610& a_rhs) const
    {
        return NiPoint3_f4a610(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z);
    }

    NiPoint3_f4a610 operator*(float a_scale) const
    {
        return NiPoint3_f4a610(x * a_scale, y * a_scale, z * a_scale);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_f4a610) == 0x0C, "NiPoint3 size");

class NiMatrix3_f4a610
{
public:
    NiPoint3_f4a610 operator*(const NiPoint3_f4a610& a_point) const
    {
        return NiPoint3_f4a610(
            entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3_f4a610) == 0x24, "NiMatrix3 size");

class NiTransform_f4a610
{
public:
    NiMatrix3_f4a610 rotate;     // 00
    NiPoint3_f4a610  translate;  // 24
    float            scale;      // 30
};
static_assert(offsetof(NiTransform_f4a610, translate) == 0x24, "translate offset");
static_assert(offsetof(NiTransform_f4a610, scale) == 0x30, "scale offset");

struct OrientedBox_f4a610
{
    NiPoint3_f4a610 center;     // 00
    NiPoint3_f4a610 axis[3];    // 0C
    float           extent[3];  // 30
};
static_assert(sizeof(OrientedBox_f4a610) == 0x3C, "box size");

// One box in model space and the same box in world space.
class BoxPair_f4a610
{
public:
    void UpdateWorldBox(const NiTransform_f4a610& a_transform);  // compared: 0xf4a610

    OrientedBox_f4a610 modelBox;  // 00
    OrientedBox_f4a610 worldBox;  // 3C
};
static_assert(offsetof(BoxPair_f4a610, worldBox) == 0x3C, "worldBox offset");

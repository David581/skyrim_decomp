// Source exposure: mixed (the pinned image listing; community names; sibling source).
// Code origin: the point type is adapted from the cited sibling, with member names of its own; the layout follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_c_o2.cpp:625
// rotation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetOrientedBoxCorners: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BoxPoint_fcf840, BoxRotation_fcf840, GetAxis, x, y, z, unk00, unk08, unk10, unk18, center, unk28, size, unk38, unk3C, BSMultiBoundOBB_fcf840: GUESS(low)
// Adapted bodies: BoxPoint_fcf840::operator=, operator*=, operator+= and operator-= (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_c_o2.cpp, CC0-1.0)
// BoxRotation_fcf840::entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the only member of its NiMatrix3
#pragma once

#include <cstddef>
#include <cstdint>

struct BoxPoint_fcf840
{
    BoxPoint_fcf840(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    BoxPoint_fcf840(const BoxPoint_fcf840& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    BoxPoint_fcf840& operator=(const BoxPoint_fcf840& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    BoxPoint_fcf840& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    BoxPoint_fcf840& operator+=(const BoxPoint_fcf840& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }

    BoxPoint_fcf840& operator-=(const BoxPoint_fcf840& a_other)
    {
        x -= a_other.x;
        y -= a_other.y;
        z -= a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(BoxPoint_fcf840) == 0xC, "BoxPoint_fcf840 size");

// The rotation matrix of the engine, NiMatrix3, whose one member is this table of rows and columns.
struct BoxRotation_fcf840
{
    // The axes of the box are the columns.
    BoxPoint_fcf840 GetAxis(int a_column) const
    {
        return BoxPoint_fcf840(entry[0][a_column], entry[1][a_column], entry[2][a_column]);
    }

    float entry[3][3];  // 00
};

// A view of the box. The merged BSMultiBoundOBB has neither this function nor points with arithmetic.
class BSMultiBoundOBB_fcf840
{
public:
    void GetOrientedBoxCorners(BoxPoint_fcf840* a_corners) const;  // compared: 0xfcf840

    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    std::uint64_t unk10;          // 10
    std::uint32_t unk18;          // 18
    BoxPoint_fcf840 center;       // 1C
    std::uint32_t unk28;          // 28
    BoxPoint_fcf840 size;         // 2C
    std::uint32_t unk38;          // 38
    std::uint32_t unk3C;          // 3C
    BoxRotation_fcf840 rotation;  // 40
};
static_assert(offsetof(BSMultiBoundOBB_fcf840, center) == 0x1C, "center offset");
static_assert(offsetof(BSMultiBoundOBB_fcf840, size) == 0x2C, "size offset");
static_assert(offsetof(BSMultiBoundOBB_fcf840, rotation) == 0x40, "rotation offset");

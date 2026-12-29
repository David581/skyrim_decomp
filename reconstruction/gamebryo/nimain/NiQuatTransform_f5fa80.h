// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; other sibling bodies named for their resemblance only; the pinned image listing).
// Code origin: adapted from the sibling decompilation named below; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_b_f2.cpp:67
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_f_f2_mnipoint3.cpp:23 resembles NiQuaternion::Normalize (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// NiPoint3, NiQuaternion, NiPoint3::a_rhs, x, y, z, w: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiPoint3::operator+ is the one of src/RE/N/NiPoint3.cpp there
// NiQuatTransform, NiQuatTransform::operator*, NiQuaternion::Normalize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// translate, rotate, scale, g_unsetTranslate20cf250, g_identityRotation331dde8, NiQuatTransform::a_rhs, inverseLength: GUESS(low); as in gamebryo/nimain/NiQuatTransform.h, whose class has no product and no default constructor
#pragma once

#include <cfloat>
#include <cmath>

class NiPoint3
{
public:
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies the point one component at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiQuaternion
{
    NiQuaternion operator*(const NiQuaternion& a_rhs) const;  // callee at 0xef96e0

    // Makes the length one.
    void Normalize()
    {
        const float inverseLength = 1.0f / std::sqrt(x * x + w * w + y * y + z * z);
        w *= inverseLength;
        x *= inverseLength;
        y *= inverseLength;
        z *= inverseLength;
    }

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

extern const NiPoint3     g_unsetTranslate20cf250;    // rva: 0x20cf250; each component is -FLT_MAX
extern const NiQuaternion g_identityRotation331dde8;  // rva: 0x331dde8; filled at run time

// A position, a rotation and a scale. -FLT_MAX in one component of a part marks the part as unset.
class NiQuatTransform
{
public:
    NiQuatTransform() : translate(g_unsetTranslate20cf250), rotate(g_identityRotation331dde8), scale(-FLT_MAX) {}

    NiQuatTransform operator*(const NiQuatTransform& a_rhs) const;  // compared: 0xf5fa80

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

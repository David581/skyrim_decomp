// Source exposure: mixed (CrashLogger PDB names; community declarations; names from solved units of this project; sibling sources f3_decomp and f4_decomp, not opened while drafting; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43 resembles NiPoint3::operator* (found by the origin check after the unit was written; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the origin check after the unit was written; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28 resembles NiPoint3::operator+ (found by the origin check after the unit was written; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator* (found by the origin check after the unit was written; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiTransform.cpp:34 resembles NiTransform::operator* (found by the origin check after the unit was written; MIT)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiMatrix3, entry, NiTransform, rotate, translate, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPlane, normal, constant, NiFrustumPlanes, cullingPlanes, activePlanes: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in the merged gamebryo/nimain/BSOcclusionBox_fe66d0.h
// BuildTransformedBoxPlanes: CRASHLOGGER_PDB(59818@2026.10.24)
// a_*, low, high, kAllPlanes, kPlaneCount: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (found by the origin check after drafting; not opened; CC0-1.0); so do src/RE/N/NiMatrix3.cpp:187 of CommonLibSSE-NG and src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 of f4_decomp
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }
    NiPoint3 operator+(const NiPoint3& a_other) const { return NiPoint3(x + a_other.x, y + a_other.y, z + a_other.z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiMatrix3
{
public:
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(
            entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    // Takes a point from the space of the object to the world.
    NiPoint3 operator*(const NiPoint3& a_point) const { return rotate * a_point * scale + translate; }

    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(offsetof(NiTransform, scale) == 0x30, "NiTransform::scale offset");

struct NiPlane
{
    // The plane through three points.
    NiPlane(const NiPoint3& a_first, const NiPoint3& a_second, const NiPoint3& a_third);  // callee at 0xef74f0, declared only

    NiPlane& operator=(const NiPlane& a_other)
    {
        normal = a_other.normal;
        constant = a_other.constant;
        return *this;
    }

    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

struct NiFrustumPlanes
{
    static constexpr std::uint32_t kPlaneCount = 6;
    static constexpr std::uint32_t kAllPlanes = (1u << kPlaneCount) - 1;

    NiPlane       cullingPlanes[kPlaneCount];  // 00
    std::uint32_t activePlanes;                // 60
};
static_assert(offsetof(NiFrustumPlanes, activePlanes) == 0x60, "NiFrustumPlanes::activePlanes offset");

void BuildTransformedBoxPlanes(NiFrustumPlanes& a_planes, const NiPoint3& a_low, const NiPoint3& a_high, const NiTransform& a_transform);  // compared: 0x1516720

// Source exposure: mixed (community declarations; sibling source f4_decomp, found by the origin check; the pinned image listing; earlier units of this project, named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (found by the origin check after the unit was written; CC0-1.0)
// Community source: powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:139 resembles operator+ (found by the origin check after the unit was written; GPL-3.0; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:14738 resembles operator+ (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:110 resembles operator+ (found by the origin check after the unit was written; CC0-1.0)
// Community source: powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:147 resembles operator- (found by the origin check after the unit was written; GPL-3.0; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:145 resembles operator- (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:956 resembles operator- (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402040e0.cpp:295 resembles operator- (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReciprocalLength, from the merged unmapped/support/NiTriShapeData_f1f0a0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140df0000_4_o2.cpp:54 resembles ReciprocalLength (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// NiPoint3, NiAVObject, NiNode, AsNode, hkVector4, quad: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// g_sqrtMantissaTable331d980: from unmapped/support/NiTriShapeData_f1f0a0.h, labelled there
// PlayerCharacter::Function697030, GetNiNode2ebce0, Function7fc980, Function2f72f0, Function3fca90, CollisionHolder697030, NodeHolder697030, Normalize, ToHavok697030, FindNearestNode697030, kWorldToHavok, kPickDistance, kPickBack, kPickRadius, worldTranslate, Set, SetXYZ, unk<offset>, Slot<number>, the parameters and the locals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Declared only: a table of square-root mantissas, not yet defined in this repository.
extern const std::uint32_t* g_sqrtMantissaTable331d980;

// guess: one divided by the square root of the value; zero for zero. The bit writes leave about the root itself in
// a_value (half of its exponent, the mantissa from the table), and one divided by that is returned.
inline float ReciprocalLength(float a_value)
{
    // RULE-EXCEPTION: R9, the original halves the exponent and takes the mantissa from a table, so it works on the bits of the
    // float in place; with a union for value and bits the code differs.
    std::uint32_t* bits = reinterpret_cast<std::uint32_t*>(&a_value);
    float reciprocal;
    if (*bits == 0)
    {
        reciprocal = 0.0f;
    }
    else
    {
        short exponent = static_cast<short>((*bits >> 23) - 127);
        *bits &= 0x7fffff;
        if (exponent & 1)
        {
            *bits |= 0x800000;
        }
        exponent >>= 1;
        *bits = g_sqrtMantissaTable331d980[*bits >> 16] | ((exponent + 127) << 23);
        reciprocal = 1.0f / a_value;
    }
    return reciprocal;
}

// A point or a direction.
struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Gives a direction the length one; one without a length becomes zero.
    void Normalize()
    {
        const float scale = ReciprocalLength(x * x + y * y + z * z);
        x *= scale;
        y *= scale;
        z *= scale;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

inline NiPoint3 operator*(const NiPoint3& a_lhs, float a_rhs)
{
    return NiPoint3(a_lhs.x * a_rhs, a_lhs.y * a_rhs, a_lhs.z * a_rhs);
}

inline NiPoint3 operator+(const NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    return NiPoint3(a_lhs.x + a_rhs.x, a_lhs.y + a_rhs.y, a_lhs.z + a_rhs.z);
}

inline NiPoint3 operator-(const NiPoint3& a_lhs, const NiPoint3& a_rhs)
{
    return NiPoint3(a_lhs.x - a_rhs.x, a_lhs.y - a_rhs.y, a_lhs.z - a_rhs.z);
}

// Four numbers the physics works on at once.
struct hkVector4
{
    // Sets the four lanes.
    void Set(float a_x, float a_y, float a_z, float a_w)
    {
        quad.m128_f32[3] = a_w;
        quad.m128_f32[0] = a_x;
        quad.m128_f32[1] = a_y;
        quad.m128_f32[2] = a_z;
    }

    // Takes three lanes of another vector and keeps the fourth.
    void SetXYZ(__m128 a_xyz) { quad = _mm_shuffle_ps(a_xyz, _mm_unpackhi_ps(a_xyz, quad), 0xC4); }

    __m128 quad;  // 00
};

class NiNode;
struct CollisionHolder697030;

class NiAVObject
{
public:
    virtual ~NiAVObject();   // 00
    virtual void    Slot01();  // 01
    virtual void    Slot02();  // 02
    virtual NiNode* AsNode();  // 03

    // guess: finds what a line from a_start along a_direction meets first within a_distance, and gives that distance back; callee at 0x7fc980
    NiAVObject* Function7fc980(const NiPoint3* a_start, const NiPoint3* a_direction, float* a_distance, bool a_flag);
    // guess: finds the collision nearest to a point; callee at 0x2f72f0
    CollisionHolder697030* Function2f72f0(const hkVector4* a_pointAndRadius, std::uint8_t a_flag);

    std::uint8_t unk08[0x98];     // 08
    NiPoint3     worldTranslate;  // A0
};
static_assert(offsetof(NiAVObject, worldTranslate) == 0xA0, "NiAVObject::worldTranslate offset");

struct CollisionHolder697030
{
    std::uint8_t unk00[0x10];  // 00
    void*        body;         // 10
};
static_assert(offsetof(CollisionHolder697030, body) == 0x10, "CollisionHolder697030::body offset");

struct NodeHolder697030
{
    std::uint8_t unk00[0x10];  // 00
    NiAVObject*  node;         // 10
};
static_assert(offsetof(NodeHolder697030, node) == 0x10, "NodeHolder697030::node offset");

NodeHolder697030* Function3fca90(void* a_body);  // callee at 0x3fca90

constexpr float kWorldToHavok = 0.0142875f;
constexpr float kPickDistance = 512.0f;
constexpr float kPickBack = 256.0f;
constexpr float kPickRadius = 200.0f;

// A point of the game as a vector of the physics, with zero as the fourth lane.
inline __m128 ToHavok697030(const NiPoint3& a_point)
{
    hkVector4 vector;
    vector.Set(a_point.x * kWorldToHavok, a_point.y * kWorldToHavok, a_point.z * kWorldToHavok, 0.0f);
    return vector.quad;
}

// Finds the node of the collision nearest to a point.
inline NiAVObject* FindNearestNode697030(NiAVObject* a_model, __m128 a_point)
{
    hkVector4 sphere;
    // NOTE: original takes the fourth number from the new vector here, although nothing has set it yet; the radius replaces it at once.
    sphere.SetXYZ(a_point);
    sphere.quad.m128_f32[3] = kPickRadius;
    const CollisionHolder697030* const collision = a_model->Function2f72f0(&sphere, 0);
    if (collision) {
        const NodeHolder697030* const holder = Function3fca90(collision->body);
        if (holder) {
            return holder->node;
        }
    }
    return nullptr;
}

class PlayerCharacter
{
public:
    NiAVObject* GetNiNode2ebce0() const;  // callee at 0x2ebce0

    NiNode* Function697030(NiPoint3& a_position, const NiPoint3& a_direction) const;  // compared: 0x697030
};

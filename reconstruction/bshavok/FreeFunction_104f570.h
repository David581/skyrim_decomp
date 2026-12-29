// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; through the included merged headers, the sources named there; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; the classes follow the merged units of the same wrapper.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:25350 resembles bhkMouseSpringAction::bhkMouseSpringAction (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkAction, bhkUnaryAction, bhkMouseSpringAction: EXE_RTTI; the merged bshavok/bhkActionCinfo.h declares the first two without the constructors that run here
// bhkMouseSpringActionCinfo: GUESS(low); as in the merged bshavok/bhkMouseSpringAction_109f390.h, whose wrapper class has no constructor
// MoveToWorld, GetMass, hkpRigidBody, motion, motionState, transform, bhkWorld, CinfoVector, AutoMemContext, MemoryManager: from the included headers, labelled there
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function104f570, Build, Slot32, instanceCount, userData, body, unk*, a_*, kHavokScale, LaneOf, kLane, RotateByInverse, SetLanes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/CinfoTransform.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The settings of a spring that pulls a body towards a point.
struct bhkMouseSpringActionCinfo : bhkCinfo
{
    std::uint64_t userData = 0;     // 00
    hkpRigidBody* body = nullptr;   // 08
    CinfoVector   unk10;            // 10, the held point in the space of the body
    CinfoVector   unk20;            // 20, the point in the world
    float         unk30 = 0.5f;     // 30
    float         unk34 = 0.3f;     // 34
    float         unk38 = 250.0f;   // 38
    float         unk3C = 0.95f;    // 3C
};
static_assert(sizeof(bhkMouseSpringActionCinfo) == 0x40, "bhkMouseSpringActionCinfo size");

class bhkAction : public bhkSerializable
{
public:
    // Counts one more instance.
    bhkAction() { ++instanceCount; }

    virtual void Slot32();  // 32

    static std::uint32_t instanceCount;  // data at 0x3337a98
};

// An action on one body.
class bhkUnaryAction : public bhkAction
{
public:
    // Counts one more instance.
    bhkUnaryAction() { ++instanceCount; }
    ~bhkUnaryAction() override;  // 00, callee at 0x1090bb0

    static std::uint32_t instanceCount;  // data at 0x3337a50
};

class bhkMouseSpringAction : public bhkUnaryAction
{
public:
    // Builds the Havok action from the settings and counts one more instance.
    explicit bhkMouseSpringAction(bhkCinfo* a_cinfo)
    {
        Build(a_cinfo);
        ++instanceCount;
    }
    ~bhkMouseSpringAction() override;  // 00

    void      Unk_2E(bhkCinfo* a_cinfo) override;    // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;      // 2F

    void Build(bhkCinfo* a_cinfo);  // callee at 0x109f550

    static std::uint32_t instanceCount;  // data at 0x3338790
};
static_assert(sizeof(bhkMouseSpringAction) == 0x20, "bhkMouseSpringAction size");

// One lane as a plain number, as GetLane of the merged bshavok/CinfoTransform.h does for its vector type.
template <int kLane>
inline float LaneOf(const __m128& a_vector)
{
    float lane;
    _mm_store_ss(&lane, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(kLane, kLane, kLane, kLane)));  // the lane, moved to the lowest place
    return lane;
}

// The four lanes as the separate floats of a settings vector.
inline void SetLanes(CinfoVector& a_out, const __m128& a_vector)
{
    a_out.x = LaneOf<0>(a_vector);
    a_out.y = LaneOf<1>(a_vector);
    a_out.z = LaneOf<2>(a_vector);
    a_out.w = LaneOf<3>(a_vector);
}

// Turns a vector by the inverse of a rotation, which is its transpose. The merged bshavok/RotationMath.h builds the rows in another order.
inline __m128 RotateByInverse(TransformData::Basis a_rotation, const __m128& a_vector)
{
    const __m128 low = _mm_unpacklo_ps(a_rotation.x, a_rotation.y);   // the x and y of the first two columns
    const __m128 high = _mm_unpackhi_ps(a_rotation.x, a_rotation.y);  // the z of the first two columns
    const __m128 third = _mm_shuffle_ps(high, a_rotation.z, 0xE4);    // the third row
    a_rotation.x = _mm_movelh_ps(low, a_rotation.z);                  // the first row
    a_rotation.y = _mm_shuffle_ps(_mm_movehl_ps(a_rotation.x, low), a_rotation.z, 0xD4);  // the second row
    a_rotation.z = third;
    const __m128 x = _mm_mul_ps(_mm_shuffle_ps(a_vector, a_vector, 0x00), a_rotation.x);  // the first row, weighted by x
    const __m128 y = _mm_mul_ps(_mm_shuffle_ps(a_vector, a_vector, 0x55), a_rotation.y);  // the second row, weighted by y
    const __m128 z = _mm_mul_ps(_mm_shuffle_ps(a_vector, a_vector, 0xAA), a_rotation.z);  // the third row, weighted by z
    return _mm_add_ps(_mm_add_ps(y, x), z);  // the sum of the weighted rows
}

// Ties a point of a body to a place with a spring action and adds the action to the world; null when the body has no mass.
bhkMouseSpringAction* Function104f570(bhkWorld* a_world, hkpRigidBody* a_body, const NiPoint3& a_position, float a_unk30, float a_unk34, float a_unk3C, float a_unk38);  // compared: 0x104f570

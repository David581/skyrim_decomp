// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; locations in the FNV, FO3 and FO4 siblings, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull_gs_ehsc_nogs_noehsc_variant.cpp:4574 resembles operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull_gs_ehsc_nogs_noehsc_variant.cpp:4451 resembles operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e52110.cpp resembles operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports the short operator+ as similar to the three sibling files named here; they were not opened while drafting.
// type, context, deactivationClass, gravityFactor: CRASHLOGGER_PDB(59818@2026.10.24)
// SolverAccumulator: GUESS(low) STANDIN; models hkpVelocityAccumulator from the CrashLogger PDB (which ends at 0x10) and VelocityExport_10d9270.h
// RotationAxes, StepSums: GUESS(low); the two uses of the space at 0x40
// linearVelocity, angularVelocity, weight, axes, sums, linear, angular, rotation, centerOfMass, columnX, columnY, columnZ, GetColumn, storage: GUESS(low)
// AccumulatorType, kMoving, kKeyframed, kWeightless, kEnd, StoredAccumulatorType: GUESS(low)
// g_zero19ba670: GUESS(low); a constant in the image, named by address as in HullBuilder_11401a0.h
// Load, Store, GetFloat, GetLane, GetQuad, GetX, GetY, GetZ, GetW, SetZero, Add, Sub, Mul, quad, GetRotation, SetCenterOfMass, SetRotation: GUESS(low)
// SolverReal, SolverVector, SolverMask, MakeVector, AndNot, Select, a_lanes, a_value, a_left, a_right, a_scale, a_vector, a_from, a_mask, a_index, a_type, a_center, a_axes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The outcome of a comparison, one mask per lane.
struct SolverMask
{
    explicit SolverMask(const __m128& a_lanes) : quad(a_lanes) {}

    __m128 quad;  // 00
};

// One number, repeated in all four lanes.
struct SolverReal
{
    SolverReal() {}
    SolverReal(const SolverReal& a_from) : quad(a_from.quad) {}
    explicit SolverReal(float a_value) : quad(_mm_set1_ps(a_value)) {}  // the number in all lanes

    // Repeats the first lane, whatever the others hold.
    explicit SolverReal(const __m128& a_lanes) : quad(_mm_shuffle_ps(a_lanes, a_lanes, _MM_SHUFFLE(0, 0, 0, 0))) {}  // lane 0 in all lanes

    void Load(const float* a_value) { quad = _mm_set1_ps(*a_value); }  // the number in all lanes
    void Store(float* a_value) const { _mm_store_ss(a_value, quad); }  // all lanes are equal

    float GetFloat() const
    {
        float value;
        _mm_store_ss(&value, quad);  // all lanes are equal
        return value;
    }

    __m128 quad;  // 00
};

// Four numbers. Assignment is written out and copying is left to the compiler, as the original class seems to do.
struct SolverVector
{
    SolverVector() {}
    SolverVector& operator=(const SolverVector& a_from)
    {
        quad = a_from.quad;
        return *this;
    }

    float GetLane(int a_index) const { return quad.m128_f32[a_index]; }  // one of the four numbers

    __m128 GetQuad() const;  // callee at 0xb86b50

    SolverReal GetX() const { return SolverReal(quad); }
    SolverReal GetY() const { return SolverReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))); }  // y in every lane
    SolverReal GetZ() const { return SolverReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))); }  // z in every lane
    SolverReal GetW() const { return SolverReal(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(3, 3, 3, 3))); }  // w in every lane

    // Writes the vector to a member of a record; the effect is that of an assignment.
    void Store(SolverVector* a_to) const { a_to->quad = quad; }
    void SetZero() { quad = _mm_setzero_ps(); }  // all four lanes
    void Add(const SolverVector& a_right) { quad = _mm_add_ps(quad, a_right.quad); }  // four lanes at once
    void Sub(const SolverVector& a_right) { quad = _mm_sub_ps(quad, a_right.quad); }  // four lanes at once
    void Mul(const SolverVector& a_right) { quad = _mm_mul_ps(quad, a_right.quad); }  // four lanes at once
    void Mul(const SolverReal a_scale) { quad = _mm_mul_ps(quad, a_scale.quad); }  // four lanes at once

    __m128 quad;  // 00
};

extern const __m128 g_zero19ba670;  // data at 0x19ba670, four zeros

// Wraps four packed floats in a SolverVector.
inline SolverVector MakeVector(const __m128& a_lanes)
{
    SolverVector result;
    result.quad = a_lanes;
    return result;
}

// Adds two scalar broadcast values.
inline SolverReal operator+(const SolverReal& a_left, const SolverReal& a_right)
{
    return SolverReal(_mm_add_ps(a_left.quad, a_right.quad));  // four lanes at once
}

// Adds two vectors lane by lane.
inline SolverVector operator+(const SolverVector& a_left, const SolverVector& a_right)
{
    return MakeVector(_mm_add_ps(a_left.quad, a_right.quad));  // four lanes at once
}

// Subtracts two vectors lane by lane.
inline SolverVector operator-(const SolverVector& a_left, const SolverVector& a_right)
{
    return MakeVector(_mm_sub_ps(a_left.quad, a_right.quad));  // four lanes at once
}

// Multiplies two vectors lane by lane.
inline SolverVector operator*(const SolverVector& a_left, const SolverVector& a_right)
{
    return MakeVector(_mm_mul_ps(a_left.quad, a_right.quad));  // four lanes at once
}

// Scales a vector by a broadcast scalar.
inline SolverVector operator*(const SolverReal& a_scale, const SolverVector& a_vector)
{
    return MakeVector(_mm_mul_ps(a_scale.quad, a_vector.quad));  // four lanes at once
}

// Scales a vector by a broadcast scalar.
inline SolverVector operator*(const SolverVector& a_vector, const SolverReal& a_scale)
{
    return MakeVector(_mm_mul_ps(a_vector.quad, a_scale.quad));  // four lanes at once
}

// Combines two lane masks with bitwise AND.
inline SolverMask operator&(const SolverMask& a_left, const SolverMask& a_right)
{
    return SolverMask(_mm_and_ps(a_left.quad, a_right.quad));  // one mask per lane
}

// Compares two broadcast scalars for less-than in each lane.
inline SolverMask operator<(const SolverReal& a_left, const SolverReal& a_right)
{
    return SolverMask(_mm_cmplt_ps(a_left.quad, a_right.quad));  // one mask per lane
}

// Compares two broadcast scalars for less-than-or-equal in each lane.
inline SolverMask operator<=(const SolverReal& a_left, const SolverReal& a_right)
{
    return SolverMask(_mm_cmple_ps(a_left.quad, a_right.quad));  // one mask per lane
}

// The lanes set in the first mask and clear in the second.
inline SolverMask AndNot(const SolverMask& a_left, const SolverMask& a_right)
{
    return SolverMask(_mm_andnot_ps(a_right.quad, a_left.quad));  // the first operand is negated
}

// Takes each lane from the first vector where the mask is set, else from the second.
inline SolverVector Select(const SolverMask& a_mask, const SolverVector& a_left, const SolverVector& a_right)
{
    return MakeVector(_mm_or_ps(_mm_andnot_ps(a_mask.quad, a_right.quad), _mm_and_ps(a_mask.quad, a_left.quad)));  // a choice without a branch
}

enum AccumulatorType
{
    kMoving,      // has gravity and may come to rest
    kKeyframed,   // neither
    kWeightless,  // may come to rest, no gravity
    kEnd          // closes the list
};

// The type as the accumulator stores it, in one byte.
struct StoredAccumulatorType
{
    operator AccumulatorType() const { return static_cast<AccumulatorType>(storage); }
    void operator=(AccumulatorType a_type);  // callee at 0xb86b10

    std::uint8_t storage;  // 00
};

// The three axes of a rotation.
struct RotationAxes
{
    const SolverVector& GetColumn(int a_index) const { return (&columnX)[a_index]; }

    SolverVector columnX;  // 00
    SolverVector columnY;  // 10
    SolverVector columnZ;  // 20
};
static_assert(sizeof(RotationAxes) == 0x30, "RotationAxes size");

// The velocity summed over the steps, and the rotation as a quaternion.
struct StepSums
{
    SolverVector linear;    // 00
    SolverVector angular;   // 10
    SolverVector rotation;  // 20
};
static_assert(sizeof(StepSums) == 0x30, "StepSums size");

// What the solver works on for one body.
struct SolverAccumulator
{
    const RotationAxes& GetRotation() const;                            // callee at 0xb86b70
    void                SetCenterOfMass(const SolverVector& a_center);  // callee at 0xb86bb0
    void                SetRotation(const RotationAxes& a_axes);        // callee at 0xb86bc0

    StoredAccumulatorType type;               // 00
    std::uint8_t          context;            // 01
    std::uint32_t         deactivationClass;  // 04
    float                 gravityFactor;      // 08
    SolverVector          linearVelocity;     // 10
    SolverVector          angularVelocity;    // 20
    SolverVector          weight;             // 30, turns an impulse into a change of velocity: angular in x, y and z, linear in w
    union
    {
        RotationAxes axes;  // 40, until InitAccumulators turns them into a quaternion
        StepSums     sums;  // 40, from then on
    };
    SolverVector centerOfMass;  // 70, in the world
};
static_assert(offsetof(SolverAccumulator, linearVelocity) == 0x10, "linearVelocity offset");
static_assert(offsetof(SolverAccumulator, sums) == 0x40, "sums offset");
static_assert(offsetof(SolverAccumulator, centerOfMass) == 0x70, "centerOfMass offset");
static_assert(sizeof(SolverAccumulator) == 0x80, "SolverAccumulator size");

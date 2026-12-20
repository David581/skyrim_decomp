// Source exposure: mixed (pinned image listings and project naming hints).
// Code origin: original from local analysis.
// SPDX-License-Identifier: CC0-1.0
// VectorTransforms, TransformData: GUESS(low); names and partial layouts inferred from field use.
// Adapted bodies: none. The origin check found the following short helper resemblances.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/collide/gsk/hkgsk.cpp:345 resembles TransformData::Swap (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp:161 resembles TransformData::Swap (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00e00000_o2.cpp:8205 resembles TransformData::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00e00000_o2.cpp:8210 resembles TransformData::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once
#include <intrin.h>

namespace TransformData
{
    using Vector = __m128;
    using Byte = unsigned char;

    struct Basis
    {
        Vector x;
        Vector y;
        Vector z;
    };
    struct Frame
    {
        Basis basis;
        Vector origin;
    };
    struct Bounds { Vector low; Vector high; };
    struct Motion
    {
        Byte unknown00[0xd0];
        Vector inverse;
        Vector linear;
        Vector angular;
    };
    struct Limits
    {
        Byte unknown00[0x70];
        float low;
        float high;
    };
    struct Sphere
    {
        Byte unknown00[0x20];
        float radius;
    };
    // Scalar alignment is sufficient for these stored rows.
    struct PackedBasis { float rows[3][4]; };
    struct BasisOwner
    {
        Byte unknown00[0x88];
        PackedBasis* basis;
    };
    struct Scalar { float value; };
    struct Coordinates
    {
        Scalar x;
        Scalar y;
        Scalar z;
        Scalar w;
    };

    // Add one coordinate at a time without assuming vector alignment.
    inline Scalar operator+(Scalar a, Scalar b) { return { a.value + b.value }; }

    struct Components
    {
        float x;
        float y;
        float z;
        float w;
    };

    // Swap symmetric entries during an in-place transpose.
    inline void Swap(float& left, float& right)
    {
        const float saved = left;
        left = right;
        right = saved;
    }

    // Replicate a single coordinate across a packed vector.
    template<int Lane>
    inline Vector Broadcast(Vector value)
    {
        // Select the same coordinate for each result lane.
        return _mm_shuffle_ps(value, value, _MM_SHUFFLE(Lane, Lane, Lane, Lane));
    }

    struct ScaledVector { Vector value; };

    // Combine component-wise factors in a force calculation.
    inline ScaledVector operator*(ScaledVector a, ScaledVector b) { return { _mm_mul_ps(a.value, b.value) }; }
    // Accumulate the scaled force into the velocity.
    inline ScaledVector operator+(ScaledVector a, ScaledVector b) { return { _mm_add_ps(a.value, b.value) }; }

    // Perform arithmetic on all four lanes.
    inline Vector Product(Vector a, Vector b) { return _mm_mul_ps(a, b); }
    // Combine corresponding lanes of two vectors.
    inline Vector Sum(Vector a, Vector b) { return _mm_add_ps(a, b); }
    // Subtract corresponding lanes of two vectors.
    inline Vector Difference(Vector a, Vector b) { return _mm_sub_ps(a, b); }
}

class VectorTransforms
{
public:
    static void TransformDirection_aa7140(TransformData::Vector* out, const TransformData::Basis* basis, const TransformData::Vector* input);
    static void TransformDirection_aa7180(TransformData::Vector* out, const TransformData::Basis* basis, const TransformData::Vector* input);
    static void TransformPoint_aa71c0(TransformData::Vector* out, const TransformData::Frame* frame, const TransformData::Vector* input);
    static void Transpose_aaadd0(TransformData::Basis* basis);
    static void AccumulateScaled_aab0b0(TransformData::Basis* out, const TransformData::Vector* scale, const TransformData::Basis* in);
    static void ShiftLimits_b0fe70(TransformData::Limits* limits, const void*, float delta);
    static void ExpandBounds_b3a9c0(const TransformData::Sphere* sphere, const TransformData::Frame* frame, float margin, TransformData::Bounds* out);
    static void ApplyLinearImpulse_b4f610(TransformData::Motion* state, const TransformData::Vector* impulse);
    static void ApplyAngularImpulse_b69270(TransformData::Motion* state, const TransformData::Vector* impulse);
    static void ApplyForce_b69290(TransformData::Motion* state, float duration, const TransformData::ScaledVector* force);
    static void ReadDiagonal_b69490(TransformData::Motion* state, const TransformData::Basis* basis);
    static void ApplyForce_b696e0(TransformData::Motion* state, float duration, const TransformData::ScaledVector* force);
    static void ApplyAngularImpulse_b69b20(TransformData::Motion* state, const TransformData::Vector* impulse);
    static void ApplyForce_b69b40(TransformData::Motion* state, float duration, const TransformData::ScaledVector* force);
    static float Maximum_b86af0(float a, float b);
    static void CopyBasis_bdf5f0(const TransformData::BasisOwner* source, TransformData::BasisOwner* target);
    static void SetBasis_bdfc80(TransformData::BasisOwner* target, const TransformData::PackedBasis* source);
    static TransformData::Coordinates* Add_cb1e90(TransformData::Coordinates* value, const TransformData::Coordinates* other);
    static TransformData::Components* Subtract_cb1ee0(TransformData::Components* value, const TransformData::Components* other);
    static TransformData::Components* Multiply_cb1f30(TransformData::Components* value, float scale);
    static TransformData::Components* Divide_cb1f50(TransformData::Components* value, float divisor);
};

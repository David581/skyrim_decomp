// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca7300 ConvertLocalToModelPoseca7300
// CI hash: 0xca7300 ?ConvertLocalToModelPoseca7300@@YAXPEAUQsTransformca7300@@PEBU1@PEBFH1@Z
// Adapted bodies: none.
// SimdReal, HorizontalSum3, BroadcastScalar, GetComponentW, Dot3Broadcast, Cross3, RotateDirByQuat, MulQuat, kShuffleX, kShuffleY, kShuffleZ, kShuffleW, kShuffleYzx, kShuffleZxy, kShuffleXyzwMerge: GUESS(low)
#include "FreeFunction_ca7300.h"

namespace
{
    constexpr int kShuffleX = _MM_SHUFFLE(0, 0, 0, 0);
    constexpr int kShuffleY = _MM_SHUFFLE(1, 1, 1, 1);
    constexpr int kShuffleZ = _MM_SHUFFLE(2, 2, 2, 2);
    constexpr int kShuffleW = _MM_SHUFFLE(3, 3, 3, 3);
    constexpr int kShuffleYzx = _MM_SHUFFLE(3, 0, 2, 1);
    constexpr int kShuffleZxy = _MM_SHUFFLE(3, 1, 0, 2);
    constexpr int kShuffleXyzwMerge = _MM_SHUFFLE(3, 0, 1, 0);

    // Scalar float whose value lives in lane 0 of an SSE register (upper lanes unspecified).
    struct SimdReal
    {
        __m128 m_real;
    };

    // Broadcast lane 0 of a SimdReal scalar across all four packed vector lanes.
    inline __m128 BroadcastScalar(const SimdReal& a_scalar)
    {
        // splat lane 0 of the scalar wrapper to all four float lanes
        return _mm_shuffle_ps(a_scalar.m_real, a_scalar.m_real, kShuffleX);
    }

    // Extract the W component of a vector into lane 0 of a SimdReal scalar wrapper.
    inline SimdReal GetComponentW(const __m128& a_vec)
    {
        // move lane 3 into lane 0 of the scalar wrapper
        return { _mm_shuffle_ps(a_vec, a_vec, kShuffleW) };
    }

    // Sum the X, Y, and Z lanes of a vector into lane 0 of a SimdReal scalar.
    inline SimdReal HorizontalSum3(const __m128& a_vec)
    {
        // extract Y lane for scalar addition with X
        const __m128 y = _mm_shuffle_ps(a_vec, a_vec, kShuffleY);
        // add X and Y in scalar lane 0
        const __m128 xy = _mm_add_ss(y, a_vec);
        // extract Z lane for scalar addition with X+Y
        const __m128 z = _mm_shuffle_ps(a_vec, a_vec, kShuffleZ);
        // accumulate Z into lane 0
        return { _mm_add_ss(z, xy) };
    }

    // Three-lane dot product broadcast across all four float lanes.
    inline __m128 Dot3Broadcast(const __m128& a_left, const __m128& a_right)
    {
        // element-wise product of vector lanes summed and broadcast
        return BroadcastScalar(HorizontalSum3(_mm_mul_ps(a_left, a_right)));
    }

    // Three-lane cross product using paired 3D swizzles.
    inline __m128 Cross3(const __m128& a_left, const __m128& a_right)
    {
        // swizzle left vector to (y, z, x, w)
        const __m128 leftYzx = _mm_shuffle_ps(a_left, a_left, kShuffleYzx);
        // swizzle right vector to (z, x, y, w)
        const __m128 rightZxy = _mm_shuffle_ps(a_right, a_right, kShuffleZxy);
        // swizzle left vector to (z, x, y, w)
        const __m128 leftZxy = _mm_shuffle_ps(a_left, a_left, kShuffleZxy);
        // swizzle right vector to (y, z, x, w)
        const __m128 rightYzx = _mm_shuffle_ps(a_right, a_right, kShuffleYzx);
        // compute positive cross-product terms
        const __m128 pos = _mm_mul_ps(rightZxy, leftYzx);
        // compute negative cross-product terms
        const __m128 neg = _mm_mul_ps(rightYzx, leftZxy);
        // subtract negative terms from positive terms
        return _mm_sub_ps(pos, neg);
    }

    // Single-vector rotation by a unit quaternion.
    inline __m128 RotateDirByQuat(const __m128& a_quat, const __m128& a_vec)
    {
        // compute cross(q.xyz, v.xyz)
        const __m128 cross = Cross3(a_quat, a_vec);
        // broadcast quaternion real W component across all lanes
        const __m128 qReal = _mm_shuffle_ps(a_quat, a_quat, kShuffleW);
        // compute w^2 - 0.5 factor for vector scaling
        const __m128 q2MinusHalf = _mm_add_ps(_mm_mul_ps(qReal, qReal), g_negHalf19ba520);
        // scale input vector by (w^2 - 0.5)
        __m128 ret = _mm_mul_ps(q2MinusHalf, a_vec);
        // scale quaternion imaginary axis by dot(q.xyz, v.xyz)
        const __m128 dotTerm = _mm_mul_ps(Dot3Broadcast(a_quat, a_vec), a_quat);
        // add axis projection term
        ret = _mm_add_ps(ret, dotTerm);
        // scale cross product by q.w
        const __m128 crossTerm = _mm_mul_ps(cross, qReal);
        // accumulate rotated cross term
        ret = _mm_add_ps(crossTerm, ret);
        // double the sum to complete the quaternion rotation
        return _mm_add_ps(ret, ret);
    }

    // Single-quaternion Hamilton product.
    inline __m128 MulQuat(const __m128& a_left, const __m128& a_right)
    {
        // extract scalar real W components into SimdReal wrappers
        const SimdReal leftW = GetComponentW(a_left);
        const SimdReal rightW = GetComponentW(a_right);
        // broadcast scalar real parts to packed four-lane vectors for scaling
        const __m128 leftWBcast = BroadcastScalar(leftW);
        const __m128 rightWBcast = BroadcastScalar(rightW);

        // imaginary part: cross(left, right) + left.w * right + right.w * left
        __m128 xyz = Cross3(a_left, a_right);
        // accumulate left.w * right
        xyz = _mm_add_ps(xyz, _mm_mul_ps(leftWBcast, a_right));
        // accumulate right.w * left
        xyz = _mm_add_ps(xyz, _mm_mul_ps(rightWBcast, a_left));

        // element-wise product holding left.w * right.w in lane 3
        const __m128 prod = _mm_mul_ps(a_left, a_right);
        // sum XYZ product lanes and broadcast the three-lane dot product
        const __m128 dotBcast = BroadcastScalar(HorizontalSum3(prod));
        // compute real lane left.w * right.w - dot3 in lane 3
        const __m128 wLane = _mm_sub_ps(prod, dotBcast);

        // unpack upper Z/W lanes from imaginary and real vectors
        const __m128 zw = _mm_unpackhi_ps(xyz, wLane);
        // combine X, Y, Z from xyz with W from wLane
        return _mm_shuffle_ps(xyz, zw, kShuffleXyzwMerge);
    }
}

// Convert a hierarchical array of local-space transforms into model-space transforms.
void ConvertLocalToModelPoseca7300(
    QsTransformca7300* a_modelOut,
    const QsTransformca7300* a_localIn,
    const std::int16_t* a_parentIndices,
    int a_numTransforms,
    const QsTransformca7300* a_reference)
{
    for (int i = 0; i < a_numTransforms; ++i) {
        const int parentIdx = a_parentIndices[i];
        const __m128 localTrans = a_localIn[i].translation.m_quad;
        const __m128 localRot = a_localIn[i].rotation.m_vec.m_quad;
        const __m128 localScale = a_localIn[i].scale.m_quad;
        const QsTransformca7300* parent = (parentIdx >= 0) ? &a_modelOut[parentIdx] : a_reference;
        const __m128 parentRot = parent->rotation.m_vec.m_quad;
        const __m128 parentScale = parent->scale.m_quad;

        // rotate local translation by parent rotation and add parent translation
        a_modelOut[i].translation.m_quad = _mm_add_ps(RotateDirByQuat(parentRot, localTrans), parent->translation.m_quad);
        // compose parent and local rotations
        a_modelOut[i].rotation.m_vec.m_quad = MulQuat(parentRot, localRot);
        // multiply parent and local scales component-wise
        a_modelOut[i].scale.m_quad = _mm_mul_ps(parentScale, localScale);
    }
}

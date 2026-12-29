// Near miss: 60.68% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca7090 ConvertModelToLocalPoseca7090
// Adapted bodies: none.
// Dot3Broadcast, Cross3, RotateDirByQuat, RotateInverseDirByQuat, Reciprocal3, MulQuat, kShuffleX, kShuffleY, kShuffleZ, kShuffleW, kShuffleYzx, kShuffleZxy, kShuffleXyzwMerge: GUESS(low)
#include "include/ca7090/FreeFunction_ca7090.h"

namespace
{
    constexpr int kShuffleX = _MM_SHUFFLE(0, 0, 0, 0);
    constexpr int kShuffleY = _MM_SHUFFLE(1, 1, 1, 1);
    constexpr int kShuffleZ = _MM_SHUFFLE(2, 2, 2, 2);
    constexpr int kShuffleW = _MM_SHUFFLE(3, 3, 3, 3);
    constexpr int kShuffleYzx = _MM_SHUFFLE(3, 0, 2, 1);
    constexpr int kShuffleZxy = _MM_SHUFFLE(3, 1, 0, 2);
    constexpr int kShuffleXyzwMerge = _MM_SHUFFLE(3, 0, 1, 0);

    // Hot three-lane dot product broadcast across all four float lanes.
    __forceinline __m128 Dot3Broadcast(__m128 a_left, __m128 a_right)
    {
        // element-wise product of vector lanes
        const __m128 prod = _mm_mul_ps(a_left, a_right);
        // broadcast Y lane for scalar sum with X
        const __m128 y = _mm_shuffle_ps(prod, prod, kShuffleY);
        // add X and Y in scalar lane 0
        const __m128 xy = _mm_add_ss(y, prod);
        // broadcast Z lane for scalar sum with X+Y
        const __m128 z = _mm_shuffle_ps(prod, prod, kShuffleZ);
        // add Z into running dot product
        const __m128 xyz = _mm_add_ss(z, xy);
        // splat final scalar dot product to all four lanes
        return _mm_shuffle_ps(xyz, xyz, kShuffleX);
    }

    // Hot three-lane cross product using paired 3D swizzles.
    __forceinline __m128 Cross3(__m128 a_left, __m128 a_right)
    {
        // swizzle left vector to (y, z, x, w)
        const __m128 leftYzx = _mm_shuffle_ps(a_left, a_left, kShuffleYzx);
        // swizzle left vector to (z, x, y, w)
        const __m128 leftZxy = _mm_shuffle_ps(a_left, a_left, kShuffleZxy);
        // compute positive cross-product terms preserving left swizzles
        const __m128 pos = _mm_mul_ps(_mm_shuffle_ps(a_right, a_right, kShuffleZxy), leftYzx);
        // compute negative cross-product terms preserving left swizzles
        const __m128 neg = _mm_mul_ps(_mm_shuffle_ps(a_right, a_right, kShuffleYzx), leftZxy);
        // subtract negative terms from positive terms
        return _mm_sub_ps(pos, neg);
    }

    // Hot single-vector rotation by a unit quaternion.
    __forceinline __m128 RotateDirByQuat(__m128 a_quat, __m128 a_vec)
    {
        // broadcast quaternion real W component across all lanes
        const __m128 dotTerm = _mm_mul_ps(Dot3Broadcast(a_quat, a_vec), a_quat);
        // compute w^2 - 0.5 factor for vector scaling
        const __m128 qReal = _mm_shuffle_ps(a_quat, a_quat, kShuffleW);
        // scale input vector by (w^2 - 0.5)
        const __m128 q2MinusHalf = _mm_add_ps(_mm_mul_ps(qReal, qReal), g_negHalf19ba520);
        // scale quaternion imaginary axis by dot(q.xyz, v.xyz)
        const __m128 scaledVec = _mm_mul_ps(q2MinusHalf, a_vec);
        // compute cross(q.xyz, v.xyz) scaled by q.w
        const __m128 crossTerm = _mm_mul_ps(Cross3(a_quat, a_vec), qReal);
        // sum the three Rodrigues rotation terms
        const __m128 halfResult = _mm_add_ps(crossTerm, _mm_add_ps(scaledVec, dotTerm));
        // double the sum to complete the quaternion rotation
        return _mm_add_ps(halfResult, halfResult);
    }

    // Hot single-vector inverse rotation by a unit quaternion.
    __forceinline __m128 RotateInverseDirByQuat(__m128 a_quat, __m128 a_vec)
    {
        // broadcast quaternion real W component across all lanes
        const __m128 qReal = _mm_shuffle_ps(a_quat, a_quat, kShuffleW);
        // compute w^2 - 0.5 factor for vector scaling
        const __m128 q2MinusHalf = _mm_add_ps(_mm_mul_ps(qReal, qReal), g_negHalf19ba520);
        // scale input vector by (w^2 - 0.5)
        const __m128 scaledVec = _mm_mul_ps(q2MinusHalf, a_vec);
        // scale quaternion imaginary axis by dot(q.xyz, v.xyz)
        const __m128 dotTerm = _mm_mul_ps(Dot3Broadcast(a_quat, a_vec), a_quat);
        // swizzle quaternion to (y, z, x, w) for negated cross product
        const __m128 qYzx = _mm_shuffle_ps(a_quat, a_quat, kShuffleYzx);
        // swizzle quaternion to (z, x, y, w) for negated cross product
        const __m128 qZxy = _mm_shuffle_ps(a_quat, a_quat, kShuffleZxy);
        // compute positive inverse cross-product terms
        const __m128 invPos = _mm_mul_ps(qZxy, _mm_shuffle_ps(a_vec, a_vec, kShuffleYzx));
        // compute negative inverse cross-product terms
        const __m128 invNeg = _mm_mul_ps(qYzx, _mm_shuffle_ps(a_vec, a_vec, kShuffleZxy));
        // compute cross(v.xyz, q.xyz) keeping quaternion swizzles first
        const __m128 cross = _mm_sub_ps(invPos, invNeg);
        // scale inverse cross product by quaternion real W lane
        const __m128 crossTerm = _mm_mul_ps(cross, qReal);
        // sum the three inverse Rodrigues terms
        const __m128 halfResult = _mm_add_ps(crossTerm, _mm_add_ps(scaledVec, dotTerm));
        // double the sum to complete the inverse rotation
        return _mm_add_ps(halfResult, halfResult);
    }

    // Hot three-lane reciprocal with one Newton-Raphson refinement step and zeroed W lane.
    __forceinline __m128 Reciprocal3(__m128 a_vec)
    {
        // unpack upper lanes of vector and constant one to set W lane to 1.0f
        const __m128 zw = _mm_unpackhi_ps(a_vec, g_one19ba680);
        // replace W lane with 1.0f before taking reciprocal
        const __m128 safe = _mm_shuffle_ps(a_vec, zw, kShuffleXyzwMerge);
        // hardware approximate reciprocal estimate
        const __m128 est = _mm_rcp_ps(safe);
        // compute est * safe * est correction term
        const __m128 corr = _mm_mul_ps(_mm_mul_ps(est, est), safe);
        // refine reciprocal via Newton step: 2 * est - est * safe * est
        const __m128 refined = _mm_sub_ps(_mm_add_ps(est, est), corr);
        // zero out W lane using xyz bitmask
        return _mm_and_ps(refined, g_xyzMask18ea7a0);
    }

    // Hot single-quaternion Hamilton product.
    __forceinline __m128 MulQuat(__m128 a_left, __m128 a_right)
    {
        // extract left quaternion real W lane
        const __m128 leftW = _mm_shuffle_ps(a_left, a_left, kShuffleW);
        // broadcast left quaternion W across all lanes
        const __m128 leftWBcast = _mm_shuffle_ps(leftW, leftW, kShuffleX);
        // extract right quaternion real W lane
        const __m128 rightW = _mm_shuffle_ps(a_right, a_right, kShuffleW);
        // broadcast right quaternion W across all lanes
        const __m128 rightWBcast = _mm_shuffle_ps(rightW, rightW, kShuffleX);

        // imaginary part: cross(left, right) + left.w * right + right.w * left
        __m128 xyz = Cross3(a_left, a_right);
        // accumulate left.w * right
        xyz = _mm_add_ps(xyz, _mm_mul_ps(a_right, leftWBcast));
        // accumulate right.w * left
        xyz = _mm_add_ps(xyz, _mm_mul_ps(a_left, rightWBcast));

        // element-wise product holding left.w * right.w in lane 3
        const __m128 prod = _mm_mul_ps(a_left, a_right);
        // broadcast Y lane of product
        const __m128 py = _mm_shuffle_ps(prod, prod, kShuffleY);
        // sum X and Y in scalar lane 0
        const __m128 pxy = _mm_add_ss(py, prod);
        // broadcast Z lane of product
        const __m128 pz = _mm_shuffle_ps(prod, prod, kShuffleZ);
        // sum X+Y+Z in scalar lane 0
        const __m128 dot3 = _mm_add_ss(pz, pxy);
        // broadcast three-lane dot product
        const __m128 dotBcast = _mm_shuffle_ps(dot3, dot3, kShuffleX);
        // compute real lane left.w * right.w - dot3 in lane 3
        const __m128 wLane = _mm_sub_ps(prod, dotBcast);

        // unpack upper Z/W lanes from imaginary and real vectors
        const __m128 zw = _mm_unpackhi_ps(xyz, wLane);
        // combine X, Y, Z from xyz with W from wLane
        return _mm_shuffle_ps(xyz, zw, kShuffleXyzwMerge);
    }
}

// Convert a hierarchical array of model-space transforms into local-space transforms.
void ConvertModelToLocalPoseca7090(
    QsTransformca7090* a_localOut,
    const QsTransformca7090* a_modelIn,
    const std::int16_t* a_parentIndices,
    int a_numTransforms,
    const QsTransformca7090* a_reference)
{
    for (int i = a_numTransforms; i != 0;) {
        --i;
        const int parentIdx = a_parentIndices[i];
        const __m128 modelTrans = a_modelIn[i].translation.m_quad;
        const __m128 modelRot = a_modelIn[i].rotation.m_vec.m_quad;
        const __m128 modelScale = a_modelIn[i].scale.m_quad;
        const QsTransformca7090* parent = (parentIdx >= 0) ? &a_modelIn[parentIdx] : a_reference;

        // negate inverse-rotated parent translation for parent^-1.translation
        const __m128 invTrans = _mm_xor_ps(
            RotateInverseDirByQuat(parent->rotation.m_vec.m_quad, parent->translation.m_quad),
            g_signMask1864da0);
        // conjugate parent rotation for parent^-1.rotation
        const __m128 invRot = _mm_xor_ps(parent->rotation.m_vec.m_quad, g_conjugateMask18ea790);
        // invert parent scale xyz components
        const __m128 invScale = Reciprocal3(parent->scale.m_quad);

        // compose parent^-1 * model translation
        a_localOut[i].translation.m_quad = _mm_add_ps(RotateDirByQuat(invRot, modelTrans), invTrans);
        // compose parent^-1 * model rotation
        a_localOut[i].rotation.m_vec.m_quad = MulQuat(invRot, modelRot);
        // compose parent^-1 * model scale
        a_localOut[i].scale.m_quad = _mm_mul_ps(invScale, modelScale);
    }
}

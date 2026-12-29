// Near miss: 79.11% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcb1280 PackFourQuats48cb1280
// Adapted bodies: none.
// SelectFloat4, DropComponentLane, PackOneQuat48, kTwo, kThree, kNegInvSqrt2, kQuantScale, kShuffleDropX, kShuffleDropY, kShuffleDropZ, quantScale, negInvSqrt2: GUESS(low)
#include "include/cb1280/FreeFunction_cb1280.h"

static const __m128 kTwo = { 2.0f, 2.0f, 2.0f, 2.0f };
static const __m128 kThree = { 3.0f, 3.0f, 3.0f, 3.0f };
static const __m128 kNegInvSqrt2 = { -0.707106769f, -0.707106769f, -0.707106769f, -0.707106769f };
static const __m128 kQuantScale = { 23169.060546875f, 23169.060546875f, 23169.060546875f, 23169.060546875f };

namespace
{
    constexpr int kShuffleDropX = _MM_SHUFFLE(0, 3, 2, 1);
    constexpr int kShuffleDropY = _MM_SHUFFLE(1, 3, 2, 0);
    constexpr int kShuffleDropZ = _MM_SHUFFLE(2, 3, 1, 0);
    // Hot four-lane bitwise select choosing trueVal where mask bits are set.
    __forceinline __m128 SelectFloat4(__m128 a_mask, __m128 a_trueVal, __m128 a_falseVal)
    {
        // bitwise blend of true and false lanes using comparison mask
        return _mm_or_ps(_mm_and_ps(a_trueVal, a_mask), _mm_andnot_ps(a_mask, a_falseVal));
    }

    // Hot lane permutation moving the dropped largest component into lane 3.
    __forceinline void DropComponentLane(std::int32_t a_dst[4], __m128i a_quantized, std::uint16_t a_dropIdx)
    {
        // reinterpret quantized integer lanes as float vector for shufps permutation
        __m128 v = _mm_castsi128_ps(a_quantized);
        switch (a_dropIdx) {
        case 0:
            // rotate lanes [1, 2, 3, 0] to drop X
            v = _mm_shuffle_ps(v, v, kShuffleDropX);
            // store permuted quantized lanes
            _mm_store_ps(reinterpret_cast<float*>(a_dst), v);
            break;
        case 1:
            // reorder lanes [0, 2, 3, 1] to drop Y
            v = _mm_shuffle_ps(v, v, kShuffleDropY);
            // store permuted quantized lanes
            _mm_store_ps(reinterpret_cast<float*>(a_dst), v);
            break;
        case 2:
            // reorder lanes [0, 1, 3, 2] to drop Z
            v = _mm_shuffle_ps(v, v, kShuffleDropZ);
            // store permuted quantized lanes
            _mm_store_ps(reinterpret_cast<float*>(a_dst), v);
            break;
        default:
            break;
        }
    }

    // Hot 48-bit three-component bit-packer for one quantized quaternion.
    __forceinline void PackOneQuat48(
        std::uint16_t* a_dst,
        const std::int32_t a_lanes[4],
        std::uint16_t a_dropIdx,
        const SimdQuatcb1280* a_quat)
    {
        a_dst[0] = static_cast<std::uint16_t>((static_cast<std::uint16_t>(a_lanes[0]) & 0x7fffu) | (a_dropIdx << 15));
        a_dst[1] = static_cast<std::uint16_t>((static_cast<std::uint16_t>(a_lanes[1]) & 0x7fffu) | (static_cast<std::uint16_t>(a_dropIdx << 14) & 0x8000u));
        a_dst[2] = static_cast<std::uint16_t>((static_cast<std::uint16_t>(a_lanes[2]) & 0x7fffu) | (static_cast<std::uint16_t>(a_quat->m_floats[a_dropIdx] < 0.0f ? 1u : 0u) << 15));
    }
}

// Pack four unit quaternions into 48-bit three-component compressed form.
void PackFourQuats48cb1280(
    std::uint16_t* a_out,
    const SimdQuatcb1280* a_q0,
    const SimdQuatcb1280* a_q1,
    const SimdQuatcb1280* a_q2,
    const SimdQuatcb1280* a_q3)
{
    __m128 x = a_q0->m_quad, y = a_q1->m_quad;
    __m128 z = a_q2->m_quad;
    __m128 w = a_q3->m_quad;
    // transpose four AoS quaternions into SoA X, Y, Z, W lanes
    _MM_TRANSPOSE4_PS(x, y, z, w);

    alignas(16) std::int32_t buf0[4];
    alignas(16) std::int32_t buf1[4];
    alignas(16) std::int32_t buf2[4];
    alignas(16) std::int32_t buf3[4];

    // shift quaternion 0 into [0, sqrt(2)] before quantization
    const __m128 negInvSqrt2 = kNegInvSqrt2;
    // quantize quaternion 2 components from [-1/sqrt(2), +1/sqrt(2)] into [0, 32766]
    const __m128 quantScale = kQuantScale;
    const __m128i iq0 = _mm_cvtps_epi32(_mm_mul_ps(quantScale, _mm_sub_ps(a_q0->m_quad, negInvSqrt2)));
    // quantize quaternion 0 components into signed 32-bit integers
    const __m128i iq1 = _mm_cvtps_epi32(_mm_mul_ps(quantScale, _mm_sub_ps(a_q1->m_quad, negInvSqrt2)));
    // quantize quaternion 1 components into signed 32-bit integers
    const __m128i iq2 = _mm_cvtps_epi32(_mm_mul_ps(quantScale, _mm_sub_ps(a_q2->m_quad, negInvSqrt2)));
    // quantize quaternion 3 components into signed 32-bit integers
    const __m128i iq3 = _mm_cvtps_epi32(_mm_mul_ps(_mm_sub_ps(a_q3->m_quad, negInvSqrt2), quantScale));
    // store quantized quaternion 0 lanes
    _mm_store_si128(reinterpret_cast<__m128i*>(buf0), iq0);
    // store quantized quaternion 1 lanes
    _mm_store_si128(reinterpret_cast<__m128i*>(buf1), iq1);
    // store quantized quaternion 2 lanes
    _mm_store_si128(reinterpret_cast<__m128i*>(buf2), iq2);
    // store quantized quaternion 3 lanes
    _mm_store_si128(reinterpret_cast<__m128i*>(buf3), iq3);

    // compute absolute X lanes across all four quaternions
    const __m128 ay = _mm_and_ps(g_absMask17f3db0, y);
    // compute absolute Y lanes across all four quaternions
    const __m128 ax = _mm_and_ps(x, g_absMask17f3db0);
    // compare |y| < |x| across all four quaternions
    const __m128 cmpXY = _mm_cmplt_ps(ay, ax);
    // compute absolute Z lanes across all four quaternions
    __m128 maxIdx = SelectFloat4(cmpXY, g_zero19ba670, g_one19ba680);

    const __m128 az = _mm_and_ps(g_absMask17f3db0, z);
    __m128 maxVal = SelectFloat4(cmpXY, ax, ay);

    // compare |z| < max(|x|, |y|) across all four quaternions
    const __m128 cmpZ = _mm_cmplt_ps(az, maxVal);
    maxIdx = SelectFloat4(cmpZ, maxIdx, kTwo);
    maxVal = SelectFloat4(cmpZ, maxVal, az);

    // compare |w| < max(|x|, |y|, |z|) across all four quaternions
    const __m128 cmpW = _mm_cmplt_ps(_mm_and_ps(g_absMask17f3db0, w), maxVal);
    maxIdx = SelectFloat4(cmpW, maxIdx, kThree);

    // extract largest-component index 1 via lane 1 broadcast
    const std::uint16_t idx1 = static_cast<std::uint16_t>(_mm_cvttss_si64(_mm_shuffle_ps(maxIdx, maxIdx, _MM_SHUFFLE(1, 1, 1, 1))));
    // extract largest-component index 2 via lane 2 broadcast
    const std::uint16_t idx0 = static_cast<std::uint16_t>(_mm_cvttss_si64(maxIdx));
    // extract largest-component index 0 as scalar integer
    const std::uint16_t idx2 = static_cast<std::uint16_t>(_mm_cvttss_si64(_mm_shuffle_ps(maxIdx, maxIdx, _MM_SHUFFLE(2, 2, 2, 2))));
    // extract largest-component index 3 via lane 3 broadcast
    std::uint16_t idx3 = static_cast<std::uint16_t>(_mm_cvttss_si64(_mm_shuffle_ps(maxIdx, maxIdx, _MM_SHUFFLE(3, 3, 3, 3))));

    DropComponentLane(buf0, iq0, idx0);
    DropComponentLane(buf1, iq1, idx1);
    DropComponentLane(buf2, iq2, idx2);
    DropComponentLane(buf3, iq3, idx3);

    PackOneQuat48(a_out, buf0, idx0, a_q0);
    PackOneQuat48(a_out + 3, buf1, idx1, a_q1);
    PackOneQuat48(a_out + 6, buf2, idx2, a_q2);
    PackOneQuat48(a_out + 9, buf3, idx3, a_q3);
}

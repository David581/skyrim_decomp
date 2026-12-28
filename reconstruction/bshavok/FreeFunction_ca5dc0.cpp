// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca5dc0 MulQuatsInvBatchca5dc0
// CI hash: 0xca5dc0 ?MulQuatsInvBatchca5dc0@@YAXPEAUSimdQuatca5dc0@@PEBU1@1H@Z
// Adapted bodies: none.
// FourTransposedVecs, MulFourQuatPoints, MulFourQuatsInverse: GUESS(low)
#include "FreeFunction_ca5dc0.h"

namespace
{
    // Four vectors transposed into SoA X, Y, Z, W lanes for four-wide SIMD math.
    struct FourTransposedVecs
    {
        SimdVec4ca5dc0 m_lanes[4];

        // Hot 4x4 AoS-to-SoA transpose inlined into the batch loop.
        __forceinline void Set(
            const SimdVec4ca5dc0& a_v0,
            const SimdVec4ca5dc0& a_v1,
            const SimdVec4ca5dc0& a_v2,
            const SimdVec4ca5dc0& a_v3)
        {
            __m128 r0 = a_v0.m_quad;
            __m128 r1 = a_v1.m_quad;
            __m128 r2 = a_v2.m_quad;
            __m128 r3 = a_v3.m_quad;
            // transpose four AoS quaternions into SoA X, Y, Z, W lanes
            _MM_TRANSPOSE4_PS(r0, r1, r2, r3);
            m_lanes[0].m_quad = r0;
            m_lanes[1].m_quad = r1;
            m_lanes[2].m_quad = r2;
            m_lanes[3].m_quad = r3;
        }

        // Hot 4x4 SoA-to-AoS transpose inlined into the batch loop.
        __forceinline void Extract(
            SimdVec4ca5dc0& a_v0,
            SimdVec4ca5dc0& a_v1,
            SimdVec4ca5dc0& a_v2,
            SimdVec4ca5dc0& a_v3) const
        {
            __m128 r0 = m_lanes[0].m_quad;
            __m128 r1 = m_lanes[1].m_quad;
            __m128 r2 = m_lanes[2].m_quad;
            __m128 r3 = m_lanes[3].m_quad;
            // transpose SoA X, Y, Z, W lanes back into four AoS quaternions
            _MM_TRANSPOSE4_PS(r0, r1, r2, r3);
            a_v0.m_quad = r0;
            a_v1.m_quad = r1;
            a_v2.m_quad = r2;
            a_v3.m_quad = r3;
        }
    };

    // Hot four-wide quaternion Hamilton product in SoA form.
    __forceinline FourTransposedVecs MulFourQuatPoints(
        const FourTransposedVecs& a_left,
        const FourTransposedVecs& a_right)
    {
        FourTransposedVecs out;
        out.m_lanes[3].SetMul(a_right.m_lanes[3], a_left.m_lanes[3]);
        out.m_lanes[3].SetSubMul(out.m_lanes[3], a_right.m_lanes[0], a_left.m_lanes[0]);
        out.m_lanes[3].SetSubMul(out.m_lanes[3], a_right.m_lanes[1], a_left.m_lanes[1]);
        out.m_lanes[3].SetSubMul(out.m_lanes[3], a_right.m_lanes[2], a_left.m_lanes[2]);

        out.m_lanes[0].SetMul(a_right.m_lanes[2], a_left.m_lanes[1]);
        out.m_lanes[0].SetSubMul(out.m_lanes[0], a_right.m_lanes[1], a_left.m_lanes[2]);
        out.m_lanes[0].SetAddMul(out.m_lanes[0], a_right.m_lanes[0], a_left.m_lanes[3]);
        out.m_lanes[0].SetAddMul(out.m_lanes[0], a_right.m_lanes[3], a_left.m_lanes[0]);

        out.m_lanes[1].SetMul(a_right.m_lanes[0], a_left.m_lanes[2]);
        out.m_lanes[1].SetSubMul(out.m_lanes[1], a_right.m_lanes[2], a_left.m_lanes[0]);
        out.m_lanes[1].SetAddMul(out.m_lanes[1], a_right.m_lanes[1], a_left.m_lanes[3]);
        out.m_lanes[1].SetAddMul(out.m_lanes[1], a_right.m_lanes[3], a_left.m_lanes[1]);

        out.m_lanes[2].SetMul(a_right.m_lanes[1], a_left.m_lanes[0]);
        out.m_lanes[2].SetSubMul(out.m_lanes[2], a_right.m_lanes[0], a_left.m_lanes[1]);
        out.m_lanes[2].SetAddMul(out.m_lanes[2], a_right.m_lanes[2], a_left.m_lanes[3]);
        out.m_lanes[2].SetAddMul(out.m_lanes[2], a_right.m_lanes[3], a_left.m_lanes[2]);
        return out;
    }

    // Hot four-quaternion inverse multiplication helper inlined into the batch loop.
    __forceinline void MulFourQuatsInverse(
        const SimdQuatca5dc0& a_l0,
        const SimdQuatca5dc0& a_l1,
        const SimdQuatca5dc0& a_l2,
        const SimdQuatca5dc0& a_l3,
        const SimdQuatca5dc0& a_r0,
        const SimdQuatca5dc0& a_r1,
        const SimdQuatca5dc0& a_r2,
        const SimdQuatca5dc0& a_r3,
        SimdQuatca5dc0& a_o0,
        SimdQuatca5dc0& a_o1,
        SimdQuatca5dc0& a_o2,
        SimdQuatca5dc0& a_o3)
    {
        FourTransposedVecs left;
        FourTransposedVecs right;
        left.Set(a_l0.m_vec, a_l1.m_vec, a_l2.m_vec, a_l3.m_vec);
        right.Set(a_r0.m_vec, a_r1.m_vec, a_r2.m_vec, a_r3.m_vec);
        // negate real W lane to conjugate right quaternion up to global sign
        right.m_lanes[3].SetXor(right.m_lanes[3], g_signMask1864da0);
        const FourTransposedVecs out = MulFourQuatPoints(left, right);
        out.Extract(a_o0.m_vec, a_o1.m_vec, a_o2.m_vec, a_o3.m_vec);
    }
}

// Multiply two arrays of quaternions by the inverse of the second four at a time.
void MulQuatsInvBatchca5dc0(
    SimdQuatca5dc0* a_dst,
    const SimdQuatca5dc0* a_a,
    const SimdQuatca5dc0* a_b,
    int a_count)
{
    const int numQuads = (a_count + 3) / 4;
    for (int i = 0; i < numQuads; ++i, a_dst += 4, a_a += 4, a_b += 4) {
        MulFourQuatsInverse(
            a_a[0], a_a[1], a_a[2], a_a[3],
            a_b[0], a_b[1], a_b[2], a_b[3],
            a_dst[0], a_dst[1], a_dst[2], a_dst[3]);
    }
}

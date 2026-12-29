// Near miss: 73.66% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca5fd0 SetMulInvTransformsBatchca5fd0
// CI hash: 0xca5fd0 ?SetMulInvTransformsBatchca5fd0@@YAXPEAUQsTransformca5fd0@@PEBU1@1H@Z
// Adapted bodies: none.
// FourTransposedVecs, RotateFourVectors, MulFourQuatsInverse, SetMulInverseFourTransforms, kNegQuarter: GUESS(low)
#include "include/ca5fd0/FreeFunction_ca5fd0.h"

static const __m128 kNegQuarter = { -0.25f, -0.25f, -0.25f, -0.25f };

namespace
{
    // Four vectors transposed into SoA X, Y, Z, W lanes for four-wide SIMD math.
    struct FourTransposedVecs
    {
        SimdVec4ca5fd0 m_lanes[4];

        // Hot 4x4 AoS-to-SoA transpose inlined into the batch loop.
        __forceinline void Set(
            const SimdVec4ca5fd0& a_v0,
            const SimdVec4ca5fd0& a_v1,
            const SimdVec4ca5fd0& a_v2,
            const SimdVec4ca5fd0& a_v3)
        {
            __m128 r0 = a_v0.m_quad;
            __m128 r1 = a_v1.m_quad;
            __m128 r2 = a_v2.m_quad;
            __m128 r3 = a_v3.m_quad;
            // transpose four AoS vectors into SoA X, Y, Z, W lanes
            _MM_TRANSPOSE4_PS(r0, r1, r2, r3);
            m_lanes[0].m_quad = r0;
            m_lanes[1].m_quad = r1;
            m_lanes[2].m_quad = r2;
            m_lanes[3].m_quad = r3;
        }

        // Hot 4x4 quaternion AoS-to-SoA transpose inlined into the batch loop.
        __forceinline void Set(
            const SimdQuatca5fd0& a_q0,
            const SimdQuatca5fd0& a_q1,
            const SimdQuatca5fd0& a_q2,
            const SimdQuatca5fd0& a_q3)
        {
            __m128 r0 = a_q0.m_vec.m_quad;
            __m128 r1 = a_q1.m_vec.m_quad;
            __m128 r2 = a_q2.m_vec.m_quad;
            __m128 r3 = a_q3.m_vec.m_quad;
            // transpose four AoS quaternions into SoA X, Y, Z, W lanes
            _MM_TRANSPOSE4_PS(r0, r1, r2, r3);
            m_lanes[0].m_quad = r0;
            m_lanes[1].m_quad = r1;
            m_lanes[2].m_quad = r2;
            m_lanes[3].m_quad = r3;
        }

        // Hot 4x4 SoA-to-AoS transpose inlined into the batch loop.
        __forceinline void Extract(
            SimdVec4ca5fd0& a_v0,
            SimdVec4ca5fd0& a_v1,
            SimdVec4ca5fd0& a_v2,
            SimdVec4ca5fd0& a_v3) const
        {
            __m128 r0 = m_lanes[0].m_quad;
            __m128 r1 = m_lanes[1].m_quad;
            __m128 r2 = m_lanes[2].m_quad;
            __m128 r3 = m_lanes[3].m_quad;
            // transpose SoA X, Y, Z, W lanes back into four AoS vectors
            _MM_TRANSPOSE4_PS(r0, r1, r2, r3);
            a_v0.m_quad = r0;
            a_v1.m_quad = r1;
            a_v2.m_quad = r2;
            a_v3.m_quad = r3;
        }
    };

    // Hot four-wide quaternion vector rotation helper inlined into inverse transform multiplication.
    __forceinline void RotateFourVectors(
        const SimdQuatca5fd0& a_q0,
        const SimdQuatca5fd0& a_q1,
        const SimdQuatca5fd0& a_q2,
        const SimdQuatca5fd0& a_q3,
        const SimdVec4ca5fd0& a_v0,
        const SimdVec4ca5fd0& a_v1,
        const SimdVec4ca5fd0& a_v2,
        const SimdVec4ca5fd0& a_v3,
        SimdVec4ca5fd0& a_o0,
        SimdVec4ca5fd0& a_o1,
        SimdVec4ca5fd0& a_o2,
        SimdVec4ca5fd0& a_o3)
    {
        FourTransposedVecs q;
        FourTransposedVecs v;
        q.Set(a_q0.m_vec, a_q1.m_vec, a_q2.m_vec, a_q3.m_vec);
        v.Set(a_v0, a_v1, a_v2, a_v3);

        SimdVec4ca5fd0 negQ;
        negQ.m_quad = kNegQuarter;

        SimdVec4ca5fd0 qx2;
        SimdVec4ca5fd0 qy2;
        SimdVec4ca5fd0 qz2;
        qx2.SetAddMul(negQ, q.m_lanes[0], q.m_lanes[0]);
        qy2.SetAddMul(negQ, q.m_lanes[1], q.m_lanes[1]);
        qz2.SetAddMul(negQ, q.m_lanes[2], q.m_lanes[2]);

        SimdVec4ca5fd0 vxq;
        SimdVec4ca5fd0 vyq;
        SimdVec4ca5fd0 vzq;
        vxq.SetMul(v.m_lanes[0], q.m_lanes[0]);
        vyq.SetMul(v.m_lanes[1], q.m_lanes[1]);
        vzq.SetMul(v.m_lanes[2], q.m_lanes[2]);

        SimdVec4ca5fd0 cx;
        SimdVec4ca5fd0 cy;
        SimdVec4ca5fd0 cz;
        cx.SetMul(v.m_lanes[2], q.m_lanes[1]);
        cx.SetSubMul(cx, v.m_lanes[1], q.m_lanes[2]);
        cy.SetMul(v.m_lanes[0], q.m_lanes[2]);
        cy.SetSubMul(cy, v.m_lanes[2], q.m_lanes[0]);
        cz.SetMul(v.m_lanes[1], q.m_lanes[0]);
        cz.SetSubMul(cz, v.m_lanes[0], q.m_lanes[1]);

        SimdVec4ca5fd0 sYZ;
        SimdVec4ca5fd0 sXZ;
        SimdVec4ca5fd0 sXY;
        sYZ.SetAdd(vzq, vyq);
        sXZ.SetAdd(vzq, vxq);
        sXY.SetAdd(vyq, vxq);

        SimdVec4ca5fd0 qYZ;
        SimdVec4ca5fd0 qXZ;
        SimdVec4ca5fd0 qXY;
        qYZ.SetAdd(qy2, qz2);
        qXZ.SetAdd(qx2, qz2);
        qXY.SetAdd(qx2, qy2);

        FourTransposedVecs out;
        out.m_lanes[0].SetMul(cx, q.m_lanes[3]);
        out.m_lanes[0].SetAddMul(out.m_lanes[0], sYZ, q.m_lanes[0]);
        out.m_lanes[0].SetSubMul(out.m_lanes[0], qYZ, v.m_lanes[0]);
        out.m_lanes[0].SetAdd(out.m_lanes[0], out.m_lanes[0]);

        out.m_lanes[1].SetMul(cy, q.m_lanes[3]);
        out.m_lanes[1].SetAddMul(out.m_lanes[1], sXZ, q.m_lanes[1]);
        out.m_lanes[1].SetSubMul(out.m_lanes[1], qXZ, v.m_lanes[1]);
        out.m_lanes[1].SetAdd(out.m_lanes[1], out.m_lanes[1]);

        out.m_lanes[2].SetMul(cz, q.m_lanes[3]);
        out.m_lanes[2].SetAddMul(out.m_lanes[2], sXY, q.m_lanes[2]);
        out.m_lanes[2].SetSubMul(out.m_lanes[2], qXY, v.m_lanes[2]);
        out.m_lanes[2].SetAdd(out.m_lanes[2], out.m_lanes[2]);

        out.m_lanes[3] = v.m_lanes[3];
        out.Extract(a_o0, a_o1, a_o2, a_o3);
    }

    // Hot four-quaternion inverse multiplication helper inlined into inverse transform composition.
    inline void MulFourQuatsInverse(
        SimdQuatca5fd0& a_o0,
        SimdQuatca5fd0& a_o1,
        SimdQuatca5fd0& a_o2,
        SimdQuatca5fd0& a_o3,
        const SimdQuatca5fd0& a_l0,
        const SimdQuatca5fd0& a_l1,
        const SimdQuatca5fd0& a_l2,
        const SimdQuatca5fd0& a_l3,
        const SimdQuatca5fd0& a_r0,
        const SimdQuatca5fd0& a_r1,
        const SimdQuatca5fd0& a_r2,
        const SimdQuatca5fd0& a_r3)
    {
        FourTransposedVecs left;
        FourTransposedVecs right;
        left.Set(a_l0, a_l1, a_l2, a_l3);
        right.Set(a_r0, a_r1, a_r2, a_r3);
        // negate real W lane to conjugate right quaternion up to global sign
        right.m_lanes[3].SetXor(right.m_lanes[3], g_signMask1864da0);

        FourTransposedVecs out;
        out.m_lanes[3].SetMul(right.m_lanes[3], left.m_lanes[3]);
        out.m_lanes[3].SetSubMul(out.m_lanes[3], right.m_lanes[0], left.m_lanes[0]);
        out.m_lanes[3].SetSubMul(out.m_lanes[3], right.m_lanes[1], left.m_lanes[1]);
        out.m_lanes[3].SetSubMul(out.m_lanes[3], right.m_lanes[2], left.m_lanes[2]);

        out.m_lanes[0].SetMul(right.m_lanes[2], left.m_lanes[1]);
        out.m_lanes[0].SetSubMul(out.m_lanes[0], right.m_lanes[1], left.m_lanes[2]);
        out.m_lanes[0].SetAddMul(out.m_lanes[0], right.m_lanes[0], left.m_lanes[3]);
        out.m_lanes[0].SetAddMul(out.m_lanes[0], right.m_lanes[3], left.m_lanes[0]);

        out.m_lanes[1].SetMul(right.m_lanes[0], left.m_lanes[2]);
        out.m_lanes[1].SetSubMul(out.m_lanes[1], right.m_lanes[2], left.m_lanes[0]);
        out.m_lanes[1].SetAddMul(out.m_lanes[1], right.m_lanes[1], left.m_lanes[3]);
        out.m_lanes[1].SetAddMul(out.m_lanes[1], right.m_lanes[3], left.m_lanes[1]);

        out.m_lanes[2].SetMul(right.m_lanes[1], left.m_lanes[0]);
        out.m_lanes[2].SetSubMul(out.m_lanes[2], right.m_lanes[0], left.m_lanes[1]);
        out.m_lanes[2].SetAddMul(out.m_lanes[2], right.m_lanes[2], left.m_lanes[3]);
        out.m_lanes[2].SetAddMul(out.m_lanes[2], right.m_lanes[3], left.m_lanes[2]);

        out.Extract(a_o0.m_vec, a_o1.m_vec, a_o2.m_vec, a_o3.m_vec);
    }

    // Hot four-transform inverse composition helper inlined into the batch loop.
    __forceinline void SetMulInverseFourTransforms(
        const QsTransformca5fd0& a_a0,
        const QsTransformca5fd0& a_a1,
        const QsTransformca5fd0& a_a2,
        const QsTransformca5fd0& a_a3,
        const QsTransformca5fd0& a_b0,
        const QsTransformca5fd0& a_b1,
        const QsTransformca5fd0& a_b2,
        const QsTransformca5fd0& a_b3,
        QsTransformca5fd0& a_t0,
        QsTransformca5fd0& a_t1,
        QsTransformca5fd0& a_t2,
        QsTransformca5fd0& a_t3)
    {
        QsTransformca5fd0 r0;
        QsTransformca5fd0 r1;
        QsTransformca5fd0 r2;
        QsTransformca5fd0 r3;
        SimdVec4ca5fd0 rot0;
        SimdVec4ca5fd0 rot1;
        SimdVec4ca5fd0 rot2;
        SimdVec4ca5fd0 rot3;
        MulFourQuatsInverse(
            r0.rotation, r1.rotation, r2.rotation, r3.rotation,
            a_a0.rotation, a_a1.rotation, a_a2.rotation, a_a3.rotation,
            a_b0.rotation, a_b1.rotation, a_b2.rotation, a_b3.rotation);

        RotateFourVectors(
            r0.rotation, r1.rotation, r2.rotation, r3.rotation,
            a_b0.translation, a_b1.translation, a_b2.translation, a_b3.translation,
            rot0, rot1, rot2, rot3);
        r0.translation.SetSub(a_a0.translation, rot0);
        r1.translation.SetSub(a_a1.translation, rot1);
        r2.translation.SetSub(a_a2.translation, rot2);
        r3.translation.SetSub(a_a3.translation, rot3);

        r0.scale.SetDiv(a_a0.scale, a_b0.scale);
        r1.scale.SetDiv(a_a1.scale, a_b1.scale);
        r2.scale.SetDiv(a_a2.scale, a_b2.scale);
        r3.scale.SetDiv(a_a3.scale, a_b3.scale);

        a_t0.translation.m_quad = r0.translation.m_quad;
        a_t0.rotation.m_vec.m_quad = r0.rotation.m_vec.m_quad;
        a_t0.scale.m_quad = r0.scale.m_quad;
        a_t1.translation.m_quad = r1.translation.m_quad;
        a_t1.rotation.m_vec.m_quad = r1.rotation.m_vec.m_quad;
        a_t1.scale.m_quad = r1.scale.m_quad;
        a_t2.translation.m_quad = r2.translation.m_quad;
        a_t2.rotation.m_vec.m_quad = r2.rotation.m_vec.m_quad;
        a_t2.scale.m_quad = r2.scale.m_quad;
        a_t3.translation.m_quad = r3.translation.m_quad;
        a_t3.rotation.m_vec.m_quad = r3.rotation.m_vec.m_quad;
        a_t3.scale.m_quad = r3.scale.m_quad;
    }
}

// Multiply two arrays of translation-rotation-scale transforms by the inverse of the second four at a time.
void SetMulInvTransformsBatchca5fd0(
    QsTransformca5fd0* a_dst,
    const QsTransformca5fd0* a_a,
    const QsTransformca5fd0* a_b,
    int a_count)
{
    const int numQuads = (a_count + 3) / 4;
    for (int i = 0; i < numQuads; ++i, a_dst += 4, a_a += 4, a_b += 4) {
        SetMulInverseFourTransforms(
            a_a[0], a_a[1], a_a[2], a_a[3],
            a_b[0], a_b[1], a_b[2], a_b[3],
            a_dst[0], a_dst[1], a_dst[2], a_dst[3]);
    }
}

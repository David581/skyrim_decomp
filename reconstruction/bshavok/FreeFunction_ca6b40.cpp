// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca6b40 TransformPointsBatchca6b40
// CI hash: 0xca6b40 ?TransformPointsBatchca6b40@@YAXPEAUSimdVec4ca6b40@@PEBUQsTransformca6b40@@PEBU1@H@Z
// Adapted bodies: none.
// FourTransposedVecs, SetRotatedDir, TransformFourPoints, kNegQuarter: GUESS(low)
#include "FreeFunction_ca6b40.h"

static const __m128 kNegQuarter = { -0.25f, -0.25f, -0.25f, -0.25f };

namespace
{
    // Four vectors transposed into SoA X, Y, Z, W lanes for four-wide SIMD math.
    struct FourTransposedVecs
    {
        SimdVec4ca6b40 m_lanes[4];

        // Hot 4x4 AoS-to-SoA transpose inlined into the batch loop.
        __forceinline void Set(
            const SimdVec4ca6b40& a_v0,
            const SimdVec4ca6b40& a_v1,
            const SimdVec4ca6b40& a_v2,
            const SimdVec4ca6b40& a_v3)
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

        // Hot 4x4 SoA-to-AoS transpose inlined into the batch loop.
        __forceinline void Extract(
            SimdVec4ca6b40& a_v0,
            SimdVec4ca6b40& a_v1,
            SimdVec4ca6b40& a_v2,
            SimdVec4ca6b40& a_v3) const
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
        // Hot four-wide quaternion vector rotation helper inlined into point transformation.
        __forceinline void SetRotatedDir(const FourTransposedVecs& a_q, const FourTransposedVecs& a_v)
        {
            SimdVec4ca6b40 negQ;
            negQ.m_quad = kNegQuarter;

            SimdVec4ca6b40 qx2;
            SimdVec4ca6b40 qy2;
            SimdVec4ca6b40 qz2;
            qx2.SetAddMul(negQ, a_q.m_lanes[0], a_q.m_lanes[0]);
            qy2.SetAddMul(negQ, a_q.m_lanes[1], a_q.m_lanes[1]);
            qz2.SetAddMul(negQ, a_q.m_lanes[2], a_q.m_lanes[2]);

            SimdVec4ca6b40 vxq;
            SimdVec4ca6b40 vyq;
            SimdVec4ca6b40 vzq;
            vxq.SetMul(a_v.m_lanes[0], a_q.m_lanes[0]);
            vyq.SetMul(a_v.m_lanes[1], a_q.m_lanes[1]);
            vzq.SetMul(a_v.m_lanes[2], a_q.m_lanes[2]);

            SimdVec4ca6b40 cx;
            SimdVec4ca6b40 cy;
            SimdVec4ca6b40 cz;
            cx.SetMul(a_v.m_lanes[2], a_q.m_lanes[1]);
            cx.SetSubMul(cx, a_v.m_lanes[1], a_q.m_lanes[2]);
            cy.SetMul(a_v.m_lanes[0], a_q.m_lanes[2]);
            cy.SetSubMul(cy, a_v.m_lanes[2], a_q.m_lanes[0]);
            cz.SetMul(a_v.m_lanes[1], a_q.m_lanes[0]);
            cz.SetSubMul(cz, a_v.m_lanes[0], a_q.m_lanes[1]);

            SimdVec4ca6b40 sYZ;
            SimdVec4ca6b40 sXZ;
            SimdVec4ca6b40 sXY;
            sYZ.SetAdd(vzq, vyq);
            sXZ.SetAdd(vzq, vxq);
            sXY.SetAdd(vyq, vxq);

            SimdVec4ca6b40 qYZ;
            SimdVec4ca6b40 qXZ;
            SimdVec4ca6b40 qXY;
            qYZ.SetAdd(qy2, qz2);
            qXZ.SetAdd(qx2, qz2);
            qXY.SetAdd(qx2, qy2);

            m_lanes[0].SetMul(cx, a_q.m_lanes[3]);
            m_lanes[0].SetAddMul(m_lanes[0], sYZ, a_q.m_lanes[0]);
            m_lanes[0].SetSubMul(m_lanes[0], qYZ, a_v.m_lanes[0]);
            m_lanes[0].SetAdd(m_lanes[0], m_lanes[0]);

            m_lanes[1].SetMul(cy, a_q.m_lanes[3]);
            m_lanes[1].SetAddMul(m_lanes[1], sXZ, a_q.m_lanes[1]);
            m_lanes[1].SetSubMul(m_lanes[1], qXZ, a_v.m_lanes[1]);
            m_lanes[1].SetAdd(m_lanes[1], m_lanes[1]);

            m_lanes[2].SetMul(cz, a_q.m_lanes[3]);
            m_lanes[2].SetAddMul(m_lanes[2], sXY, a_q.m_lanes[2]);
            m_lanes[2].SetSubMul(m_lanes[2], qXY, a_v.m_lanes[2]);
            m_lanes[2].SetAdd(m_lanes[2], m_lanes[2]);

            m_lanes[3] = a_v.m_lanes[3];
        }
    };
    // Hot four-point transform helper inlined into the batch loop.
    __forceinline void TransformFourPoints(
        const QsTransformca6b40& a_t0,
        const QsTransformca6b40& a_t1,
        const QsTransformca6b40& a_t2,
        const QsTransformca6b40& a_t3,
        const SimdVec4ca6b40& a_v0,
        const SimdVec4ca6b40& a_v1,
        const SimdVec4ca6b40& a_v2,
        const SimdVec4ca6b40& a_v3,
        SimdVec4ca6b40& a_o0,
        SimdVec4ca6b40& a_o1,
        SimdVec4ca6b40& a_o2,
        SimdVec4ca6b40& a_o3)
    {
        SimdVec4ca6b40 s0;
        SimdVec4ca6b40 s1;
        SimdVec4ca6b40 s2;
        SimdVec4ca6b40 s3;
        s0.SetMul(a_t0.scale, a_v0);
        s1.SetMul(a_t1.scale, a_v1);
        s2.SetMul(a_t2.scale, a_v2);
        s3.SetMul(a_t3.scale, a_v3);

        FourTransposedVecs q;
        FourTransposedVecs v;
        q.Set(a_t0.rotation.m_vec, a_t1.rotation.m_vec, a_t2.rotation.m_vec, a_t3.rotation.m_vec);
        v.Set(s0, s1, s2, s3);

        FourTransposedVecs out;
        out.SetRotatedDir(q, v);

        SimdVec4ca6b40 r0;
        SimdVec4ca6b40 r1;
        SimdVec4ca6b40 r2;
        SimdVec4ca6b40 r3;
        out.Extract(r0, r1, r2, r3);

        r0.SetAdd(r0, a_t0.translation);
        r1.SetAdd(r1, a_t1.translation);
        r2.SetAdd(r2, a_t2.translation);
        r3.SetAdd(r3, a_t3.translation);

        a_o0.m_quad = r0.m_quad;
        a_o1.m_quad = r1.m_quad;
        a_o2.m_quad = r2.m_quad;
        a_o3.m_quad = r3.m_quad;
    }
}

// Transform an array of points by an array of QsTransforms four at a time.
void TransformPointsBatchca6b40(
    SimdVec4ca6b40* a_dst,
    const QsTransformca6b40* a_t,
    const SimdVec4ca6b40* a_v,
    int a_count)
{
    const int numQuads = (a_count + 3) / 4;
    for (int i = 0; i < numQuads; ++i, a_dst += 4, a_t += 4, a_v += 4) {
        TransformFourPoints(
            a_t[0], a_t[1], a_t[2], a_t[3],
            a_v[0], a_v[1], a_v[2], a_v[3],
            a_dst[0], a_dst[1], a_dst[2], a_dst[3]);
    }
}

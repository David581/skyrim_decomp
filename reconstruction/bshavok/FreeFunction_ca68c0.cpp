// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca68c0 InvRotateVectorsByQuatsBatchca68c0
// CI hash: 0xca68c0 ?InvRotateVectorsByQuatsBatchca68c0@@YAXPEAUSimdVec4ca68c0@@PEBUSimdQuatca68c0@@PEBU1@H@Z
// Adapted bodies: none.
// FourTransposedVecs, InvRotateFourVectors, kNegQuarter: GUESS(low)
#include "FreeFunction_ca68c0.h"

static const __m128 kNegQuarter = { -0.25f, -0.25f, -0.25f, -0.25f };

namespace
{
    // Four vectors transposed into SoA X, Y, Z, W lanes for four-wide SIMD math.
    struct FourTransposedVecs
    {
        SimdVec4ca68c0 m_lanes[4];

        // Hot 4x4 AoS-to-SoA transpose inlined into the batch loop.
        __forceinline void Set(
            const SimdVec4ca68c0& a_v0,
            const SimdVec4ca68c0& a_v1,
            const SimdVec4ca68c0& a_v2,
            const SimdVec4ca68c0& a_v3)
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
            SimdVec4ca68c0& a_v0,
            SimdVec4ca68c0& a_v1,
            SimdVec4ca68c0& a_v2,
            SimdVec4ca68c0& a_v3) const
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

    // Hot four-wide inverse quaternion vector rotation helper inlined into the batch loop.
    __forceinline void InvRotateFourVectors(
        const SimdQuatca68c0& a_q0,
        const SimdQuatca68c0& a_q1,
        const SimdQuatca68c0& a_q2,
        const SimdQuatca68c0& a_q3,
        const SimdVec4ca68c0& a_v0,
        const SimdVec4ca68c0& a_v1,
        const SimdVec4ca68c0& a_v2,
        const SimdVec4ca68c0& a_v3,
        SimdVec4ca68c0& a_o0,
        SimdVec4ca68c0& a_o1,
        SimdVec4ca68c0& a_o2,
        SimdVec4ca68c0& a_o3)
    {
        FourTransposedVecs q;
        FourTransposedVecs v;
        q.Set(a_q0.m_vec, a_q1.m_vec, a_q2.m_vec, a_q3.m_vec);
        // negate real W lane to apply inverse quaternion rotation
        q.m_lanes[3].SetXor(q.m_lanes[3], g_signMask1864da0);
        v.Set(a_v0, a_v1, a_v2, a_v3);

        SimdVec4ca68c0 negQ;
        negQ.m_quad = kNegQuarter;

        SimdVec4ca68c0 qx2;
        SimdVec4ca68c0 qy2;
        SimdVec4ca68c0 qz2;
        qx2.SetAddMul(negQ, q.m_lanes[0], q.m_lanes[0]);
        qy2.SetAddMul(negQ, q.m_lanes[1], q.m_lanes[1]);
        qz2.SetAddMul(negQ, q.m_lanes[2], q.m_lanes[2]);

        SimdVec4ca68c0 vxq;
        SimdVec4ca68c0 vyq;
        SimdVec4ca68c0 vzq;
        vxq.SetMul(v.m_lanes[0], q.m_lanes[0]);
        vyq.SetMul(v.m_lanes[1], q.m_lanes[1]);
        vzq.SetMul(v.m_lanes[2], q.m_lanes[2]);

        SimdVec4ca68c0 cx;
        SimdVec4ca68c0 cy;
        SimdVec4ca68c0 cz;
        cx.SetMul(v.m_lanes[2], q.m_lanes[1]);
        cx.SetSubMul(cx, v.m_lanes[1], q.m_lanes[2]);
        cy.SetMul(v.m_lanes[0], q.m_lanes[2]);
        cy.SetSubMul(cy, v.m_lanes[2], q.m_lanes[0]);
        cz.SetMul(v.m_lanes[1], q.m_lanes[0]);
        cz.SetSubMul(cz, v.m_lanes[0], q.m_lanes[1]);

        SimdVec4ca68c0 sYZ;
        SimdVec4ca68c0 sXZ;
        SimdVec4ca68c0 sXY;
        sYZ.SetAdd(vzq, vyq);
        sXZ.SetAdd(vzq, vxq);
        sXY.SetAdd(vyq, vxq);

        SimdVec4ca68c0 qYZ;
        SimdVec4ca68c0 qXZ;
        SimdVec4ca68c0 qXY;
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
}

// Rotate an array of vectors by the inverse of an array of quaternions four at a time.
void InvRotateVectorsByQuatsBatchca68c0(
    SimdVec4ca68c0* a_dst,
    const SimdQuatca68c0* a_q,
    const SimdVec4ca68c0* a_v,
    int a_count)
{
    const int numQuads = (a_count + 3) / 4;
    for (int i = 0; i < numQuads; ++i, a_dst += 4, a_q += 4, a_v += 4) {
        InvRotateFourVectors(
            a_q[0], a_q[1], a_q[2], a_q[3],
            a_v[0], a_v[1], a_v[2], a_v[3],
            a_dst[0], a_dst[1], a_dst[2], a_dst[3]);
    }
}

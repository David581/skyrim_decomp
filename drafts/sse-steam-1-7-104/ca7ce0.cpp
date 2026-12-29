// Near miss: 76.45% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca7ce0 BlendTransformsca7ce0
// Adapted bodies: none.
// FourTransposedVecs, ComputeBlendFactorAndWeights, CopyFourTransforms, RotateFourVectors, MulFourQuatPoints, MulFourQuats, MulFourQuatsInverse, LerpFourVectors, LerpFourTranslations, LerpFourScales, EvalSinPoly, EvalAcosPoly, NlerpFourQuats, SlerpFourQuats, SetMulFourTransforms, SetMulInverseFourTransforms, BlendFourNlerp, BlendFourSlerp, LerpFourTransVectors, kShuffleLowPair, kShuffleHighPair, kShuffleEvenLanes, kShuffleOddLanes, kSlerpNegOne, kSlerpThreshold, kLerpNegOne, kSinCoeff3, kSinCoeff5, kAcosCoeff0, kAcosCoeff1, kAcosCoeff2, kAcosCoeff3, kNegQuarter: GUESS(low)
#include "include/ca7ce0/FreeFunction_ca7ce0.h"

static const __m128 kSlerpNegOne = { -1.0f, -1.0f, -1.0f, -1.0f };
static const __m128 kSlerpThreshold = { 0.999999881f, 0.999999881f, 0.999999881f, 0.999999881f };
const __m128 kLerpNegOne = { -1.0f, -1.0f, -1.0f, -1.0f };
const __m128 kSinCoeff3 = { -0.16605f, -0.16605f, -0.16605f, -0.16605f };
const __m128 kSinCoeff5 = { 0.00761f, 0.00761f, 0.00761f, 0.00761f };
static const __m128 kAcosCoeff0 = { 1.57073f, 1.57073f, 1.57073f, 1.57073f };
static const __m128 kAcosCoeff1 = { -0.212114f, -0.212114f, -0.212114f, -0.212114f };
static const __m128 kAcosCoeff2 = { 0.074261f, 0.074261f, 0.074261f, 0.074261f };
static const __m128 kAcosCoeff3 = { -0.0187293f, -0.0187293f, -0.0187293f, -0.0187293f };
static const __m128 kNegQuarter = { -0.25f, -0.25f, -0.25f, -0.25f };

namespace
{
    constexpr int kShuffleLowPair = _MM_SHUFFLE(1, 0, 1, 0);
    constexpr int kShuffleHighPair = _MM_SHUFFLE(3, 2, 3, 2);
    constexpr int kShuffleEvenLanes = _MM_SHUFFLE(2, 0, 2, 0);
    constexpr int kShuffleOddLanes = _MM_SHUFFLE(3, 1, 3, 1);

    __forceinline void Transpose4VecTS(SimdVec4ca7ce0& a_v0, SimdVec4ca7ce0& a_v1, SimdVec4ca7ce0& a_v2, SimdVec4ca7ce0& a_v3) // Havok SIMD inline operation
    {
        SimdVec4ca7ce0 t0, t1, t2, t3;
        t0.m_quad = _mm_shuffle_ps(a_v0.m_quad, a_v1.m_quad, kShuffleLowPair); // Havok SIMD inline operation
        t1.m_quad = _mm_shuffle_ps(a_v0.m_quad, a_v1.m_quad, kShuffleHighPair); // Havok SIMD inline operation
        t2.m_quad = _mm_shuffle_ps(a_v2.m_quad, a_v3.m_quad, kShuffleLowPair); // Havok SIMD inline operation
        t3.m_quad = _mm_shuffle_ps(a_v2.m_quad, a_v3.m_quad, kShuffleHighPair); // Havok SIMD inline operation
        a_v0.m_quad = _mm_shuffle_ps(t0.m_quad, t2.m_quad, kShuffleEvenLanes); // Havok SIMD inline operation
        a_v1.m_quad = _mm_shuffle_ps(t0.m_quad, t2.m_quad, kShuffleOddLanes); // Havok SIMD inline operation
        a_v2.m_quad = _mm_shuffle_ps(t1.m_quad, t3.m_quad, kShuffleEvenLanes); // Havok SIMD inline operation
        a_v3.m_quad = _mm_shuffle_ps(t1.m_quad, t3.m_quad, kShuffleOddLanes); // Havok SIMD inline operation
    }

    __forceinline void Transpose4VecM128(SimdVec4ca7ce0& a_v0, SimdVec4ca7ce0& a_v1, SimdVec4ca7ce0& a_v2, SimdVec4ca7ce0& a_v3) // Havok SIMD inline operation
    {
        const __m128 t0 = _mm_shuffle_ps(a_v0.m_quad, a_v1.m_quad, kShuffleLowPair); // Havok SIMD inline operation
        const __m128 t1 = _mm_shuffle_ps(a_v0.m_quad, a_v1.m_quad, kShuffleHighPair); // Havok SIMD inline operation
        const __m128 t2 = _mm_shuffle_ps(a_v2.m_quad, a_v3.m_quad, kShuffleLowPair); // Havok SIMD inline operation
        const __m128 t3 = _mm_shuffle_ps(a_v2.m_quad, a_v3.m_quad, kShuffleHighPair); // Havok SIMD inline operation
        a_v0.m_quad = _mm_shuffle_ps(t0, t2, kShuffleEvenLanes); // Havok SIMD inline operation
        a_v1.m_quad = _mm_shuffle_ps(t0, t2, kShuffleOddLanes); // Havok SIMD inline operation
        a_v2.m_quad = _mm_shuffle_ps(t1, t3, kShuffleEvenLanes); // Havok SIMD inline operation
        a_v3.m_quad = _mm_shuffle_ps(t1, t3, kShuffleOddLanes); // Havok SIMD inline operation
    }

    __forceinline SimdVec4Cmpca7ce0 CmpLess(__m128 a_left, __m128 a_right) // Havok SIMD inline operation
    {
        SimdVec4Cmpca7ce0 cmp;
        cmp.m_mask = _mm_cmplt_ps(a_left, a_right); // Havok SIMD inline operation
        return cmp;
    }

    __forceinline SimdVec4ca7ce0 MulVec(const SimdVec4ca7ce0& a_left, const SimdVec4ca7ce0& a_right) // Havok SIMD inline operation
    {
        SimdVec4ca7ce0 out;
        out.SetMul(a_left, a_right);
        return out;
    }

    __forceinline SimdVec4ca7ce0 AddVec(const SimdVec4ca7ce0& a_left, const SimdVec4ca7ce0& a_right) // Havok SIMD inline operation
    {
        SimdVec4ca7ce0 out;
        out.SetAdd(a_left, a_right);
        return out;
    }

    __forceinline SimdVec4ca7ce0 ComputeBlendFactorAndWeights( // Havok SIMD inline operation
        SimdVec4ca7ce0& a_weightOut,
        const SimdVec4ca7ce0& a_alpha,
        const SimdVec4ca7ce0& a_weightA,
        const SimdVec4ca7ce0& a_weightB)
    {
        SimdVec4ca7ce0 one;
        one.m_quad = g_quadConstants[29];
        const __m128& wa = a_weightA.m_quad;
        SimdVec4Cmpca7ce0 bLessThanA;
        bLessThanA.m_mask = _mm_cmplt_ps(a_weightB.m_quad, wa); // Havok SIMD inline operation
        SimdVec4Cmpca7ce0 aNonPositive;
        aNonPositive.m_mask = _mm_cmple_ps(wa, g_quadConstants[0]); // Havok SIMD inline operation
        SimdVec4ca7ce0 invAlpha;
        invAlpha.SetSub(one, a_alpha);
        SimdVec4Cmpca7ce0 bNonPositive;
        bNonPositive.m_mask = _mm_cmple_ps(a_weightB.m_quad, g_quadConstants[0]); // Havok SIMD inline operation
        SimdVec4Cmpca7ce0 bothNonPositive;
        bothNonPositive.m_mask = _mm_and_ps(bNonPositive.m_mask, aNonPositive.m_mask); // Havok SIMD inline operation

        SimdVec4ca7ce0 numGe;
        SimdVec4ca7ce0 ratioGe;
        SimdVec4ca7ce0 weightGe;
        SimdVec4ca7ce0 numLt;
        SimdVec4ca7ce0 weightLt;
        SimdVec4ca7ce0 selected;
        SimdVec4ca7ce0 alphaAfterA;
        SimdVec4ca7ce0 alphaAfterB;
        SimdVec4ca7ce0 alphaOut;
        SimdVec4ca7ce0 invSelected;
        SimdVec4ca7ce0 blendedWeight;
        SimdVec4ca7ce0 weightAfterA;

        numGe.SetMul(invAlpha, a_weightA);
        ratioGe.SetDiv(numGe, a_weightB);
        weightGe.SetSub(one, ratioGe);

        numLt.SetMul(a_weightB, a_alpha);
        weightLt.SetDiv(numLt, a_weightA);

        selected.SetSelect(bLessThanA, weightLt, weightGe);
        alphaAfterA.SetSelect(aNonPositive, one, selected);
        alphaAfterB.SetSelect(bNonPositive, SimdVec4ca7ce0{ g_quadConstants[28] }, alphaAfterA);
        alphaOut.SetSelect(bothNonPositive, a_alpha, alphaAfterB);

        invSelected.SetSub(one, selected);
        blendedWeight.SetMul(invSelected, a_weightA);
        blendedWeight.SetAddMul(blendedWeight, a_weightB, selected);
        weightAfterA.SetSelect(aNonPositive, a_weightB, blendedWeight);
        a_weightOut.SetSelect(bNonPositive, a_weightA, weightAfterA);
        return alphaOut;
    }

    struct FourTransposedVecs
    {
        SimdVec4ca7ce0 m_lanes[4];

        __forceinline void Set( // Havok SIMD inline operation
            SimdVec4ca7ce0 a_v0,
            SimdVec4ca7ce0 a_v1,
            SimdVec4ca7ce0 a_v2,
            SimdVec4ca7ce0 a_v3)
        {
            const __m128 t0 = _mm_shuffle_ps(a_v0.m_quad, a_v1.m_quad, kShuffleLowPair); // Havok SIMD inline operation
            const __m128 t1 = _mm_shuffle_ps(a_v0.m_quad, a_v1.m_quad, kShuffleHighPair); // Havok SIMD inline operation
            const __m128 t2 = _mm_shuffle_ps(a_v2.m_quad, a_v3.m_quad, kShuffleLowPair); // Havok SIMD inline operation
            const __m128 t3 = _mm_shuffle_ps(a_v2.m_quad, a_v3.m_quad, kShuffleHighPair); // Havok SIMD inline operation
            m_lanes[0].m_quad = _mm_shuffle_ps(t0, t2, kShuffleEvenLanes); // Havok SIMD inline operation
            m_lanes[1].m_quad = _mm_shuffle_ps(t0, t2, kShuffleOddLanes); // Havok SIMD inline operation
            m_lanes[2].m_quad = _mm_shuffle_ps(t1, t3, kShuffleEvenLanes); // Havok SIMD inline operation
            m_lanes[3].m_quad = _mm_shuffle_ps(t1, t3, kShuffleOddLanes); // Havok SIMD inline operation
        }

        __forceinline void Extract( // Havok SIMD inline operation
            SimdVec4ca7ce0& a_v0,
            SimdVec4ca7ce0& a_v1,
            SimdVec4ca7ce0& a_v2,
            SimdVec4ca7ce0& a_v3) const
        {
            const __m128 t0 = _mm_shuffle_ps(m_lanes[0].m_quad, m_lanes[1].m_quad, kShuffleLowPair); // Havok SIMD inline operation
            const __m128 t1 = _mm_shuffle_ps(m_lanes[0].m_quad, m_lanes[1].m_quad, kShuffleHighPair); // Havok SIMD inline operation
            const __m128 t2 = _mm_shuffle_ps(m_lanes[2].m_quad, m_lanes[3].m_quad, kShuffleLowPair); // Havok SIMD inline operation
            const __m128 t3 = _mm_shuffle_ps(m_lanes[2].m_quad, m_lanes[3].m_quad, kShuffleHighPair); // Havok SIMD inline operation
            a_v0.m_quad = _mm_shuffle_ps(t0, t2, kShuffleEvenLanes); // Havok SIMD inline operation
            a_v1.m_quad = _mm_shuffle_ps(t0, t2, kShuffleOddLanes); // Havok SIMD inline operation
            a_v2.m_quad = _mm_shuffle_ps(t1, t3, kShuffleEvenLanes); // Havok SIMD inline operation
            a_v3.m_quad = _mm_shuffle_ps(t1, t3, kShuffleOddLanes); // Havok SIMD inline operation
        }

        __forceinline void Dot4(const FourTransposedVecs& a_other, SimdVec4ca7ce0& a_out) const // Havok SIMD inline operation
        {
            SimdVec4ca7ce0 dotsX, dotsY, dotsZ, dotsW;
            dotsY.SetMul(m_lanes[1], a_other.m_lanes[1]);
            dotsX.SetMul(m_lanes[0], a_other.m_lanes[0]);
            dotsZ.SetMul(m_lanes[2], a_other.m_lanes[2]);
            dotsW.SetMul(m_lanes[3], a_other.m_lanes[3]);
            a_out.SetAdd(dotsY, dotsX);
            a_out.SetAdd(a_out, dotsZ);
            a_out.SetAdd(a_out, dotsW);
        }
    };

    __forceinline void CopyFourTransforms(const QsTransformca7ce0* a_src, QsTransformca7ce0* a_dst) // Havok SIMD inline operation
    {
        for (int j = 0; j < 4; ++j) {
            a_dst[j] = a_src[j];
        }
    }

    __forceinline void RotateFourVectors( // Havok SIMD inline operation
        const SimdQuatca7ce0& a_q0, const SimdQuatca7ce0& a_q1, const SimdQuatca7ce0& a_q2, const SimdQuatca7ce0& a_q3,
        const SimdVec4ca7ce0& a_v0, const SimdVec4ca7ce0& a_v1, const SimdVec4ca7ce0& a_v2, const SimdVec4ca7ce0& a_v3,
        SimdVec4ca7ce0& a_o0, SimdVec4ca7ce0& a_o1, SimdVec4ca7ce0& a_o2, SimdVec4ca7ce0& a_o3)
    {
        FourTransposedVecs q;
        FourTransposedVecs v;
        FourTransposedVecs out;
        q.Set(a_q0.m_vec, a_q1.m_vec, a_q2.m_vec, a_q3.m_vec);
        v.Set(a_v0, a_v1, a_v2, a_v3);

        SimdVec4ca7ce0 negQuarter;
        negQuarter.m_quad = kNegQuarter;

        SimdVec4ca7ce0 qx2;
        SimdVec4ca7ce0 qy2;
        SimdVec4ca7ce0 qz2;
        SimdVec4ca7ce0 vxQx;
        SimdVec4ca7ce0 vyQy;
        SimdVec4ca7ce0 vzQz;
        qx2.SetMul(q.m_lanes[0], q.m_lanes[0]);
        qx2.SetAdd(qx2, negQuarter);
        qy2.SetMul(q.m_lanes[1], q.m_lanes[1]);
        qy2.SetAdd(qy2, negQuarter);
        qz2.SetMul(q.m_lanes[2], q.m_lanes[2]);
        qz2.SetAdd(qz2, negQuarter);
        vxQx.SetMul(v.m_lanes[0], q.m_lanes[0]);
        vyQy.SetMul(v.m_lanes[1], q.m_lanes[1]);
        vzQz.SetMul(v.m_lanes[2], q.m_lanes[2]);

        SimdVec4ca7ce0 cx;
        SimdVec4ca7ce0 sx;
        SimdVec4ca7ce0 tx;
        cx.SetMul(v.m_lanes[2], q.m_lanes[1]);
        cx.SetSubMul(cx, v.m_lanes[1], q.m_lanes[2]);
        cx.Mul(q.m_lanes[3]);
        sx.SetAdd(vzQz, vyQy);
        cx.SetAddMul(cx, sx, q.m_lanes[0]);
        tx.SetAdd(qz2, qy2);
        cx.SetSubMul(cx, tx, v.m_lanes[0]);
        out.m_lanes[0].SetAdd(cx, cx);

        SimdVec4ca7ce0 cy;
        SimdVec4ca7ce0 sy;
        SimdVec4ca7ce0 ty;
        cy.SetMul(v.m_lanes[0], q.m_lanes[2]);
        cy.SetSubMul(cy, v.m_lanes[2], q.m_lanes[0]);
        cy.Mul(q.m_lanes[3]);
        sy.SetAdd(vzQz, vxQx);
        cy.SetAddMul(cy, sy, q.m_lanes[1]);
        ty.SetAdd(qz2, qx2);
        cy.SetSubMul(cy, ty, v.m_lanes[1]);
        out.m_lanes[1].SetAdd(cy, cy);

        SimdVec4ca7ce0 cz;
        SimdVec4ca7ce0 sz;
        SimdVec4ca7ce0 tz;
        cz.SetMul(v.m_lanes[1], q.m_lanes[0]);
        cz.SetSubMul(cz, v.m_lanes[0], q.m_lanes[1]);
        cz.Mul(q.m_lanes[3]);
        sz.SetAdd(vyQy, vxQx);
        cz.SetAddMul(cz, sz, q.m_lanes[2]);
        tz.SetAdd(qy2, qx2);
        cz.SetSubMul(cz, tz, v.m_lanes[2]);
        out.m_lanes[2].SetAdd(cz, cz);

        out.m_lanes[3] = v.m_lanes[3];
        out.Extract(a_o0, a_o1, a_o2, a_o3);
    }

    __forceinline FourTransposedVecs MulFourQuatPoints( // Havok SIMD inline operation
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

    __forceinline void MulFourQuats( // Havok SIMD inline operation
        const SimdQuatca7ce0& a_l0, const SimdQuatca7ce0& a_l1, const SimdQuatca7ce0& a_l2, const SimdQuatca7ce0& a_l3,
        const SimdQuatca7ce0& a_r0, const SimdQuatca7ce0& a_r1, const SimdQuatca7ce0& a_r2, const SimdQuatca7ce0& a_r3,
        SimdQuatca7ce0& a_o0, SimdQuatca7ce0& a_o1, SimdQuatca7ce0& a_o2, SimdQuatca7ce0& a_o3)
    {
        FourTransposedVecs left;
        FourTransposedVecs right;
        left.Set(a_l0.m_vec, a_l1.m_vec, a_l2.m_vec, a_l3.m_vec);
        right.Set(a_r0.m_vec, a_r1.m_vec, a_r2.m_vec, a_r3.m_vec);
        const FourTransposedVecs out = MulFourQuatPoints(left, right);
        out.Extract(a_o0.m_vec, a_o1.m_vec, a_o2.m_vec, a_o3.m_vec);
    }

    __forceinline void MulFourQuatsInverse( // Havok SIMD inline operation
        const SimdQuatca7ce0& a_l0, const SimdQuatca7ce0& a_l1, const SimdQuatca7ce0& a_l2, const SimdQuatca7ce0& a_l3,
        const SimdQuatca7ce0& a_r0, const SimdQuatca7ce0& a_r1, const SimdQuatca7ce0& a_r2, const SimdQuatca7ce0& a_r3,
        SimdQuatca7ce0& a_o0, SimdQuatca7ce0& a_o1, SimdQuatca7ce0& a_o2, SimdQuatca7ce0& a_o3)
    {
        FourTransposedVecs left;
        FourTransposedVecs right;
        left.Set(a_l0.m_vec, a_l1.m_vec, a_l2.m_vec, a_l3.m_vec);
        right.Set(a_r0.m_vec, a_r1.m_vec, a_r2.m_vec, a_r3.m_vec);
        right.m_lanes[3].SetXor(right.m_lanes[3], _mm_set1_ps(-0.0f)); // Havok SIMD inline operation
        const FourTransposedVecs out = MulFourQuatPoints(left, right);
        out.Extract(a_o0.m_vec, a_o1.m_vec, a_o2.m_vec, a_o3.m_vec);
    }

    __forceinline void LerpFourVectors( // Havok SIMD inline operation
        const QsTransformca7ce0* a_a,
        const QsTransformca7ce0* a_b,
        const SimdVec4ca7ce0& a_alpha,
        QsTransformca7ce0* a_dst)
    {
        SimdVec4ca7ce0 ax = a_a[0].scale, ay = a_a[1].scale, az = a_a[2].scale, aw = a_a[3].scale;
        SimdVec4ca7ce0 by = a_b[1].scale, bx = a_b[0].scale, bz = a_b[2].scale, bw = a_b[3].scale;
        FourTransposedVecs out;
        Transpose4VecM128(ax, ay, az, aw);
        Transpose4VecM128(bx, by, bz, bw);

        SimdVec4ca7ce0 one;
        SimdVec4ca7ce0 invAlpha;
        one.m_quad = g_quadConstants[29];
        invAlpha.SetSub(one, a_alpha);

        ax.Mul(invAlpha);
        bx.Mul(a_alpha);
        out.m_lanes[0].SetAdd(ax, bx);
        ay.Mul(invAlpha);
        by.Mul(a_alpha);
        out.m_lanes[1].SetAdd(ay, by);
        az.Mul(invAlpha);
        bz.Mul(a_alpha);
        out.m_lanes[2].SetAdd(az, bz);
        aw.Mul(invAlpha);
        bw.Mul(a_alpha);
        out.m_lanes[3].SetAdd(aw, bw);
        out.Extract(a_dst[0].scale, a_dst[1].scale, a_dst[2].scale, a_dst[3].scale);
    }

    __forceinline SimdVec4ca7ce0 EvalSinPoly( // Havok SIMD inline operation
        const SimdVec4ca7ce0& a_u,
        const SimdVec4ca7ce0& a_c3,
        const SimdVec4ca7ce0& a_c5,
        const SimdVec4ca7ce0& a_one)
    {
        SimdVec4ca7ce0 u2;
        u2.SetMul(a_u, a_u);
        return MulVec(AddVec(a_one, MulVec(AddVec(a_c3, MulVec(a_c5, u2)), u2)), a_u);
    }

    __forceinline SimdVec4ca7ce0 EvalAcosPoly(const SimdVec4ca7ce0& a_x, const SimdVec4ca7ce0& a_c3) // Havok SIMD inline operation
    {
        SimdVec4ca7ce0 c0;
        SimdVec4ca7ce0 c1;
        SimdVec4ca7ce0 c2;
        c0.m_quad = kAcosCoeff0;
        c1.m_quad = kAcosCoeff1;
        c2.m_quad = kAcosCoeff2;
        SimdVec4ca7ce0 r;
        r.SetMul(a_c3, a_x);
        r.SetAdd(r, c2);
        r.Mul(a_x);
        r.SetAdd(r, c1);
        r = MulVec(r, a_x);
        r = AddVec(r, c0);
        return r;
    }

    __forceinline FourTransposedVecs ComputeNlerpFourQuats( // Havok SIMD inline operation
        const QsTransformca7ce0* a_a,
        const QsTransformca7ce0* a_b,
        const SimdVec4ca7ce0& a_alpha)
    {
        FourTransposedVecs a;
        FourTransposedVecs b;
        FourTransposedVecs out;
        SimdQuatca7ce0 qA3 = a_a[3].rotation;
        a.Set(a_a[0].rotation.m_vec, a_a[1].rotation.m_vec, a_a[2].rotation.m_vec, qA3.m_vec);
        b.Set(a_b[0].rotation.m_vec, a_b[1].rotation.m_vec, a_b[2].rotation.m_vec, a_b[3].rotation.m_vec);
        SimdVec4ca7ce0 dot;
        b.Dot4(a, dot);
        const SimdVec4Cmpca7ce0 negMask = CmpLess(dot.m_quad, _mm_setzero_ps()); // Havok SIMD inline operation
        SimdVec4ca7ce0 one;
        SimdVec4ca7ce0 negOne;
        SimdVec4ca7ce0 sign;
        SimdVec4ca7ce0 invAlpha;
        SimdVec4ca7ce0 wA;
        one.m_quad = g_quadConstants[29];
        negOne.m_quad = kLerpNegOne;
        sign.SetSelect(negMask, negOne, one);
        invAlpha.SetSub(one, a_alpha);
        b.m_lanes[0].SetMul(b.m_lanes[0], a_alpha);
        b.m_lanes[1].SetMul(b.m_lanes[1], a_alpha);
        b.m_lanes[2].SetMul(b.m_lanes[2], a_alpha);
        b.m_lanes[3].SetMul(b.m_lanes[3], a_alpha);
        wA.SetMul(sign, invAlpha);
        out.m_lanes[0].SetAddMul(b.m_lanes[0], wA, a.m_lanes[0]);
        out.m_lanes[1].SetAddMul(b.m_lanes[1], wA, a.m_lanes[1]);
        out.m_lanes[2].SetAddMul(b.m_lanes[2], wA, a.m_lanes[2]);
        out.m_lanes[3].SetAddMul(b.m_lanes[3], wA, a.m_lanes[3]);
        return out;
    }

    __forceinline void NlerpFourQuats( // Havok SIMD inline operation
        const QsTransformca7ce0* a_a,
        const QsTransformca7ce0* a_b,
        const SimdVec4ca7ce0& a_alpha,
        QsTransformca7ce0* a_dst)
    {
        const FourTransposedVecs out = ComputeNlerpFourQuats(a_a, a_b, a_alpha);
        out.Extract(a_dst[0].rotation.m_vec, a_dst[1].rotation.m_vec, a_dst[2].rotation.m_vec, a_dst[3].rotation.m_vec);
    }

    __forceinline void SlerpFourQuats( // Havok SIMD inline operation
        const SimdQuatca7ce0& a_a0, const SimdQuatca7ce0& a_a1, const SimdQuatca7ce0& a_a2, const SimdQuatca7ce0& a_a3,
        const SimdQuatca7ce0& a_b0, const SimdQuatca7ce0& a_b1, const SimdQuatca7ce0& a_b2, const SimdQuatca7ce0& a_b3,
        const SimdVec4ca7ce0& a_alpha,
        SimdQuatca7ce0& a_o0, SimdQuatca7ce0& a_o1, SimdQuatca7ce0& a_o2, SimdQuatca7ce0& a_o3)
    {
        SimdVec4ca7ce0 aw = a_a3.m_vec, ay = a_a1.m_vec, az = a_a2.m_vec, ax = a_a0.m_vec;
        SimdVec4ca7ce0 bx = a_b0.m_vec, by = a_b1.m_vec, bz = a_b2.m_vec, bw = a_b3.m_vec;
        FourTransposedVecs out;
        Transpose4VecTS(ax, ay, az, aw);
        Transpose4VecTS(bx, by, bz, bw);
        SimdVec4ca7ce0 dot, dotsX, dotsY, dotsZ, dotsW;
        dotsX.SetMul(bx, ax);
        dotsY.SetMul(by, ay);
        dotsZ.SetMul(bz, az);
        dotsW.SetMul(bw, aw);
        dot.SetAdd(dotsX, dotsY);
        dot.SetAdd(dot, dotsZ);
        dot.SetAdd(dot, dotsW);

        SimdVec4ca7ce0 one;
        SimdVec4ca7ce0 negOne;
        SimdVec4ca7ce0 sign;
        SimdVec4ca7ce0 absDot;
        SimdVec4ca7ce0 oneMinusDot;
        SimdVec4ca7ce0 rsqrtVal;
        SimdVec4ca7ce0 invAlpha;
        SimdVec4ca7ce0 angle;
        SimdVec4ca7ce0 t0;
        SimdVec4ca7ce0 t1;
        SimdVec4ca7ce0 sinAngle;
        SimdVec4ca7ce0 d1;
        SimdVec4ca7ce0 d0;
        SimdVec4ca7ce0 w1;
        SimdVec4ca7ce0 w0;
        SimdVec4ca7ce0 zero;

        one.m_quad = g_quadConstants[29];
        zero.m_quad = g_quadConstants[28];
        negOne.m_quad = kSlerpNegOne;
        sign.SetSelect(CmpLess(dot.m_quad, _mm_setzero_ps()), negOne, one); // Havok SIMD inline operation
        SimdVec4ca7ce0 acosC3;
        acosC3.m_quad = kAcosCoeff3;
        absDot.SetMul(dot, sign);
        oneMinusDot.SetSub(one, absDot);
        invAlpha.SetSub(one, a_alpha);
        rsqrtVal.m_quad = ReciprocalSquareRootcb1250(oneMinusDot.m_quad);
        angle.SetDiv(EvalAcosPoly(absDot, acosC3), rsqrtVal);

        t1.SetMul(a_alpha, angle);
        t0.SetMul(invAlpha, angle);
        sinAngle = EvalSinPoly(angle, SimdVec4ca7ce0{ kSinCoeff3 }, SimdVec4ca7ce0{ kSinCoeff5 }, one);
        const SimdVec4ca7ce0 sinT0 = EvalSinPoly(t0, SimdVec4ca7ce0{ kSinCoeff3 }, SimdVec4ca7ce0{ kSinCoeff5 }, one);
        const SimdVec4ca7ce0 sinT1 = EvalSinPoly(t1, SimdVec4ca7ce0{ kSinCoeff3 }, SimdVec4ca7ce0{ kSinCoeff5 }, one);

        const SimdVec4Cmpca7ce0 nearOne = CmpLess(kSlerpThreshold, absDot.m_quad);
        d1.SetDiv(sinT1, sinAngle);
        w1.SetSelect(nearOne, one, d1);
        d0.SetDiv(sinT0, sinAngle);
        w0.SetSelect(nearOne, zero, d0);

        SimdVec4ca7ce0 sb0, sb1, sb2, sb3;
        sb0.SetMul(sign, bx);
        sb0.Mul(w1);
        out.m_lanes[0].SetAddMul(sb0, w0, ax);
        sb1.SetMul(sign, by);
        sb1.Mul(w1);
        out.m_lanes[1].SetAddMul(sb1, w0, ay);
        sb2.SetMul(sign, bz);
        sb2.Mul(w1);
        out.m_lanes[2].SetAddMul(sb2, w0, az);
        sb3.SetMul(sign, bw);
        sb3.Mul(w1);
        out.m_lanes[3].SetAddMul(sb3, w0, aw);
        out.Extract(a_o0.m_vec, a_o1.m_vec, a_o2.m_vec, a_o3.m_vec);
    }

    __forceinline void SetMulFourTransforms( // Havok SIMD inline operation
        const QsTransformca7ce0& a_a0, const QsTransformca7ce0& a_a1, const QsTransformca7ce0& a_a2, const QsTransformca7ce0& a_a3,
        const QsTransformca7ce0& a_b0, const QsTransformca7ce0& a_b1, const QsTransformca7ce0& a_b2, const QsTransformca7ce0& a_b3,
        QsTransformca7ce0& a_t0, QsTransformca7ce0& a_t1, QsTransformca7ce0& a_t2, QsTransformca7ce0& a_t3)
    {
        QsTransformca7ce0 r0, r1, r2, r3;
        SimdVec4ca7ce0 rot0, rot1, rot2, rot3;
        SimdQuatca7ce0 v0 = a_a2.rotation;
        SimdQuatca7ce0 v1 = a_a0.rotation;
        RotateFourVectors(
            v1, a_a1.rotation, v0, a_a3.rotation,
            a_b0.translation, a_b1.translation, a_b2.translation, a_b3.translation,
            rot0, rot1, rot2, rot3);
        r0.translation.SetAdd(rot0, a_a0.translation);
        r1.translation.SetAdd(rot1, a_a1.translation);
        r2.translation.SetAdd(rot2, a_a2.translation);
        r3.translation.SetAdd(rot3, a_a3.translation);

        MulFourQuats(
            v1, a_a1.rotation, v0, a_a3.rotation,
            a_b0.rotation, a_b1.rotation, a_b2.rotation, a_b3.rotation,
            r0.rotation, r1.rotation, r2.rotation, r3.rotation);

        r0.scale = a_b0.scale;
        r0.scale.Mul(a_a0.scale);
        r1.scale = a_b1.scale;
        r1.scale.Mul(a_a1.scale);
        r2.scale = a_b2.scale;
        r2.scale.Mul(a_a2.scale);
        r3.scale = a_b3.scale;
        r3.scale.Mul(a_a3.scale);

        a_t0.translation.m_quad = r0.translation.m_quad;
        a_t0.scale.m_quad = r0.scale.m_quad;
        a_t0.rotation.m_vec.m_quad = r0.rotation.m_vec.m_quad;
        a_t1.scale.m_quad = r1.scale.m_quad;
        a_t1.translation.m_quad = r1.translation.m_quad;
        a_t1.rotation.m_vec.m_quad = r1.rotation.m_vec.m_quad;
        a_t2.scale.m_quad = r2.scale.m_quad;
        a_t2.translation.m_quad = r2.translation.m_quad;
        a_t2.rotation.m_vec.m_quad = r2.rotation.m_vec.m_quad;
        a_t3.scale.m_quad = r3.scale.m_quad;
        a_t3.translation.m_quad = r3.translation.m_quad;
        a_t3.rotation.m_vec.m_quad = r3.rotation.m_vec.m_quad;
    }

    __forceinline void SetMulInverseFourTransforms( // Havok SIMD inline operation
        const QsTransformca7ce0& a_a0, const QsTransformca7ce0& a_a1, const QsTransformca7ce0& a_a2, const QsTransformca7ce0& a_a3,
        const QsTransformca7ce0& a_b0, const QsTransformca7ce0& a_b1, const QsTransformca7ce0& a_b2, const QsTransformca7ce0& a_b3,
        QsTransformca7ce0& a_t0, QsTransformca7ce0& a_t1, QsTransformca7ce0& a_t2, QsTransformca7ce0& a_t3)
    {
        QsTransformca7ce0 r1, r3, r2, r0;
        SimdVec4ca7ce0 rot0, rot1, rot2, rot3;
        SimdQuatca7ce0 q2;
        MulFourQuatsInverse(
            a_a0.rotation, a_a1.rotation, a_a2.rotation, a_a3.rotation,
            a_b0.rotation, a_b1.rotation, a_b2.rotation, a_b3.rotation,
            r0.rotation, r1.rotation, q2, r3.rotation);

        RotateFourVectors(
            r0.rotation, r1.rotation, q2, r3.rotation,
            a_b0.translation, a_b1.translation, a_b2.translation, a_b3.translation,
            rot0, rot1, rot2, rot3);
        r0.translation.SetSub(a_a0.translation, rot0);
        r2.translation.SetSub(a_a2.translation, rot2);
        r1.translation.SetSub(a_a1.translation, rot1);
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
        a_t2.rotation.m_vec.m_quad = q2.m_vec.m_quad;
        a_t2.scale.m_quad = r2.scale.m_quad;
        a_t3.translation.m_quad = r3.translation.m_quad;
        a_t3.rotation.m_vec.m_quad = r3.rotation.m_vec.m_quad;
        a_t3.scale.m_quad = r3.scale.m_quad;
    }

    __forceinline void LerpFourTransVectors( // Havok SIMD inline operation
        const QsTransformca7ce0* a_a,
        const QsTransformca7ce0* a_b,
        const SimdVec4ca7ce0& a_alpha,
        QsTransformca7ce0* a_dst)
    {
        SimdVec4ca7ce0 ax = a_a[0].translation, ay = a_a[1].translation, aw = a_a[3].translation, az = a_a[2].translation;
        SimdVec4ca7ce0 bx = a_b[0].translation, by = a_b[1].translation, bz = a_b[2].translation, bw = a_b[3].translation;
        FourTransposedVecs out;
        Transpose4VecM128(ax, ay, az, aw);
        Transpose4VecM128(bx, by, bz, bw);

        SimdVec4ca7ce0 one;
        SimdVec4ca7ce0 invAlpha;
        one.m_quad = g_quadConstants[29];
        invAlpha.SetSub(one, a_alpha);

        ax.Mul(invAlpha);
        bx.Mul(a_alpha);
        out.m_lanes[0].SetAdd(ax, bx);
        ay.Mul(invAlpha);
        by.Mul(a_alpha);
        out.m_lanes[1].SetAdd(ay, by);
        az.Mul(invAlpha);
        bz.Mul(a_alpha);
        out.m_lanes[2].SetAdd(az, bz);
        aw.Mul(invAlpha);
        bw.Mul(a_alpha);
        out.m_lanes[3].SetAdd(aw, bw);
        out.Extract(a_dst[0].translation, a_dst[1].translation, a_dst[2].translation, a_dst[3].translation);
    }

    __forceinline void LerpFourTranslations( // Havok SIMD inline operation
        const QsTransformca7ce0* a_srcA,
        const QsTransformca7ce0* a_tmp,
        const SimdVec4ca7ce0& a_alpha,
        QsTransformca7ce0* a_dst)
    {
        LerpFourTransVectors(a_srcA, a_tmp, a_alpha, a_dst);
    }

    __forceinline void LerpFourScales( // Havok SIMD inline operation
        const QsTransformca7ce0* a_srcA,
        const QsTransformca7ce0* a_tmp,
        const SimdVec4ca7ce0& a_alpha,
        QsTransformca7ce0* a_dst)
    {
        LerpFourVectors(a_srcA, a_tmp, a_alpha, a_dst);
    }

    __forceinline void BlendFourNlerp( // Havok SIMD inline operation
        const QsTransformca7ce0* a_srcA,
        const QsTransformca7ce0* a_tmp,
        const SimdVec4ca7ce0& a_alpha,
        QsTransformca7ce0* a_dst)
    {
        LerpFourTranslations(a_srcA, a_tmp, a_alpha, a_dst);
        NlerpFourQuats(a_srcA, a_tmp, a_alpha, a_dst);
        LerpFourScales(a_srcA, a_tmp, a_alpha, a_dst);
    }

    __forceinline void BlendFourSlerp( // Havok SIMD inline operation
        const QsTransformca7ce0* a_srcA,
        const QsTransformca7ce0* a_tmp,
        const SimdVec4ca7ce0& a_alpha,
        QsTransformca7ce0* a_dst)
    {
        LerpFourTranslations(a_srcA, a_tmp, a_alpha, a_dst);
        SlerpFourQuats(
            a_srcA[0].rotation, a_srcA[1].rotation, a_srcA[2].rotation, a_srcA[3].rotation,
            a_tmp[0].rotation, a_tmp[1].rotation, a_tmp[2].rotation, a_tmp[3].rotation,
            a_alpha,
            a_dst[0].rotation, a_dst[1].rotation, a_dst[2].rotation, a_dst[3].rotation);
        LerpFourScales(a_srcA, a_tmp, a_alpha, a_dst);
    }
}

void BlendTransformsca7ce0(
    QsTransformca7ce0* a_dst,
    SimdVec4ca7ce0* a_dstWeights,
    const QsTransformca7ce0* a_srcA,
    const SimdVec4ca7ce0* a_srcWeightsA,
    const QsTransformca7ce0* a_srcB,
    const SimdVec4ca7ce0* a_srcWeightsB,
    const SimdVec4ca7ce0* a_alpha,
    int a_numElements,
    int a_blendMode,
    int a_rotationMode)
{
    const int kRotationNlerp = 0;
    const int kRotationSlerp = 1;
    const int kBlendSubtract = -1;
    const int kBlendNormal = 0;
    const int kBlendAdditive = 1;
    const int kQuadRoundUp = 3;
    const int kQuadStep = 4;
    const int kWeightStep = 1;
    const int kZeroIndex = 0;
    const int kQuadDivisor = 4;
    const int kElem0 = 0;
    const int kElem1 = 1;
    const int kElem2 = 2;
    const int kElem3 = 3;
    const int kQuadBatchSize = 4;
    const int kBroadcastLane = 0;
    if (a_dstWeights == nullptr) {
        if (a_rotationMode == kRotationNlerp) {
            switch (a_blendMode) {
            case kBlendSubtract: {
                SimdVec4ca7ce0 alphaVec;
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(kBroadcastLane, kBroadcastLane, kBroadcastLane, kBroadcastLane)); // Havok SIMD inline operation
                const QsTransformca7ce0* pB = a_srcB;
                const QsTransformca7ce0* pA = a_srcA;
                QsTransformca7ce0* pD = a_dst;
                for (int i = kZeroIndex; i < (a_numElements + kQuadRoundUp) / kQuadDivisor; ++i, pB += kQuadStep, pA += kQuadStep, pD += kQuadStep) {
                    const SimdVec4ca7ce0 eff = alphaVec;
                    QsTransformca7ce0 tmp[kQuadBatchSize];
                    SetMulInverseFourTransforms(pA[kElem0], pA[kElem1], pA[kElem2], pA[kElem3], pB[kElem0], pB[kElem1], pB[kElem2], pB[kElem3], tmp[kElem0], tmp[kElem1], tmp[kElem2], tmp[kElem3]);
                    BlendFourNlerp(pA, tmp, eff, pD);
                }
                break;
            }
            case kBlendNormal: {
                SimdVec4ca7ce0 alphaVec;
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(kBroadcastLane, kBroadcastLane, kBroadcastLane, kBroadcastLane)); // Havok SIMD inline operation
                const QsTransformca7ce0* pB = a_srcB;
                const QsTransformca7ce0* pA = a_srcA;
                QsTransformca7ce0* pD = a_dst;
                for (int i = kZeroIndex; i < (a_numElements + kQuadRoundUp) / kQuadDivisor; ++i, pB += kQuadStep, pA += kQuadStep, pD += kQuadStep) {
                    const SimdVec4ca7ce0 eff = alphaVec;
                    QsTransformca7ce0 tmp[kQuadBatchSize];
                    CopyFourTransforms(pB, tmp);
                    BlendFourNlerp(pA, tmp, eff, pD);
                }
                break;
            }
            case kBlendAdditive: {
                SimdVec4ca7ce0 alphaVec;
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(kBroadcastLane, kBroadcastLane, kBroadcastLane, kBroadcastLane)); // Havok SIMD inline operation
                const QsTransformca7ce0* pB = a_srcB;
                const QsTransformca7ce0* pA = a_srcA;
                QsTransformca7ce0* pD = a_dst;
                for (int i = kZeroIndex; i < (a_numElements + kQuadRoundUp) / kQuadDivisor; ++i, pB += kQuadStep, pA += kQuadStep, pD += kQuadStep) {
                    const SimdVec4ca7ce0 eff = alphaVec;
                    QsTransformca7ce0 tmp[kQuadBatchSize];
                    SetMulFourTransforms(pA[kElem0], pA[kElem1], pA[kElem2], pA[kElem3], pB[kElem0], pB[kElem1], pB[kElem2], pB[kElem3], tmp[kElem0], tmp[kElem1], tmp[kElem2], tmp[kElem3]);
                    BlendFourNlerp(pA, tmp, eff, pD);
                }
                break;
            }
            default:
                break;
            }
        } else if (a_rotationMode == kRotationSlerp) {
            switch (a_blendMode) {
            case kBlendAdditive: {
                SimdVec4ca7ce0 alphaVec;
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(kBroadcastLane, kBroadcastLane, kBroadcastLane, kBroadcastLane)); // Havok SIMD inline operation
                const QsTransformca7ce0* pB = a_srcB;
                const QsTransformca7ce0* pA = a_srcA;
                QsTransformca7ce0* pD = a_dst;
                for (int i = kZeroIndex; i < (a_numElements + kQuadRoundUp) / kQuadDivisor; ++i, pB += kQuadStep, pA += kQuadStep, pD += kQuadStep) {
                    const SimdVec4ca7ce0 eff = alphaVec;
                    QsTransformca7ce0 tmp[kQuadBatchSize];
                    SetMulFourTransforms(pA[kElem0], pA[kElem1], pA[kElem2], pA[kElem3], pB[kElem0], pB[kElem1], pB[kElem2], pB[kElem3], tmp[kElem0], tmp[kElem1], tmp[kElem2], tmp[kElem3]);
                    BlendFourSlerp(pA, tmp, eff, pD);
                }
                break;
            }
            case kBlendNormal: {
                SimdVec4ca7ce0 alphaVec;
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(kBroadcastLane, kBroadcastLane, kBroadcastLane, kBroadcastLane)); // Havok SIMD inline operation
                const QsTransformca7ce0* pB = a_srcB;
                const QsTransformca7ce0* pA = a_srcA;
                QsTransformca7ce0* pD = a_dst;
                for (int i = kZeroIndex; i < (a_numElements + kQuadRoundUp) / kQuadDivisor; ++i, pB += kQuadStep, pA += kQuadStep, pD += kQuadStep) {
                    const SimdVec4ca7ce0 eff = alphaVec;
                    QsTransformca7ce0 tmp[kQuadBatchSize];
                    CopyFourTransforms(pB, tmp);
                    BlendFourSlerp(pA, tmp, eff, pD);
                }
                break;
            }
            case kBlendSubtract: {
                SimdVec4ca7ce0 alphaVec;
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(kBroadcastLane, kBroadcastLane, kBroadcastLane, kBroadcastLane)); // Havok SIMD inline operation
                const QsTransformca7ce0* pB = a_srcB;
                const QsTransformca7ce0* pA = a_srcA;
                QsTransformca7ce0* pD = a_dst;
                for (int i = kZeroIndex; i < (a_numElements + kQuadRoundUp) / kQuadDivisor; ++i, pB += kQuadStep, pA += kQuadStep, pD += kQuadStep) {
                    const SimdVec4ca7ce0 eff = alphaVec;
                    QsTransformca7ce0 tmp[kQuadBatchSize];
                    SetMulInverseFourTransforms(pA[kElem0], pA[kElem1], pA[kElem2], pA[kElem3], pB[kElem0], pB[kElem1], pB[kElem2], pB[kElem3], tmp[kElem0], tmp[kElem1], tmp[kElem2], tmp[kElem3]);
                    BlendFourSlerp(pA, tmp, eff, pD);
                }
                break;
            }
            default:
                break;
            }
        }
    } else {
        if (a_rotationMode == kRotationNlerp) {
            switch (a_blendMode) {
            case kBlendNormal: {
                SimdVec4ca7ce0 alphaVec;
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(kBroadcastLane, kBroadcastLane, kBroadcastLane, kBroadcastLane)); // Havok SIMD inline operation
                SimdVec4ca7ce0* pDW = a_dstWeights;
                const QsTransformca7ce0* pA = a_srcA;
                const QsTransformca7ce0* pB = a_srcB;
                QsTransformca7ce0* pD = a_dst;
                const SimdVec4ca7ce0* pWA = a_srcWeightsA;
                const SimdVec4ca7ce0* pWB = a_srcWeightsB;
                for (int i = kZeroIndex; i < (a_numElements + kQuadRoundUp) / kQuadDivisor; ++i, pDW += kWeightStep, pA += kQuadStep, pB += kQuadStep, pD += kQuadStep, pWA += kWeightStep, pWB += kWeightStep) {
                    const SimdVec4ca7ce0 eff = ComputeBlendFactorAndWeights(*pDW, alphaVec, *pWA, *pWB);
                    QsTransformca7ce0 tmp[kQuadBatchSize];
                    CopyFourTransforms(pB, tmp);
                    BlendFourNlerp(pA, tmp, eff, pD);
                }
                break;
            }
            case kBlendAdditive: {
                SimdVec4ca7ce0 alphaVec;
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(kBroadcastLane, kBroadcastLane, kBroadcastLane, kBroadcastLane)); // Havok SIMD inline operation
                SimdVec4ca7ce0* pDW = a_dstWeights;
                const QsTransformca7ce0* pA = a_srcA;
                const QsTransformca7ce0* pB = a_srcB;
                QsTransformca7ce0* pD = a_dst;
                const SimdVec4ca7ce0* pWA = a_srcWeightsA;
                const SimdVec4ca7ce0* pWB = a_srcWeightsB;
                for (int i = kZeroIndex; i < (a_numElements + kQuadRoundUp) / kQuadDivisor; ++i, pDW += kWeightStep, pA += kQuadStep, pB += kQuadStep, pD += kQuadStep, pWA += kWeightStep, pWB += kWeightStep) {
                    SimdVec4ca7ce0 eff;
                    eff.SetMul(*pWB, alphaVec);
                    pDW->m_quad = pWA->m_quad;
                    QsTransformca7ce0 tmp[kQuadBatchSize];
                    SetMulFourTransforms(pA[kElem0], pA[kElem1], pA[kElem2], pA[kElem3], pB[kElem0], pB[kElem1], pB[kElem2], pB[kElem3], tmp[kElem0], tmp[kElem1], tmp[kElem2], tmp[kElem3]);
                    BlendFourNlerp(pA, tmp, eff, pD);
                }
                break;
            }
            case kBlendSubtract: {
                SimdVec4ca7ce0 alphaVec;
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(kBroadcastLane, kBroadcastLane, kBroadcastLane, kBroadcastLane)); // Havok SIMD inline operation
                SimdVec4ca7ce0* pDW = a_dstWeights;
                const QsTransformca7ce0* pA = a_srcA;
                const QsTransformca7ce0* pB = a_srcB;
                QsTransformca7ce0* pD = a_dst;
                const SimdVec4ca7ce0* pWA = a_srcWeightsA;
                const SimdVec4ca7ce0* pWB = a_srcWeightsB;
                for (int i = kZeroIndex; i < (a_numElements + kQuadRoundUp) / kQuadDivisor; ++i, pDW += kWeightStep, pA += kQuadStep, pB += kQuadStep, pD += kQuadStep, pWA += kWeightStep, pWB += kWeightStep) {
                    SimdVec4ca7ce0 eff;
                    eff.SetMul(*pWB, alphaVec);
                    pDW->m_quad = pWA->m_quad;
                    QsTransformca7ce0 tmp[kQuadBatchSize];
                    SetMulInverseFourTransforms(pA[kElem0], pA[kElem1], pA[kElem2], pA[kElem3], pB[kElem0], pB[kElem1], pB[kElem2], pB[kElem3], tmp[kElem0], tmp[kElem1], tmp[kElem2], tmp[kElem3]);
                    BlendFourNlerp(pA, tmp, eff, pD);
                }
                break;
            }
            default:
                break;
            }
        } else if (a_rotationMode == kRotationSlerp) {
            switch (a_blendMode) {
            case kBlendNormal: {
                SimdVec4ca7ce0 alphaVec;
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(kBroadcastLane, kBroadcastLane, kBroadcastLane, kBroadcastLane)); // Havok SIMD inline operation
                SimdVec4ca7ce0* pDW = a_dstWeights;
                const QsTransformca7ce0* pA = a_srcA;
                const QsTransformca7ce0* pB = a_srcB;
                QsTransformca7ce0* pD = a_dst;
                const SimdVec4ca7ce0* pWA = a_srcWeightsA;
                const SimdVec4ca7ce0* pWB = a_srcWeightsB;
                for (int i = kZeroIndex; i < (a_numElements + kQuadRoundUp) / kQuadDivisor; ++i, pDW += kWeightStep, pA += kQuadStep, pB += kQuadStep, pD += kQuadStep, pWA += kWeightStep, pWB += kWeightStep) {
                    const SimdVec4ca7ce0 eff = ComputeBlendFactorAndWeights(*pDW, alphaVec, *pWA, *pWB);
                    QsTransformca7ce0 tmp[kQuadBatchSize];
                    CopyFourTransforms(pB, tmp);
                    BlendFourSlerp(pA, tmp, eff, pD);
                }
                break;
            }
            case kBlendAdditive: {
                SimdVec4ca7ce0 alphaVec;
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(kBroadcastLane, kBroadcastLane, kBroadcastLane, kBroadcastLane)); // Havok SIMD inline operation
                SimdVec4ca7ce0* pDW = a_dstWeights;
                const QsTransformca7ce0* pA = a_srcA;
                const QsTransformca7ce0* pB = a_srcB;
                QsTransformca7ce0* pD = a_dst;
                const SimdVec4ca7ce0* pWA = a_srcWeightsA;
                const SimdVec4ca7ce0* pWB = a_srcWeightsB;
                for (int i = kZeroIndex; i < (a_numElements + kQuadRoundUp) / kQuadDivisor; ++i, pDW += kWeightStep, pA += kQuadStep, pB += kQuadStep, pD += kQuadStep, pWA += kWeightStep, pWB += kWeightStep) {
                    SimdVec4ca7ce0 eff;
                    eff.SetMul(*pWB, alphaVec);
                    pDW->m_quad = pWA->m_quad;
                    QsTransformca7ce0 tmp[kQuadBatchSize];
                    SetMulFourTransforms(pA[kElem0], pA[kElem1], pA[kElem2], pA[kElem3], pB[kElem0], pB[kElem1], pB[kElem2], pB[kElem3], tmp[kElem0], tmp[kElem1], tmp[kElem2], tmp[kElem3]);
                    BlendFourSlerp(pA, tmp, eff, pD);
                }
                break;
            }
            case kBlendSubtract: {
                SimdVec4ca7ce0 alphaVec;
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(kBroadcastLane, kBroadcastLane, kBroadcastLane, kBroadcastLane)); // Havok SIMD inline operation
                SimdVec4ca7ce0* pDW = a_dstWeights;
                const QsTransformca7ce0* pA = a_srcA;
                const QsTransformca7ce0* pB = a_srcB;
                QsTransformca7ce0* pD = a_dst;
                const SimdVec4ca7ce0* pWA = a_srcWeightsA;
                const SimdVec4ca7ce0* pWB = a_srcWeightsB;
                for (int i = kZeroIndex; i < (a_numElements + kQuadRoundUp) / kQuadDivisor; ++i, pDW += kWeightStep, pA += kQuadStep, pB += kQuadStep, pD += kQuadStep, pWA += kWeightStep, pWB += kWeightStep) {
                    SimdVec4ca7ce0 eff;
                    eff.SetMul(*pWB, alphaVec);
                    pDW->m_quad = pWA->m_quad;
                    QsTransformca7ce0 tmp[kQuadBatchSize];
                    SetMulInverseFourTransforms(pA[kElem0], pA[kElem1], pA[kElem2], pA[kElem3], pB[kElem0], pB[kElem1], pB[kElem2], pB[kElem3], tmp[kElem0], tmp[kElem1], tmp[kElem2], tmp[kElem3]);
                    BlendFourSlerp(pA, tmp, eff, pD);
                }
                break;
            }
            default:
                break;
            }
        }
    }
}

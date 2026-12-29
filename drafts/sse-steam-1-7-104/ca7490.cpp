// Near miss: 59.45% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca7490 BlendFloatsca7490
// Adapted bodies: none.
// SelectFourLanes, ComputeWeightedAlpha, kZeroCompareIndex, kZeroSelectIndex, kOneIndex: GUESS(low)
#include "include/ca7490/FreeFunction_ca7490.h"

#include <cstddef>

namespace
{
    constexpr int kZeroCompareIndex = 0;
    constexpr int kZeroSelectIndex = 28;
    constexpr int kOneIndex = 29;

    // Select lanes from a_ifTrue where a_mask bits are set and from a_ifFalse otherwise.
    inline __m128 SelectFourLanes(__m128 a_mask, __m128 a_ifTrue, __m128 a_ifFalse)
    {
        // masked lanes from true input
        const __m128 truePart = _mm_and_ps(a_mask, a_ifTrue);
        // inverse-masked lanes from false input
        const __m128 falsePart = _mm_andnot_ps(a_mask, a_ifFalse);
        // combined lane selection
        return _mm_or_ps(truePart, falsePart);
    }

    // Compute the effective four-lane blend factor and combined output weight for normal weighted blending.
    inline void ComputeWeightedAlpha(
        SimdFloat4ca7490& a_alphaOut,
        SimdFloat4ca7490& a_weightOut,
        __m128 a_alpha,
        const SimdFloat4ca7490& a_weightA,
        const SimdFloat4ca7490& a_weightB)
    {
        const __m128 weightA = a_weightA.m_quad;
        const __m128 one = g_quadConstants[kOneIndex];
        // detect non-positive lanes in source A weights
        const __m128 aNonPositive = _mm_cmple_ps(weightA, g_quadConstants[kZeroCompareIndex]);
        // detect non-positive lanes in source B weights
        const __m128 bNonPositive = _mm_cmple_ps(a_weightB.m_quad, g_quadConstants[kZeroCompareIndex]);
        // detect lanes where source B weight is smaller than source A weight
        const __m128 bLessThanA = _mm_cmplt_ps(a_weightB.m_quad, weightA);
        // detect lanes where both source weights are non-positive
        const __m128 bothNonPositive = _mm_and_ps(bNonPositive, aNonPositive);

        // complement of the global blend alpha
        const __m128 invAlpha = _mm_sub_ps(one, a_alpha);
        // weighted numerator when source B weight dominates
        const __m128 numGe = _mm_mul_ps(invAlpha, weightA);
        // normalized complement ratio when source B weight dominates
        const __m128 ratioGe = _mm_div_ps(numGe, a_weightB.m_quad);
        // effective weight when source B weight >= source A weight
        const __m128 weightGe = _mm_sub_ps(one, ratioGe);

        // weighted numerator when source A weight dominates
        const __m128 numLt = _mm_mul_ps(a_weightB.m_quad, a_alpha);
        // effective weight when source B weight < source A weight
        const __m128 weightLt = _mm_div_ps(numLt, weightA);
        const __m128 selected = SelectFourLanes(bLessThanA, weightLt, weightGe);

        const __m128 alphaAfterA = SelectFourLanes(aNonPositive, one, selected);
        const __m128 alphaAfterB = SelectFourLanes(bNonPositive, g_quadConstants[kZeroSelectIndex], alphaAfterA);
        a_alphaOut.m_quad = SelectFourLanes(bothNonPositive, a_alpha, alphaAfterB);

        // complement of selected blend factor
        const __m128 invSelected = _mm_sub_ps(one, selected);
        // weighted contribution from source A weight
        const __m128 partA = _mm_mul_ps(invSelected, weightA);
        // weighted contribution from source B weight
        const __m128 partB = _mm_mul_ps(a_weightB.m_quad, selected);
        // combined weight for positive lanes
        const __m128 blendedWeight = _mm_add_ps(partA, partB);

        const __m128 weightAfterA = SelectFourLanes(aNonPositive, a_weightB.m_quad, blendedWeight);
        a_weightOut.m_quad = SelectFourLanes(bNonPositive, weightA, weightAfterA);
    }
}

// Blend four-wide packed float arrays according to optional weights, rotation mode, and blend mode.
void BlendFloatsca7490(
    SimdFloat4ca7490* a_dst,
    SimdFloat4ca7490* a_dstWeights,
    const SimdFloat4ca7490* a_srcA,
    const SimdFloat4ca7490* a_srcWeightsA,
    const SimdFloat4ca7490* a_srcB,
    const SimdFloat4ca7490* a_srcWeightsB,
    const SimdFloat4ca7490* a_alpha,
    int a_numElements,
    int a_blendMode,
    int a_rotationMode)
{
    if (a_dstWeights == nullptr) {
        if (a_rotationMode == 0) {
            switch (a_blendMode) {
            case 0: {
                SimdFloat4ca7490 alphaVec;
                // broadcast scalar blend weight across all four lanes
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(0, 0, 0, 0));
                const int numQuads = (a_numElements + 3) / 4;
                if (numQuads > 0) {
                    std::size_t remaining = static_cast<std::size_t>(numQuads);
                    const SimdFloat4ca7490* pA = a_srcA;
                    const SimdFloat4ca7490* pB = a_srcB;
                    SimdFloat4ca7490* pD = a_dst;
                    do {
                        pD->SetInterpolate(*pA, *pB, alphaVec);
                        ++pA;
                        ++pB;
                        ++pD;
                    } while (--remaining != 0);
                }
                break;
            }
            case 1: {
                SimdFloat4ca7490 alphaVec;
                // broadcast scalar blend weight across all four lanes
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(0, 0, 0, 0));
                const int numQuads = (a_numElements + 3) / 4;
                if (numQuads > 0) {
                    std::size_t remaining = static_cast<std::size_t>(numQuads);
                    const SimdFloat4ca7490* pA = a_srcA;
                    const SimdFloat4ca7490* pB = a_srcB;
                    SimdFloat4ca7490* pD = a_dst;
                    do {
                        SimdFloat4ca7490 sum;
                        sum.SetAdd(*pA, *pB);
                        pD->SetInterpolate(*pA, sum, alphaVec);
                        ++pA;
                        ++pB;
                        ++pD;
                    } while (--remaining != 0);
                }
                break;
            }
            case -1: {
                SimdFloat4ca7490 alphaVec;
                // broadcast scalar blend weight across all four lanes
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(0, 0, 0, 0));
                const int numQuads = (a_numElements + 3) / 4;
                if (numQuads > 0) {
                    std::size_t remaining = static_cast<std::size_t>(numQuads);
                    const SimdFloat4ca7490* pA = a_srcA;
                    const SimdFloat4ca7490* pB = a_srcB;
                    SimdFloat4ca7490* pD = a_dst;
                    do {
                        SimdFloat4ca7490 diff;
                        diff.SetSub(*pA, *pB);
                        pD->SetInterpolate(*pA, diff, alphaVec);
                        ++pA;
                        ++pB;
                        ++pD;
                    } while (--remaining != 0);
                }
                break;
            }
            default:
                break;
            }
        } else if (a_rotationMode == 1) {
            switch (a_blendMode) {
            case 0: {
                SimdFloat4ca7490 alphaVec;
                // broadcast scalar blend weight across all four lanes
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(0, 0, 0, 0));
                const int numQuads = (a_numElements + 3) / 4;
                if (numQuads > 0) {
                    std::size_t remaining = static_cast<std::size_t>(numQuads);
                    const SimdFloat4ca7490* pA = a_srcA;
                    const SimdFloat4ca7490* pB = a_srcB;
                    SimdFloat4ca7490* pD = a_dst;
                    do {
                        pD->SetInterpolate(*pA, *pB, alphaVec);
                        ++pA;
                        ++pB;
                        ++pD;
                    } while (--remaining != 0);
                }
                break;
            }
            case 1: {
                SimdFloat4ca7490 alphaVec;
                // broadcast scalar blend weight across all four lanes
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(0, 0, 0, 0));
                const int numQuads = (a_numElements + 3) / 4;
                if (numQuads > 0) {
                    std::size_t remaining = static_cast<std::size_t>(numQuads);
                    const SimdFloat4ca7490* pA = a_srcA;
                    const SimdFloat4ca7490* pB = a_srcB;
                    SimdFloat4ca7490* pD = a_dst;
                    do {
                        SimdFloat4ca7490 sum;
                        sum.SetAdd(*pA, *pB);
                        pD->SetInterpolate(*pA, sum, alphaVec);
                        ++pA;
                        ++pB;
                        ++pD;
                    } while (--remaining != 0);
                }
                break;
            }
            case -1: {
                SimdFloat4ca7490 alphaVec;
                // broadcast scalar blend weight across all four lanes
                alphaVec.m_quad = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(0, 0, 0, 0));
                const int numQuads = (a_numElements + 3) / 4;
                if (numQuads > 0) {
                    std::size_t remaining = static_cast<std::size_t>(numQuads);
                    const SimdFloat4ca7490* pA = a_srcA;
                    const SimdFloat4ca7490* pB = a_srcB;
                    SimdFloat4ca7490* pD = a_dst;
                    do {
                        SimdFloat4ca7490 diff;
                        diff.SetSub(*pA, *pB);
                        pD->SetInterpolate(*pA, diff, alphaVec);
                        ++pA;
                        ++pB;
                        ++pD;
                    } while (--remaining != 0);
                }
                break;
            }
            default:
                break;
            }
        }
    } else {
        if (a_rotationMode == 0) {
            switch (a_blendMode) {
            case 0: {
                // broadcast scalar blend weight across all four lanes
                const __m128 alphaVec = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(0, 0, 0, 0));
                const int numQuads = (a_numElements + 3) / 4;
                if (numQuads > 0) {
                    std::size_t remaining = static_cast<std::size_t>(numQuads);
                    std::size_t i = 0;
                    do {
                        SimdFloat4ca7490 effectiveAlpha;
                        ComputeWeightedAlpha(effectiveAlpha, a_dstWeights[i], alphaVec, a_srcWeightsA[i], a_srcWeightsB[i]);
                        a_dst[i].SetInterpolate(a_srcA[i], a_srcB[i], effectiveAlpha);
                        ++i;
                    } while (--remaining != 0);
                }
                break;
            }
            case 1: {
                // broadcast scalar blend weight across all four lanes
                const __m128 alphaVec = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(0, 0, 0, 0));
                const int numQuads = (a_numElements + 3) / 4;
                if (numQuads > 0) {
                    std::size_t remaining = static_cast<std::size_t>(numQuads);
                    std::size_t i = 0;
                    do {
                        const SimdFloat4ca7490 weightB = a_srcWeightsB[i];
                        const SimdFloat4ca7490 weightA = a_srcWeightsA[i];
                        a_dstWeights[i] = weightA;
                        SimdFloat4ca7490 effectiveAlpha;
                        // scale per-lane overlay weight by global alpha
                        effectiveAlpha.m_quad = _mm_mul_ps(weightB.m_quad, alphaVec);
                        SimdFloat4ca7490 sum;
                        sum.SetAdd(a_srcA[i], a_srcB[i]);
                        a_dst[i].SetInterpolate(a_srcA[i], sum, effectiveAlpha);
                        ++i;
                    } while (--remaining != 0);
                }
                break;
            }
            case -1: {
                // broadcast scalar blend weight across all four lanes
                const __m128 alphaVec = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(0, 0, 0, 0));
                const int numQuads = (a_numElements + 3) / 4;
                if (numQuads > 0) {
                    std::size_t remaining = static_cast<std::size_t>(numQuads);
                    std::size_t i = 0;
                    do {
                        const SimdFloat4ca7490 weightB = a_srcWeightsB[i];
                        const SimdFloat4ca7490 weightA = a_srcWeightsA[i];
                        a_dstWeights[i] = weightA;
                        SimdFloat4ca7490 effectiveAlpha;
                        // scale per-lane overlay weight by global alpha
                        effectiveAlpha.m_quad = _mm_mul_ps(weightB.m_quad, alphaVec);
                        SimdFloat4ca7490 diff;
                        diff.SetSub(a_srcA[i], a_srcB[i]);
                        a_dst[i].SetInterpolate(a_srcA[i], diff, effectiveAlpha);
                        ++i;
                    } while (--remaining != 0);
                }
                break;
            }
            default:
                break;
            }
        } else if (a_rotationMode == 1) {
            switch (a_blendMode) {
            case 0: {
                // broadcast scalar blend weight across all four lanes
                const __m128 alphaVec = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(0, 0, 0, 0));
                const int numQuads = (a_numElements + 3) / 4;
                if (numQuads > 0) {
                    std::size_t remaining = static_cast<std::size_t>(numQuads);
                    std::size_t i = 0;
                    do {
                        SimdFloat4ca7490 effectiveAlpha;
                        ComputeWeightedAlpha(effectiveAlpha, a_dstWeights[i], alphaVec, a_srcWeightsA[i], a_srcWeightsB[i]);
                        a_dst[i].SetInterpolate(a_srcA[i], a_srcB[i], effectiveAlpha);
                        ++i;
                    } while (--remaining != 0);
                }
                break;
            }
            case 1: {
                // broadcast scalar blend weight across all four lanes
                const __m128 alphaVec = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(0, 0, 0, 0));
                const int numQuads = (a_numElements + 3) / 4;
                if (numQuads > 0) {
                    std::size_t remaining = static_cast<std::size_t>(numQuads);
                    std::size_t i = 0;
                    do {
                        const SimdFloat4ca7490 weightB = a_srcWeightsB[i];
                        const SimdFloat4ca7490 weightA = a_srcWeightsA[i];
                        a_dstWeights[i] = weightA;
                        SimdFloat4ca7490 effectiveAlpha;
                        // scale per-lane overlay weight by global alpha
                        effectiveAlpha.m_quad = _mm_mul_ps(weightB.m_quad, alphaVec);
                        SimdFloat4ca7490 sum;
                        sum.SetAdd(a_srcA[i], a_srcB[i]);
                        a_dst[i].SetInterpolate(a_srcA[i], sum, effectiveAlpha);
                        ++i;
                    } while (--remaining != 0);
                }
                break;
            }
            case -1: {
                // broadcast scalar blend weight across all four lanes
                const __m128 alphaVec = _mm_shuffle_ps(a_alpha->m_quad, a_alpha->m_quad, _MM_SHUFFLE(0, 0, 0, 0));
                const int numQuads = (a_numElements + 3) / 4;
                if (numQuads > 0) {
                    std::size_t remaining = static_cast<std::size_t>(numQuads);
                    std::size_t i = 0;
                    do {
                        const SimdFloat4ca7490 weightB = a_srcWeightsB[i];
                        const SimdFloat4ca7490 weightA = a_srcWeightsA[i];
                        a_dstWeights[i] = weightA;
                        SimdFloat4ca7490 effectiveAlpha;
                        // scale per-lane overlay weight by global alpha
                        effectiveAlpha.m_quad = _mm_mul_ps(weightB.m_quad, alphaVec);
                        SimdFloat4ca7490 diff;
                        diff.SetSub(a_srcA[i], a_srcB[i]);
                        a_dst[i].SetInterpolate(a_srcA[i], diff, effectiveAlpha);
                        ++i;
                    } while (--remaining != 0);
                }
                break;
            }
            default:
                break;
            }
        }
    }
}

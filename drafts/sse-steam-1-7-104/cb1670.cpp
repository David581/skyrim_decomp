// Near miss: 44.43% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcb1670 UnpackFourQuats48cb1670
// Adapted bodies: none.
// SelectFloat4, ConvertU32ToF32, ReciprocalSqrtNewton, ReciprocalNewton, kUnpackOffset, kUnpackScale, kAllOnes: GUESS(low)
#include "include/cb1670/FreeFunction_cb1670.h"

static const __m128 kUnpackOffset = { -0.707106769f, -0.707106769f, -0.707106769f, -0.707106769f };
static const __m128 kUnpackScale = { 4.31610051e-5f, 4.31610051e-5f, 4.31610051e-5f, 4.31610051e-5f };
static const __m128i kAllOnes = { { -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1 } };

namespace
{
    // Hot four-lane bitwise select choosing trueVal where mask bits are set.
    __forceinline __m128 SelectFloat4(__m128 a_mask, __m128 a_trueVal, __m128 a_falseVal)
    {
        // bitwise blend of true and false lanes using comparison mask
        return _mm_or_ps(_mm_and_ps(a_mask, a_trueVal), _mm_andnot_ps(a_mask, a_falseVal));
    }

    // Hot unsigned 32-bit four-lane integer to float conversion via 16-bit half-word split.
    __forceinline __m128 ConvertU32ToF32(const __m128i& a_vals)
    {
        // shift upper 16 bits of each lane down and convert to float
        const __m128 hi = _mm_mul_ps(_mm_set1_ps(1e16f), _mm_cvtepi32_ps(_mm_srli_epi32(a_vals, 16)));
        // isolate lower 16 bits of each lane via left then right shift and convert to float
        const __m128 lo = _mm_cvtepi32_ps(_mm_srli_epi32(_mm_slli_epi32(a_vals, 16), 16));
        // combine scaled high half-word and low half-word into float result
        return _mm_add_ps(hi, lo);
    }

    // Hot four-lane reciprocal square root with one Newton-Raphson refinement step.
    __forceinline __m128 ReciprocalSqrtNewton(__m128 a_vals)
    {
        // initial hardware approximate reciprocal square root
        const __m128 est = _mm_rsqrt_ps(a_vals);
        // compute est * vals * est term for Newton correction
        const __m128 prod = _mm_mul_ps(_mm_mul_ps(est, a_vals), est);
        // apply Newton step: (3 - est * vals * est) * (0.5 * est)
        return _mm_mul_ps(_mm_sub_ps(g_three19ba4a0, prod), _mm_mul_ps(est, g_half19ba490));
    }

    // Hot four-lane reciprocal with one Newton-Raphson refinement step.
    __forceinline __m128 ReciprocalNewton(__m128 a_vals)
    {
        // initial hardware approximate reciprocal
        const __m128 est = _mm_rcp_ps(a_vals);
        // compute est * vals * est term for Newton correction
        const __m128 prod = _mm_mul_ps(est, _mm_mul_ps(a_vals, est));
        // apply Newton step: (est + est) - est * vals * est
        return _mm_sub_ps(_mm_add_ps(est, est), prod);
    }
}

// Unpack four 48-bit three-component compressed quaternions into unit quaternions.
void UnpackFourQuats48cb1670(
    SimdQuatcb1670* a_q0,
    SimdQuatcb1670* a_q1,
    SimdQuatcb1670* a_q2,
    SimdQuatcb1670* a_q3,
    const std::uint16_t* a_in)
{
    // zero vector for zero-extending 16-bit compressed words to 32-bit lanes
    const __m128i zeroI = _mm_setzero_si128();
    // load first eight 16-bit words (quaternions 0, 1 and part of 2)
    const __m128i rawLo = _mm_loadu_si128(reinterpret_cast<const __m128i*>(a_in));
    // load trailing eight 16-bit words starting at word 6 (quaternions 2 and 3)
    const __m128i rawHi = _mm_loadu_si128(reinterpret_cast<const __m128i*>(a_in + 6));

    // zero-extend words 0..3 of low block to 32-bit lanes
    const __m128i lo0 = _mm_unpacklo_epi16(rawLo, zeroI);
    // zero-extend words 0..3 of high block to 32-bit lanes
    const __m128i hi0 = _mm_unpacklo_epi16(rawHi, zeroI);
    // zero-extend words 4..7 of high block to 32-bit lanes
    // zero-extend words 4..7 of low block to 32-bit lanes
    const __m128i zeroMaskI = _mm_set1_epi32(0);

    // build (0xffffffff, 0xffffffff, 0, 0) blend mask from all-ones and integer zero
    const __m128i lo1 = _mm_unpackhi_epi16(rawLo, zeroI);
    // interleave all-ones and zero into alternating lanes
    const __m128i halfOnes = _mm_unpacklo_epi32(kAllOnes, zeroMaskI);
    // duplicate lower pair to obtain (all1, all1, 0, 0) mask
    const __m128 blendMask = _mm_castsi128_ps(_mm_unpacklo_epi32(halfOnes, halfOnes));

    // reinterpret unpacked low and high word groups as float lanes for bitwise select
    const __m128 lo0F = _mm_castsi128_ps(lo0), lo1F = _mm_castsi128_ps(lo1);
    // reinterpret lower high-block words as float lanes
    const __m128 hi0F = _mm_castsi128_ps(hi0);
    const __m128 hi1F = _mm_castsi128_ps(_mm_unpackhi_epi16(rawHi, zeroI));

    // select two lanes from lo1 and two lanes from lo0
    const __m128 selLo = SelectFloat4(blendMask, lo1F, lo0F);
    // rotate selected low block right by one lane
    const __m128 selHi = SelectFloat4(blendMask, hi1F, hi0F);
    // select two lanes from hi1 and two lanes from hi0
    const __m128 midHiF = _mm_shuffle_ps(selHi, selHi, _MM_SHUFFLE(2, 1, 0, 3));
    // rotate selected high block right by one lane
    const __m128 midLoF = _mm_shuffle_ps(selLo, selLo, _MM_SHUFFLE(2, 1, 0, 3));

    // reinterpret rotated low block back to integer vector
    const __m128i midLo = _mm_castps_si128(midLoF);
    // reinterpret rotated high block back to integer vector
    const __m128i pair01 = _mm_unpacklo_epi32(lo0, hi0);

    // gather component-0 and component-1 pairs from low and high quaternion halves
    const __m128i pair2 = _mm_unpackhi_epi32(lo0, hi0);
    // gather component-2 pairs from low and high quaternion halves
    const __m128i midHi = _mm_castps_si128(midHiF);
    // gather rotated middle component pairs for quaternions 1 and 3
    const __m128i midPair01 = _mm_unpacklo_epi32(midLo, midHi);
    // gather rotated trailing component pairs for quaternions 1 and 3
    const __m128i midPair2 = _mm_unpackhi_epi32(midLo, midHi);

    // assemble SoA packed words for compressed component 0 across all four quaternions
    const __m128i w0 = _mm_unpacklo_epi32(pair01, midPair01);
    // assemble SoA packed words for compressed component 1 across all four quaternions
    const __m128i w1 = _mm_unpackhi_epi32(pair01, midPair01);
    // assemble SoA packed words for compressed component 2 across all four quaternions
    const __m128i w2 = _mm_unpacklo_epi32(pair2, midPair2);

    // mask off bit 15 of packed word 0 via 16-bit shift pair
    const __m128i u0 = _mm_srli_epi16(_mm_slli_epi16(w0, 1), 1);
    // mask off bit 15 of packed word 1 via 16-bit shift pair
    const __m128i u1 = _mm_srli_epi16(_mm_slli_epi16(w1, 1), 1);
    // mask off bit 15 of packed word 2 via 16-bit shift pair
    const __m128i u2 = _mm_srli_epi16(_mm_slli_epi16(w2, 1), 1);

    // dequantize compressed component 0 to [-1/sqrt(2), +1/sqrt(2)]
    const __m128 c0 = _mm_add_ps(_mm_mul_ps(ConvertU32ToF32(u0), kUnpackScale), kUnpackOffset);
    // dequantize compressed component 1 to [-1/sqrt(2), +1/sqrt(2)]
    const __m128 c1 = _mm_add_ps(_mm_mul_ps(ConvertU32ToF32(u1), kUnpackScale), kUnpackOffset);
    // dequantize compressed component 2 to [-1/sqrt(2), +1/sqrt(2)]
    const __m128 c2 = _mm_add_ps(_mm_mul_ps(ConvertU32ToF32(u2), kUnpackScale), kUnpackOffset);

    // extract sign flag in bit 15 of packed word 2
    // assemble 2-bit dropped-component index from bit 15 of w1 and w0
    // compute 1 - (c0^2 + c1^2 + c2^2) for the reconstructed dropped component
    const __m128 sumSq = _mm_add_ps(_mm_add_ps(_mm_mul_ps(c1, c1), _mm_mul_ps(c0, c0)), _mm_mul_ps(c2, c2));
    // subtract sum of squares from 1.0f
    const __m128 rem = _mm_sub_ps(g_one19ba680, sumSq);
    const __m128 isPos = _mm_cmpeq_ps(ConvertU32ToF32(_mm_xor_si128(w2, u2)), _mm_setzero_ps());

    // compare extracted sign flag against zero to decide dropped-component sign
    const __m128 c3Mag = ReciprocalNewton(ReciprocalSqrtNewton(rem));

    const __m128 idxF = ConvertU32ToF32(_mm_or_si128(_mm_slli_epi16(_mm_srli_epi16(w1, 15), 1), _mm_srli_epi16(w0, 15)));
    // compare dropped-component index against 0, 1, 2, 3
    const __m128 isIdx0 = _mm_cmpeq_ps(ConvertU32ToF32(zeroMaskI), idxF);
    // compare dropped-component index against 1
    const __m128 isIdx1 = _mm_cmpeq_ps(ConvertU32ToF32(g_intOne1820e40), idxF);
    // compare dropped-component index against 2
    const __m128 isIdx2 = _mm_cmpeq_ps(ConvertU32ToF32(g_intTwo1b5c130), idxF);
    // compare dropped-component index against 3
    const __m128 isIdx3 = _mm_cmpeq_ps(ConvertU32ToF32(g_intThree1b5c140), idxF);

    // negate reconstructed magnitude for negative dropped components
    const __m128 c3 = SelectFloat4(isPos, c3Mag, _mm_xor_ps(c3Mag, g_signMask1864da0));

    __m128 outW = SelectFloat4(isIdx3, c3, c2);
    __m128 outY = SelectFloat4(isIdx0, c0, SelectFloat4(isIdx1, c3, c1));
    __m128 outZ = SelectFloat4(isIdx3, c2, SelectFloat4(isIdx2, c3, c1));
    __m128 outX = SelectFloat4(isIdx0, c3, c0);

    // transpose SoA X, Y, Z, W lanes back into four AoS output quaternions
    _MM_TRANSPOSE4_PS(outX, outY, outZ, outW);
    a_q0->m_quad = outX;
    a_q1->m_quad = outY;
    a_q2->m_quad = outZ;
    a_q3->m_quad = outW;
}

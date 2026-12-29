// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers; the sibling sources named below only for a resemblance, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xc10120 hkp3AxisSweep::ShiftBroadPhase
// CI hash: 0xc10120 ?ShiftBroadPhase@hkp3AxisSweep@@UEAAXAEBUhkVector4@@AEAU2@AEAU?$hkArray@VhkpBroadPhaseHandlePair@@@@@Z
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14033d500.cpp:10 resembles Load (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14033d500.cpp:11 resembles Store (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkpBroadPhase_c10120.h"

namespace
{
// Reads and writes of a vector through its address. guess: Havok has helpers like these.
inline __m128 Load(const hkVector4& a_vector)
{
    return _mm_load_ps(a_vector.quad.m128_f32);  // all four numbers
}

inline void Store(hkVector4& a_vector, __m128 a_value)
{
    _mm_store_ps(a_vector.quad.m128_f32, a_value);  // all four numbers
}

inline void SetAdd(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    __m128 sum = a_left.quad;
    sum = _mm_add_ps(sum, a_right.quad);  // each number by itself
    Store(a_out, sum);
}

// Copies three numbers and puts a one in the last place.
inline void SetWithOne(hkVector4& a_out, const hkVector4& a_value)
{
    a_out.quad = _mm_shuffle_ps(a_value.quad, _mm_unpackhi_ps(a_value.quad, g_vector19ba680.quad), _MM_SHUFFLE(3, 0, 1, 0));  // x and y, then z and the one
}

// One over each number: an estimate and one step that improves it.
inline void SetReciprocal(hkVector4& a_out, const hkVector4& a_value)
{
    a_out.quad = _mm_rcp_ps(a_value.quad);  // good to about twelve bits
    // One step of the method of Newton and Raphson.
    a_out.quad = _mm_sub_ps(_mm_add_ps(a_out.quad, a_out.quad), _mm_mul_ps(_mm_mul_ps(a_out.quad, a_value.quad), a_out.quad));
}

// Moves an offset and works out the other end of the range from the scale.
inline void ShiftOffsets(hkVector4& a_low, hkVector4& a_high, const hkVector4& a_scale, const hkVector4& a_shift)
{
    SetAdd(a_low, a_low, a_shift);
    hkVector4 divisor;
    SetWithOne(divisor, a_scale);
    hkVector4 extent;
    SetReciprocal(extent, divisor);
    SetAdd(a_high, extent, a_low);
}
}

// Moves the world box: all objects move the other way, then the offsets follow by the shift that was really made.
void hkp3AxisSweep::ShiftBroadPhase(const hkVector4& a_shiftDistance, hkVector4& a_effectiveShiftDistanceOut, hkArray<hkpBroadPhaseHandlePair>& a_newCollisionPairs)
{
    hkVector4 opposite;
    opposite.quad = _mm_xor_ps(a_shiftDistance.quad, g_signBits1864da0.quad);  // changes every sign
    hkVector4 effective;
    ShiftAllObjects(opposite, effective, a_newCollisionPairs);

    ShiftOffsets(offsetLow, offsetHigh, scale, effective);
    ShiftOffsets(offsetLow32bit, offsetHigh32bit, scale32bit, effective);
    Store(a_effectiveShiftDistanceOut, _mm_xor_ps(Load(effective), g_signBits1864da0.quad));  // back to the caller's direction
}

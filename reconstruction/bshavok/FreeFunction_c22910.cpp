// Source exposure: mixed (the pinned image listing; through the included shared headers, community declarations, CrashLogger PDB names, run-time type information and sibling sources).
// Code origin: the paired axis terms follow the merged bshavok/FreeFunction_c22be0.cpp, the marked entry the merged bshavok/FreeFunction_c24370.cpp; the rest is written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc22910 AddAngularEntry
// CI hash: 0xc22910 ?AddAngularEntry@@YAXAEBUAngularDrivec22910@@AEBUJacobianInput@@AEAPEAUAngularEntryc22910@@@Z
// Adapted bodies: BuildDrivenPair from BuildAngularPair in the merged bshavok/FreeFunction_c22be0.cpp; the marking of the entry from AddJacobianPair in the merged bshavok/FreeFunction_c24370.cpp
#include "FreeFunction_c22910.h"

namespace
{
constexpr std::uint8_t kEntryType = 0x0D;
}

// Turns the axis into the space of each body, the second time in the opposite direction, and puts the share that both bodies give
// into the fourth number of the first direction.
inline void BuildDrivenPair(const hkVector4& a_axis, float a_tau, const JacobianInput& a_input, hkVector4* a_pair)
{
    const auto* first = static_cast<const Accumulator_10d9270*>(a_input.unk30);
    const auto* second = static_cast<const Accumulator_10d9270*>(a_input.unk38);
    const __m128 opposite = _mm_xor_ps(a_axis.quad, g_signBits1864da0.quad);  // negate all four components
    a_pair[0].quad = first->rotation.Rotate(a_axis.quad);
    a_pair[1].quad = second->rotation.Rotate(opposite);

    // Square the components of each direction in parallel.
    const __m128 left = _mm_mul_ps(a_pair[0].quad, a_pair[0].quad);
    const __m128 right = _mm_mul_ps(a_pair[1].quad, a_pair[1].quad);  // second body in its own frame
    const __m128 total = _mm_add_ps(_mm_mul_ps(left, first->weight.quad), _mm_mul_ps(right, second->weight.quad));  // combine both contributions per axis
    // Only the first three components contribute to the scale.
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(total, total, _MM_SHUFFLE(2, 2, 2, 2)),
                                  _mm_add_ss(_mm_shuffle_ps(total, total, _MM_SHUFFLE(1, 1, 1, 1)), total));  // add y to x before z
    float value;
    _mm_store_ss(&value, sum);  // extract the scalar sum
    a_pair[0](3) = a_tau / (value + FLT_EPSILON);
}

// Writes an entry at the cursor and moves the cursor behind it.
void AddAngularEntry(const AngularDrivec22910& a_drive, const JacobianInput& a_input, AngularEntryc22910*& a_cursor)
{
    const float tau = a_drive.tau;
    hkVector4* const pair = a_cursor->angular;
    BuildDrivenPair(a_drive.axis, tau, a_input, pair);

    // All three terms are scaled by the negated number of the solver input.
    const float rate = -a_input.unk08;
    const float firstTerm = a_drive.unk10;
    const float secondTerm = a_drive.unk14;
    pair[1](3) = a_drive.unk18 * rate;

    AngularEntryc22910* const entry = a_cursor++;
    entry->unk20 = firstTerm * rate * tau;
    entry->unk24 = secondTerm * rate * tau;
    entry->unk28 = tau;
    // NOTE: original adds a tiny step to the first number and then overwrites its lowest byte with the type
    entry->number += FLT_EPSILON;
    entry->type = kEntryType;
}

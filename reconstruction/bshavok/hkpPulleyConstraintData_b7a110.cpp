// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb7a110 hkpPulleyConstraintData_b7a110::hkpPulleyConstraintData_b7a110
// CI hash: 0xb7a110 ??0hkpPulleyConstraintData_b7a110@@QEAA@XZ
// Adapted bodies: none.
#include "hkpPulleyConstraintData_b7a110.h"

#include <intrin.h>

// Sets all four lanes of a vector to zero.
static inline void ClearVector(float* a_vector)
{
    *reinterpret_cast<__m128*>(a_vector) = _mm_setzero_ps();  // Havok vectors are four-float SSE values
}

// Starts with all pivots at the origin, no rope and an even leverage.
hkpPulleyConstraintData_b7a110::hkpPulleyConstraintData_b7a110()
{
    ClearVector(pivots.translationA);
    ClearVector(pivots.translationB);
    ClearVector(pulley.fixedPivotAinWorld.quad);
    ClearVector(pulley.fixedPivotBinWorld.quad);
    pulley.ropeLength = 0.0f;
    pulley.leverageOnBodyB = 1.0f;
}

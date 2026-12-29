// Source exposure: mixed (the pinned image listing; names of the FNV and FO3 sibling decompilations in the resemblance note only; community declarations through the included shared header; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc39260 Objc39260::Functionc39260
// CI hash: 0xc39260 ?Functionc39260@Objc39260@@QEAAXXZ
// Adapted bodies: none known. The origin check reports Larger as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 (CC0-1.0), and to the Fallout 4 body the header names; those files were not opened while drafting and nothing was adapted from them.
#include "Objc39260.h"

#include <intrin.h>

// Returns the larger of two numbers.
static inline float Larger(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Replaces the matrix by a diagonal one with its largest diagonal element.
void Objc39260::Functionc39260()
{
    const float largest = Larger(Larger(col0.quad[0], col1.quad[1]), col2.quad[2]);
    _mm_store_ps(col0.quad, _mm_setzero_ps());  // Havok vectors are four-float SSE values
    _mm_store_ps(col1.quad, _mm_setzero_ps());  // Havok vectors are four-float SSE values
    _mm_store_ps(col2.quad, _mm_setzero_ps());  // Havok vectors are four-float SSE values
    col0.quad[0] = largest;
    col1.quad[1] = largest;
    col2.quad[2] = largest;
}

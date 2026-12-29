// Source exposure: mixed (the pinned image listing; the sibling bodies named below, found by the origin check after drafting; through bshavok/bhkRigidBody.h, community headers, CrashLogger PDB names and layout, sibling-build symbol names, run-time type information and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 (similar body: Larger, a short helper; found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 (similar body: Larger, a short helper; found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 (similar body: Larger, a short helper; found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbadc90 Functionbadc90
// Adapted bodies: none.
#include "FreeFunction_badc90.h"

// Returns the larger of two numbers.
inline float Larger(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Raises the small numbers on the diagonal of a body's inertia, so that the largest is at most a_maxRatio times any other.
void Functionbadc90(float a_maxRatio, HavokBodySettings& a_settings)
{
    hkMatrix3& inertia = a_settings.inertiaLocal;
    float      largest = inertia.columns[0].quad[0];
    largest = Larger(largest, inertia.columns[1].quad[1]);
    largest = Larger(largest, inertia.columns[2].quad[2]);
    const float smallestAllowed = largest / a_maxRatio;
    inertia.columns[0].quad[0] = Larger(inertia.columns[0].quad[0], smallestAllowed);
    inertia.columns[1].quad[1] = Larger(inertia.columns[1].quad[1], smallestAllowed);
    inertia.columns[2].quad[2] = Larger(inertia.columns[2].quad[2], smallestAllowed);
}

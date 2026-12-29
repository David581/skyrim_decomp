// Source exposure: mixed (the pinned image listing; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the vector, the point and the degenerate test come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1051980 IsUnusableTriangle
// CI hash: 0x1051980 ?IsUnusableTriangle@@YA_NAEBUNiPoint3@@00M@Z
// Adapted bodies: none
#include "FreeFunction_1051980.h"

// Says whether three points make no usable triangle: the first edge is too short or the physics library finds the triangle degenerate.
bool IsUnusableTriangle(const NiPoint3& a_first, const NiPoint3& a_second, const NiPoint3& a_third, float a_minSquaredEdge)
{
    // NOTE: original measures the first edge a second time backwards, although the length is the same. Presumably one of the two was
    // meant for another edge; the other two edges are not measured.
    const NiPoint3 back = a_first - a_second;
    const NiPoint3 forth = a_second - a_first;
    if (back.SqrLength() >= a_minSquaredEdge && forth.SqrLength() >= a_minSquaredEdge) {
        return IsDegenerate(ToVector4(a_first), ToVector4(a_second), ToVector4(a_third), g_degenerateTriangleTolerance);
    }
    return true;
}

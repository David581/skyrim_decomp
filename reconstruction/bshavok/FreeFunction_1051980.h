// Source exposure: mixed (the pinned image listing; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the vector, the point and the degenerate test come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsUnusableTriangle, ToVector4, a_first, a_second, a_third, a_minSquaredEdge, a_point, forth, back, result: GUESS(low)
#pragma once

#include "bshavok/hkpExtendedMeshShape_c57700.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"

// The point as a vector of the physics library, in the same units.
inline hkVector4 ToVector4(const NiPoint3& a_point)
{
    hkVector4 result;
    result.quad.m128_f32[0] = a_point.x;
    result.quad.m128_f32[1] = a_point.y;
    result.quad.m128_f32[2] = a_point.z;
    result.quad.m128_f32[3] = 0.0f;
    return result;
}

bool IsUnusableTriangle(const NiPoint3& a_first, const NiPoint3& a_second, const NiPoint3& a_third, float a_minSquaredEdge);  // compared: 0x1051980

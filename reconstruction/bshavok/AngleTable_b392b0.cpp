// Source exposure: mixed (the pinned image listing; through AngleTable_b392b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb38940 AngleTable::SetTriangleNormal
// CI hash: 0xb38940 ?SetTriangleNormal@AngleTable@@SAXAEBUhkVector4@@00AEAU2@@Z
// 0xb392b0 AngleTable::GetAngle
// CI hash: 0xb392b0 ?GetAngle@AngleTable@@QEBAMAEAM0@Z
// Adapted bodies: none
// a_first, a_second, a_third, a_normalOut, a_unk1, a_unk2, fromFirst, fromSecond, normal, firstNormal, secondNormal, edge: GUESS(low)
#include "AngleTable_b392b0.h"

// 0xb38940 AngleTable::SetTriangleNormal
// noinline: own body at 0xb38940; the image calls it out of line, twice from GetAngle.
__declspec(noinline) void AngleTable::SetTriangleNormal(
    const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third, hkVector4& a_normalOut)
{
    const __m128 fromFirst = _mm_sub_ps(a_second.quad, a_first.quad);  // subtracts all lanes at once
    const __m128 fromSecond = _mm_sub_ps(a_third.quad, a_second.quad);  // subtracts all lanes at once
    hkVector4 normal;
    normal.quad = VectorDirection::Cross(fromFirst, fromSecond);
    VectorDirection::Normalize3(normal);
    a_normalOut = normal;
}

// The angle between the two triangles that share the edge from the first point to the second; the third and the
// fourth point complete them. Also gives back the two numbers the angle comes from.
float AngleTable::GetAngle(float& a_unk1, float& a_unk2) const
{
    hkVector4 firstNormal;
    hkVector4 secondNormal;
    SetTriangleNormal(points[0], points[1], points[2], firstNormal);
    SetTriangleNormal(points[1], points[0], points[3], secondNormal);
    hkVector4 edge;
    edge.quad = _mm_sub_ps(points[1].quad, points[0].quad);  // subtracts all lanes at once
    VectorDirection::Normalize3(edge);
    a_unk1 = VectorDirection::DotValue3(VectorDirection::Cross(edge.quad, firstNormal.quad), secondNormal.quad);
    a_unk2 = VectorDirection::DotValue3(secondNormal.quad, firstNormal.quad);
    return Atan2Approx_aabb90(a_unk1, a_unk2);
}

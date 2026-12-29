// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1167ab0 SupportFinder1167ba0::GetSupport1167ab0
// CI hash: 0x1167ab0 ?GetSupport1167ab0@SupportFinder1167ba0@@QEBAXAEBUhkVector4@@AEAUSupportPoint1167ba0@@@Z
// Adapted bodies: none
#include "SupportFinder1167ba0_1167ab0.h"

// The outermost point of a difference is the one of the first shape less the one of the second shape against the direction.
void SupportFinder1167ba0::GetSupport1167ab0(const hkVector4& a_direction, SupportPoint1167ba0& a_support) const
{
    hkVector4 opposite;
    SupportMath_1167ab0::SetNegated(opposite, a_direction);
    hkVector4 localDirection;
    localDirection.quad = SupportMath_1167ab0::RotateByInverse(secondInFirst, opposite.quad);

    first->GetSupport(a_direction, a_support.second);
    hkVector4 onSecond;
    second->GetSupport(localDirection, onSecond);

    hkVector4 inFirst;
    inFirst.quad = SupportMath_1167ab0::TransformPoint(secondInFirst, onSecond.quad);
    a_support.first.quad = _mm_sub_ps(a_support.second.quad, inFirst.quad);  // from the second shape to the first one
    a_support.third.quad = onSecond.quad;
}

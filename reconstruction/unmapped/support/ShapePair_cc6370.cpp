// Source exposure: mixed (the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xcc6280 FindSupport_cc6280
// CI hash: 0xcc6280 ?FindSupport_cc6280@@YAXAEBUShapePair_cc6370@@AEBUhkVector4@@AEAUVertexcc6520@@@Z
// Adapted bodies: none
#include "ShapePair_cc6370.h"

// The outermost point of a difference is the one of the first shape less the one of the second shape against the direction.
void FindSupport_cc6280(const ShapePair_cc6370& a_shapes, const hkVector4& a_direction, Vertexcc6520& a_vertex)
{
    a_shapes.first->GetSupport(a_direction, a_vertex.onFirst);

    hkVector4 opposite;
    SupportMath_1167ab0::SetNegated(opposite, a_direction);
    hkVector4 localDirection;
    localDirection.quad = SupportMath_1167ab0::RotateByInverse(a_shapes.secondInFirst, opposite.quad);
    a_shapes.second->GetSupport(localDirection, a_vertex.onSecond);

    hkVector4 inFirst;
    inFirst.quad = SupportMath_1167ab0::TransformPoint(a_shapes.secondInFirst, a_vertex.onSecond.quad);
    a_vertex.difference.quad = _mm_sub_ps(a_vertex.onFirst.quad, inFirst.quad);  // from the second shape to the first one
}

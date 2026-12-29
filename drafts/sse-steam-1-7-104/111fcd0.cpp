// Near miss: 28.69% | control-flow
// Source exposure: mixed (the pinned image listing; through hkVector4.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x111fcd0 ClipTriangleEdges111fcd0
// Adapted bodies: none.
// MakeCut, a_edge, a_fraction, cut, d0, d2, d1, mask, t2, t0, t1, rawT2, rawT0, rawT1, first, second: GUESS(low)
#include "include/111fcd0/FreeFunction_111fcd0.h"

namespace
{
    inline EdgeCut_111fcd0 MakeCut(std::int32_t a_edge, float a_fraction)
    {
        EdgeCut_111fcd0 cut;
        cut.edgeIndex = a_edge;
        cut.fraction = a_fraction;
        return cut;
    }
}

// Finds up to two plane intersections along a triangle's three edges and orders them by sign.
std::int32_t ClipTriangleEdges111fcd0(const hkVector4& a_distances, EdgeCut_111fcd0* a_cutsOut, float a_sign)
{
    const float d0 = a_distances.quad[0];
    const float d2 = a_distances.quad[2];
    std::int32_t mask = 0;
    float t2 = 0.0f;
    float t0 = 0.0f;
    float t1 = 0.0f;

    if (d2 != d0 && (d0 * d2 <= 0.0f)) {
        mask |= 4;
        const float rawT2 = d2 / (d2 - d0);
        if (rawT2 >= 0.0f) {
            t2 = 1.0f;
            if (rawT2 <= 1.0f) {
                t2 = rawT2;
            }
        }
    }

    const float d1 = a_distances.quad[1];
    if (d0 != d1 && (d1 * d0 <= 0.0f)) {
        mask |= 1;
        const float rawT0 = d0 / (d0 - d1);
        if (rawT0 >= 0.0f) {
            t0 = 1.0f;
            if (rawT0 <= 1.0f) {
                t0 = rawT0;
            }
        }
    }

    if (d1 != d2 && (d1 * d2 <= 0.0f)) {
        mask |= 2;
        const float rawT1 = d1 / (d1 - d2);
        if (rawT1 >= 0.0f) {
            t1 = 1.0f;
            if (rawT1 <= 1.0f) {
                t1 = rawT1;
            }
        }
    }

    switch (mask) {
    case 3: {
        const EdgeCut_111fcd0 first = MakeCut(0, t0);
        const EdgeCut_111fcd0 second = MakeCut(1, t1);
        a_cutsOut[1] = second;
        a_cutsOut[0] = first;
        if (a_sign * a_distances.quad[1] < 0.0f) {
            a_cutsOut[0] = second;
            a_cutsOut[1] = first;
        }
        break;
    }
    case 5: {
        const EdgeCut_111fcd0 first = MakeCut(2, t2);
        const EdgeCut_111fcd0 second = MakeCut(0, t0);
        a_cutsOut[1] = second;
        a_cutsOut[0] = first;
        if (a_sign * a_distances.quad[0] < 0.0f) {
            a_cutsOut[0] = second;
            a_cutsOut[1] = first;
        }
        break;
    }
    case 6: {
        const EdgeCut_111fcd0 first = MakeCut(1, t1);
        const EdgeCut_111fcd0 second = MakeCut(2, t2);
        a_cutsOut[1] = second;
        a_cutsOut[0] = first;
        if (a_sign * a_distances.quad[2] < 0.0f) {
            a_cutsOut[0] = second;
            a_cutsOut[1] = first;
        }
        break;
    }
    default:
        return 0;
    }
    return mask;
}

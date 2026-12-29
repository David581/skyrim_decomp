// Near miss: 79.25% | control-flow
// Source exposure: mixed (the pinned image listing; through hkpMoppNode_1118b10.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1118ba0 ComputeMaxPlaneDistance1118ba0
// Adapted bodies: none.
// AddLanes3, Splat0, PlaneDistance, a_vector, a_plane, a_point, sum, offsetW, prod, dotVec, distVec, value, maxDist, planes, params, node, numPoints, numPlanes, i, j, point, dist: GUESS(low)
#include "include/1118ba0/FreeFunction_1118ba0.h"

namespace
{
    inline __m128 AddLanes3(const __m128& a_vector)
    {
        // add second lane to first lane
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(1, 1, 1, 1)), a_vector);
        // add third lane to running sum
        return _mm_add_ss(_mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(2, 2, 2, 2)), sum);
    }

    inline __m128 Splat0(const __m128& a_vector)
    {
        // replicate lane 0 across all four lanes
        return _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0));
    }

    inline float PlaneDistance(const __m128& a_plane, const __m128& a_point)
    {
        // broadcast fourth lane holding plane offset
        const __m128 offsetW = Splat0(_mm_shuffle_ps(a_plane, a_plane, _MM_SHUFFLE(3, 3, 3, 3)));
        const __m128 prod = _mm_mul_ps(a_plane, a_point);
        const __m128 dotVec = Splat0(AddLanes3(prod));
        const __m128 distVec = _mm_add_ps(dotVec, offsetW);
        float value;
        _mm_store_ss(&value, distVec);
        return value;
    }
}

// Splits the MOPP node to gather planes and returns the maximum signed distance over the given points.
float ComputeMaxPlaneDistance1118ba0(void* a_arg1, void* a_arg2, const hkArray<hkVector4>& a_points)
{
    float maxDist = g_negRealMax186746c;
    SplitParams_1118ba0 params;
    PlaneList_1118ba0 planes;
    hkpMoppNode node;
    node.Split(&params, a_arg1, a_arg2, &planes);

    const std::int32_t numPoints = a_points._size;
    const hkVector4* planeData = planes._data;
    for (std::int32_t i = 0; i < numPoints; ++i) {
        const __m128 point = a_points._data[i].quad;
        for (std::int32_t j = 0; j < planes._size; ++j) {
            const float dist = PlaneDistance(planeData[j].quad, point);
            if (maxDist < dist) {
                maxDist = dist;
            }
        }
    }
    return maxDist;
}

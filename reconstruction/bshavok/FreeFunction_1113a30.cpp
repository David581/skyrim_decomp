// Source exposure: mixed (the pinned image listing; sibling-build symbol names; CommonLibSSE-NG declarations; through hkpMoppCodeWriter_112b220.h and hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AllocateVectors, a_count, points, floatStride, first, point, sphere: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1113a30 FindSphere_1113a30
// Adapted bodies: none
#include "FreeFunction_1113a30.h"

// Takes room for a number of vectors from the heap of the calling thread.
inline hkVector4* AllocateVectors(std::int32_t a_count)
{
    return static_cast<hkVector4*>(AllocateBytes(a_count * static_cast<std::int32_t>(sizeof(hkVector4))));
}

// Copies the points to vectors, whose fourth lanes stay unset, finds the sphere around them and gives the copy back.
hkSphere FindSphere_1113a30(const hkStridedVertices& a_vertices, float a_extraRadius)
{
    hkVector4* const   points = AllocateVectors(a_vertices.numVertices);
    const std::int32_t floatStride = a_vertices.striding / static_cast<std::int32_t>(sizeof(float));
    for (std::int32_t i = 0; i < a_vertices.numVertices; ++i) {
        const std::int64_t first = static_cast<std::int64_t>(i) * floatStride;
        hkVector4&         point = points[i];
        point(0) = a_vertices.vertices[first];
        point(1) = a_vertices.vertices[first + 1];
        point(2) = a_vertices.vertices[first + 2];
    }
    const hkSphere sphere = FindSphere_11162b0(points, a_vertices.numVertices, 0, a_extraRadius);
    FreeBytes(points);
    return sphere;
}

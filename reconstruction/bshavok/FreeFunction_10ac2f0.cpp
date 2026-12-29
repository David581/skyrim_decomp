// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, 2013 map symbol names and sibling names).
// Code origin: original reconstruction from the pinned image listing; the geometry classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10ac2f0 Function10ac2f0
// CI hash: 0x10ac2f0 ?Function10ac2f0@@YAXPEAVNiTriBasedGeomData_10ac2f0@@AEAUhkGeometry@@H@Z
// Adapted bodies: none
#include "FreeFunction_10ac2f0.h"

// Turns game units into the units of the physics library.
constexpr float kHavokScale = 0.0142875f;

// Copies the vertices, scaled, and the triangles of a mesh into a geometry of the physics library. All triangles get one material.
void Function10ac2f0(NiTriBasedGeomData_10ac2f0* a_data, hkGeometry& a_geometry, std::int32_t a_material)
{
    const std::uint16_t numVertices = a_data->vertices;
    a_geometry.vertices.setSize(numVertices);
    const NiPoint3* const vertexIn = a_data->vertex;
    for (std::uint16_t i = 0; i < numVertices; ++i) {
        hkVector4& vertexOut = a_geometry.vertices[i];
        vertexOut.quad.m128_f32[0] = vertexIn[i].x * kHavokScale;
        vertexOut.quad.m128_f32[1] = vertexIn[i].y * kHavokScale;
        vertexOut.quad.m128_f32[2] = vertexIn[i].z * kHavokScale;
        vertexOut.quad.m128_f32[3] = 0.0f;
    }

    const std::uint16_t numTriangles = a_data->numTriangles;
    a_geometry.triangles.setSize(numTriangles);
    for (std::uint16_t i = 0; i < numTriangles; ++i) {
        std::uint16_t index2;
        std::uint16_t index1;
        std::uint16_t index0;
        a_data->GetTriangleIndices(i, index0, index1, index2);
        SetTriangle(a_geometry.triangles[i], index0, index1, index2, a_material);
    }
}

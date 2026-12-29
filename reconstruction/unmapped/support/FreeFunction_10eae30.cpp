// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10eae30 AppendTriangle_10eae30
// CI hash: 0x10eae30 ?AppendTriangle_10eae30@@YAXHHHHAEBT__m128@@00AEAUMesh_10eae30@@AEAU?$HkArray_108da10@H@@@Z
#include "FreeFunction_10eae30.h"

// Keep a single copy of each source vertex in the destination mesh.
static inline void AddVertex(int index, const __m128& point, Mesh_10eae30& mesh, HkArray_108da10<int>& remap)
{
    if (remap.data[index] == -1) {
        remap.data[index] = mesh.vertices.size;
        mesh.vertices.PushBack(point);
    }
}

// Append the three remapped indices together with their material.
void AppendTriangle_10eae30(int a, int b, int c, int material,
    const __m128& first, const __m128& second, const __m128& third,
    Mesh_10eae30& mesh, HkArray_108da10<int>& remap)
{
    AddVertex(a, first, mesh, remap);
    AddVertex(b, second, mesh, remap);
    AddVertex(c, third, mesh, remap);
    const Triangle_10eae30 triangle = { remap.data[a], remap.data[b], remap.data[c], material };
    mesh.triangles.PushBack(triangle);
}

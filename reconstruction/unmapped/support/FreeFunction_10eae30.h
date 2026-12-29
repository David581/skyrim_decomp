// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AppendTriangle_10eae30, Triangle_10eae30, Mesh_10eae30, AddVertex, vertices, triangles: GUESS(low); three remapped vertex indices per face
// first, second, third, material, a, b, c, mesh, remap, index, point, triangle: GUESS(low); fourth field supplied with the three indices
// HkArray_108da10, PushBack: from FreeFunction_108da10.h, labelled there
#pragma once

#include <intrin.h>
#include "FreeFunction_108da10.h"

struct Triangle_10eae30
{
    int first;
    int second;
    int third;
    int material;
};

struct Mesh_10eae30
{
    HkArray_108da10<__m128> vertices;
    HkArray_108da10<Triangle_10eae30> triangles;
};

void AppendTriangle_10eae30(int a, int b, int c, int material,
    const __m128& first, const __m128& second, const __m128& third,
    Mesh_10eae30& mesh, HkArray_108da10<int>& remap);

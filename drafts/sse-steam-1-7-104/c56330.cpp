// Near miss: 31.09% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpMeshShapeSubpart_c55ff0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc56330 MeshContainer_c56330::GetChildShape
// Adapted bodies: none
#include "include/c56330/MeshContainer_c56330.h"

// Builds a scaled triangle shape in the caller's buffer for the mesh subpart and triangle named by the key.
const hkpTriangleShape* MeshContainer_c56330::GetChildShape(std::uint32_t a_key, ShapeBuffer_c56330& a_buffer) const
{
    const std::int32_t         numBits = numBitsForSubpart;
    const std::uint32_t        subpartIndex = a_key >> (32 - numBits);
    const hkpMeshShapeSubpart& subpart = subparts._data[static_cast<std::int32_t>(subpartIndex)];
    const std::uint32_t        triangleIndex = a_key & (0xFFFFFFFFu >> numBits);

    const std::int32_t flip = subpart.flipAlternateTriangles & static_cast<std::int32_t>(triangleIndex);
    const std::int32_t vertexStride = subpart.vertexStriding;
    const char* const vertexBase = static_cast<const char*>(subpart.vertexBase);
    const char*        indexPtr = static_cast<const char*>(subpart.indexBase) + static_cast<std::uint32_t>(subpart.indexStriding) * triangleIndex;

    const float* vertexA;
    const float* vertexB;
    const float* vertexC;
    if (subpart.stridingType == 1) {
        const auto* indices = reinterpret_cast<const std::uint16_t*>(indexPtr);
        vertexA = reinterpret_cast<const float*>(vertexBase + indices[0] * vertexStride);
        vertexB = reinterpret_cast<const float*>(vertexBase + indices[flip + 1] * vertexStride);
        vertexC = reinterpret_cast<const float*>(vertexBase + indices[(flip ^ 1) + 1] * vertexStride);
    } else {
        const auto* indices = reinterpret_cast<const std::uint32_t*>(indexPtr);
        vertexB = reinterpret_cast<const float*>(vertexBase + indices[flip + 1] * vertexStride);
        vertexC = reinterpret_cast<const float*>(vertexBase + indices[(flip ^ 1) + 1] * vertexStride);
        vertexA = reinterpret_cast<const float*>(vertexBase + indices[0] * vertexStride);
    }

    const float sx = scaling(0);
    const float sz = scaling(2);
    const float sy = scaling(1);
    const __m128 scaledA = _mm_set_ps(0.0f, sz * vertexA[2], sy * vertexA[1], sx * vertexA[0]);  // scaled first vertex
    const __m128 scaledB = _mm_set_ps(0.0f, sz * vertexB[2], sy * vertexB[1], sx * (*vertexB));  // scaled second vertex
    const __m128 scaledC = _mm_set_ps(0.0f, sz * vertexC[2], sy * vertexC[1], sx * vertexC[0]);  // scaled third vertex

    const std::uint16_t weld = weldingInfo._size == 0
        ? static_cast<std::uint16_t>(0)
        : weldingInfo._data[subpart.weldingOffset + static_cast<std::int32_t>(triangleIndex)];

    hkpTriangleShape* shape = ::new (&a_buffer) hkpTriangleShape(radius, weld, weldingType);
    shape->corners[0].quad = scaledA;
    shape->corners[1].quad = scaledB;
    shape->corners[2].quad = scaledC;
    return shape;
}

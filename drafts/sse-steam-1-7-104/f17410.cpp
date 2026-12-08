// Near miss: 70.87% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0xf17410 NiTriShapeData::NiTriShapeData
// Adapted bodies: none
#include "include/f17410/NiTriShapeData_f17410.h"

NiTriShapeData::NiTriShapeData(std::uint16_t vertexCount, NiPoint3* positions, NiPoint3* normals, NiColorA* colors, NiPoint2* uvs, std::uint32_t tangentSpaceMode, std::uint32_t triangleCount, std::uint16_t* indices) :
    NiTriBasedGeomData(vertexCount, positions, normals, colors, uvs, uvs != nullptr, tangentSpaceMode, triangleCount)
{
    triListLength = 3 * triangleCount;
    triList = indices;
}

// Near miss: 65.85% | register-schedule
// Source exposure: mixed (pinned image listing; CrashLogger PDB names; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf17520 NiTriShapeData::NiTriShapeData
// Adapted bodies: none
#include "include/f17520/NiTriShapeData_f17520.h"

NiTriShapeData::NiTriShapeData(std::uint16_t a_vertexCount, void* a_positions, void* a_normals, void* a_uvs,
    std::uint32_t a_tangentMode, std::uint32_t a_triangleCount, std::uint16_t* a_indices) :
    NiTriBasedGeomData(a_vertexCount, a_positions, a_normals, nullptr, a_uvs, static_cast<std::uint16_t>(a_uvs ? 1 : 0),
        a_tangentMode, static_cast<std::uint16_t>(a_triangleCount)),
    indexCount(a_triangleCount * 3),
    indices(a_indices)
{
}

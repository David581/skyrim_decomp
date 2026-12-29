// Source exposure: mixed (pinned image, CrashLogger layouts, community and sibling symbol declarations through NiGeometryData_ef9cc0.h).
// Code origin: original reconstruction from the pinned image using the geometry callers and the project's allocation wrapper.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf174a0 NiTriShapeData::NiTriShapeData
// CI hash: 0xf174a0 ??0NiTriShapeData@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@U?$TPtrAllocation@UNiColorA@@@2@U?$TPtrAllocation@VNiPoint2@@@2@IPEAG@Z
// 0xf175b0 NiTriShapeData::NiTriShapeData
// CI hash: 0xf175b0 ??0NiTriShapeData@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@U?$TPtrAllocation@VNiPoint2@@@2@IPEAG@Z
// 0xf17630 NiTriShapeData::NiTriShapeData
// CI hash: 0xf17630 ??0NiTriShapeData@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0U?$TPtrAllocation@UNiColorA@@@2@IIPEAG@Z
// 0xf176a0 NiTriShapeData::NiTriShapeData
// CI hash: 0xf176a0 ??0NiTriShapeData@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@U?$TPtrAllocation@UNiColorA@@@2@IPEAG@Z
// Adapted bodies: none
#include "NiTriShapeData_f174a0.h"

// Store a triangle list with vertex colors and an optional set of texture coordinates.
NiTriShapeData::NiTriShapeData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
    TPtrAllocation<NiColorA> colors, TPtrAllocation<NiPoint2> texture, std::uint32_t triangleCount,
    std::uint16_t* indices)
    : NiTriBasedGeomData(vertexCount, vertices, nullptr, colors, texture, texture != nullptr, 0,
          static_cast<std::uint16_t>(triangleCount)),
      triListLength(3 * triangleCount), triList(indices)
{
}

// Use the texture coordinates when supplied, leaving colors and normals absent.
NiTriShapeData::NiTriShapeData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
    TPtrAllocation<NiPoint2> texture, std::uint32_t triangleCount, std::uint16_t* indices)
    : NiTriBasedGeomData(vertexCount, vertices, nullptr, nullptr, texture, texture != nullptr, 0,
          static_cast<std::uint16_t>(triangleCount)),
      triListLength(3 * triangleCount), triList(indices)
{
}

// Keep the normal flags and colors for a mesh with no texture coordinates.
NiTriShapeData::NiTriShapeData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
    TPtrAllocation<NiPoint3> normals, TPtrAllocation<NiColorA> colors, std::uint32_t flags,
    std::uint32_t triangleCount, std::uint16_t* indices)
    : NiTriBasedGeomData(vertexCount, vertices, normals, colors, nullptr, 0, flags,
          static_cast<std::uint16_t>(triangleCount)),
      triListLength(3 * triangleCount), triList(indices)
{
}

// Use three indices per triangle for a mesh with vertex colors only.
NiTriShapeData::NiTriShapeData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
    TPtrAllocation<NiColorA> colors, std::uint32_t triangleCount, std::uint16_t* indices)
    : NiTriBasedGeomData(vertexCount, vertices, nullptr, colors, nullptr, 0, 0,
          static_cast<std::uint16_t>(triangleCount)),
      triListLength(3 * triangleCount), triList(indices)
{
}

// Source exposure: mixed (pinned image, CrashLogger layouts, community and sibling symbol declarations through NiGeometryData_ef9cc0.h).
// Code origin: original reconstruction from the pinned image using the geometry callers and the project's allocation wrapper.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf18b90 NiTriStripsData::NiTriStripsData
// CI hash: 0xf18b90 ??0NiTriStripsData@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@U?$TPtrAllocation@VNiPoint2@@@2@GGPEAG2@Z
// 0xf18da0 NiTriStripsData::NiTriStripsData
// CI hash: 0xf18da0 ??0NiTriStripsData@@QEAA@GU?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@GGPEAG1@Z
// Adapted bodies: none
#include "NiTriStripsData_f18b90.h"

// Keep the strip lengths and indices with the optional texture coordinates.
NiTriStripsData::NiTriStripsData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
    TPtrAllocation<NiPoint2> texture, std::uint16_t triangleCount, std::uint16_t stripCount,
    std::uint16_t* lengths, std::uint16_t* indices)
    : NiTriBasedGeomData(vertexCount, vertices, nullptr, nullptr, texture, texture != nullptr, 0,
          triangleCount),
      numStrips(stripCount), stripLengths(lengths), stripLists(indices)
{
}

// Build the strips from vertex positions, strip lengths and indices alone.
NiTriStripsData::NiTriStripsData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
    std::uint16_t triangleCount, std::uint16_t stripCount, std::uint16_t* lengths, std::uint16_t* indices)
    : NiTriBasedGeomData(vertexCount, vertices, nullptr, nullptr, nullptr, 0, 0, triangleCount),
      numStrips(stripCount), stripLengths(lengths), stripLists(indices)
{
}

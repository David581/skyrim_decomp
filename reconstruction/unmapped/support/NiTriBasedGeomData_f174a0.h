// Source exposure: mixed (pinned image, CrashLogger layouts, community and sibling symbol declarations through NiGeometryData_ef9cc0.h).
// Code origin: original reconstruction from the pinned image using the geometry callers and the project's allocation wrapper.
// SPDX-License-Identifier: CC0-1.0
// NiTriBasedGeomData, numTriangles, activeTriangles: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiTriBasedGeomData::NiTriBasedGeomData: CRASHLOGGER_PDB(59818@2026.10.24)
// Guess: the pointer wrappers in the geometry callers also reach the base constructor.
// Its earlier declaration at 0xf1efc0 uses raw pointers with the same argument widths.
#pragma once

#include "gamebryo/nimain/NiGeometryData_ef9cc0.h"

class NiTriBasedGeomData : public NiGeometryData
{
public:
    NiTriBasedGeomData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
        TPtrAllocation<NiPoint3> normals, TPtrAllocation<NiColorA> colors,
        TPtrAllocation<NiPoint2> texture, std::uint16_t textureSets, std::uint32_t flags,
        std::uint16_t triangleCount);

private:
    std::uint16_t numTriangles;
    std::uint16_t activeTriangles;
};
static_assert(sizeof(NiTriBasedGeomData) == 0x70, "NiTriBasedGeomData size");

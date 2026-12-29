// Source exposure: mixed (pinned image, CrashLogger layouts, community and sibling symbol declarations through NiGeometryData_ef9cc0.h).
// Code origin: original reconstruction from the pinned image using the geometry callers and the project's allocation wrapper.
// SPDX-License-Identifier: CC0-1.0
// NiTriShapeData, triListLength, triList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiTriShapeData::NiTriShapeData: GUESS(low); overloads inferred from the calls that construct the geometry data
#pragma once

#include "NiTriBasedGeomData_f174a0.h"

class NiTriShapeData : public NiTriBasedGeomData
{
public:
    NiTriShapeData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
        TPtrAllocation<NiColorA> colors, TPtrAllocation<NiPoint2> texture, std::uint32_t triangleCount,
        std::uint16_t* indices);
    NiTriShapeData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
        TPtrAllocation<NiPoint2> texture, std::uint32_t triangleCount, std::uint16_t* indices);
    NiTriShapeData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
        TPtrAllocation<NiPoint3> normals, TPtrAllocation<NiColorA> colors, std::uint32_t flags,
        std::uint32_t triangleCount, std::uint16_t* indices);
    NiTriShapeData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
        TPtrAllocation<NiColorA> colors, std::uint32_t triangleCount, std::uint16_t* indices);

private:
    std::uint32_t triListLength;  // 70
    std::uint16_t* triList;       // 78
};
static_assert(sizeof(NiTriShapeData) == 0x80, "NiTriShapeData size");

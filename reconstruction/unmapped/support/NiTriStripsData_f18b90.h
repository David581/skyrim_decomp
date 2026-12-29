// Source exposure: mixed (pinned image, CrashLogger layouts, community and sibling symbol declarations through NiGeometryData_ef9cc0.h).
// Code origin: original reconstruction from the pinned image using the geometry callers and the project's allocation wrapper.
// SPDX-License-Identifier: CC0-1.0
// NiTriStripsData, numStrips, stripLengths, stripLists: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiTriStripsData::NiTriStripsData: GUESS(low); overloads inferred from the calls that construct the geometry data
#pragma once

#include "NiTriBasedGeomData_f174a0.h"

class NiTriStripsData : public NiTriBasedGeomData
{
public:
    NiTriStripsData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
        TPtrAllocation<NiPoint2> texture, std::uint16_t triangleCount, std::uint16_t stripCount,
        std::uint16_t* lengths, std::uint16_t* indices);
    NiTriStripsData(std::uint16_t vertexCount, TPtrAllocation<NiPoint3> vertices,
        std::uint16_t triangleCount, std::uint16_t stripCount, std::uint16_t* lengths,
        std::uint16_t* indices);

private:
    std::uint16_t numStrips;      // 70
    std::uint16_t* stripLengths;  // 78
    std::uint16_t* stripLists;    // 80
};
static_assert(sizeof(NiTriStripsData) == 0x88, "NiTriStripsData size");

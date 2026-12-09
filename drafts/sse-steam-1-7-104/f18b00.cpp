// Near miss: 52.17% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf18b00 NiTriStripsData::NiTriStripsData
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-os.json
#include "include/f18b00/NiTriStripsData_f18b00.h"

// Strips without vertex colours.
NiTriStripsData::NiTriStripsData(std::uint16_t vertexCount, NiPoint3* vertices, NiPoint3* normals,
    NiPoint2* textureCoords, std::uint32_t geometryFlags, std::uint16_t triangleCount, std::uint16_t stripCount,
    std::uint16_t* lengths, std::uint16_t* lists) :
    NiTriBasedGeomData(vertexCount, vertices, normals, nullptr, textureCoords, textureCoords != nullptr,
        geometryFlags, triangleCount)
{
    numStrips = stripCount;
    stripLengths = lengths;
    stripLists = lists;
}

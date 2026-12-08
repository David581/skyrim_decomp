// Near miss: 63.38% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf189d0 NiTriStripsData::NiTriStripsData
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-os.json
#include "include/f189d0/NiTriStripsData_f189d0.h"

// One texture set when texture coordinates are given, none otherwise.
NiTriStripsData::NiTriStripsData(std::uint16_t vertexCount, NiPoint3* vertices, NiPoint3* normals, NiColorA* colors,
    NiPoint2* textureCoords, std::uint32_t geometryFlags, std::uint16_t triangleCount, std::uint16_t stripCount,
    std::uint16_t* lengths, std::uint16_t* lists) :
    NiTriBasedGeomData(vertexCount, vertices, normals, colors, textureCoords, static_cast<std::uint16_t>(textureCoords != nullptr), geometryFlags,
        triangleCount)
{
    numStrips = stripCount;
    stripLengths = lengths;
    stripLists = lists;
}

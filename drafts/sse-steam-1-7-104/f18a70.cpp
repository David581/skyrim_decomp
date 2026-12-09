// Near miss: 60.61% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf18a70 NiTriStripsData::NiTriStripsData
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-os.json
#include "include/f18a70/NiTriStripsData_f18a70.h"

// Strips without normals and with default geometry flags.
NiTriStripsData::NiTriStripsData(std::uint16_t vertexCount, NiPoint3* vertices, NiColorA* colors,
    NiPoint2* textureCoords, std::uint16_t triangleCount, std::uint16_t stripCount, std::uint16_t* lengths,
    std::uint16_t* lists) :
    NiTriBasedGeomData(vertexCount, vertices, nullptr, colors, textureCoords, textureCoords != nullptr, 0,
        triangleCount)
{
    numStrips = stripCount;
    stripLengths = lengths;
    stripLists = lists;
}

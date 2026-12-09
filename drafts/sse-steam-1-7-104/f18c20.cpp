// Near miss: 58.82% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf18c20 NiTriStripsData::NiTriStripsData
// Adapted bodies: none
#include "include/f18c20/NiTriStripsData_f18c20.h"

NiTriStripsData::NiTriStripsData(std::uint16_t vertexTotal, NiPoint3* positions, NiPoint3* normalVectors, NiColorA* vertexColors, DataFlags flags, std::uint16_t triangleTotal, std::uint16_t stripCount, std::uint16_t* stripSizes, std::uint16_t* stripIndices) :
    NiTriBasedGeomData(vertexTotal, positions, normalVectors, vertexColors, nullptr, 0, flags, triangleTotal),
    stripCount(stripCount),
    stripLengths(stripSizes),
    stripLists(stripIndices)
{
}

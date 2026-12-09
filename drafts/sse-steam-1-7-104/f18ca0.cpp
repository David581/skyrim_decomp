// Near miss: 60.53% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf18ca0 NiTriStripsData::NiTriStripsData
// Adapted bodies: none
#include "include/f18ca0/NiTriStripsData_f18ca0.h"

NiTriStripsData::NiTriStripsData(std::uint16_t vertexTotal, NiPoint3* positions, NiColorA* vertexColors, std::uint16_t triangleTotal, std::uint16_t stripCount, std::uint16_t* stripSizes, std::uint16_t* stripIndices) :
    NiTriBasedGeomData(vertexTotal, positions, nullptr, vertexColors, nullptr, 0, DataFlags(), triangleTotal),
    stripCount(stripCount),
    stripLengths(stripSizes),
    stripLists(stripIndices)
{
}

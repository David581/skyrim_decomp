// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf18f10 NiTriStripsData::FindTriangleCorners
// Adapted bodies: none
#include "NiTriStripsData_f18f10.h"

void NiTriStripsData::FindTriangleCorners(std::uint16_t triangle, std::uint16_t& first, std::uint16_t& second, std::uint16_t& third) const
{
    const std::uint16_t* strip = stripLists;
    std::uint16_t stripIndex = 0;
    std::uint16_t length = stripLengths[0];
    std::uint16_t triangles = static_cast<std::uint16_t>(length - 2);
    while (triangle >= triangles) {
        triangle -= triangles;
        ++stripIndex;
        strip += length;
        length = stripLengths[stripIndex];
        triangles = static_cast<std::uint16_t>(length - 2);
    }
    // Every other triangle of a strip has the reverse winding.
    if (triangle & 1) {
        first = strip[triangle + 1];
        second = strip[triangle];
    } else {
        first = strip[triangle];
        second = strip[triangle + 1];
    }
    third = strip[triangle + 2];
}

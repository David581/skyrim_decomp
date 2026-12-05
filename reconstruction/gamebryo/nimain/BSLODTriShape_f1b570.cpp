// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf1b570 BSLODTriShape::GetLODIndexCount
// Adapted bodies: none
#include "BSLODTriShape_f1b570.h"

std::uint32_t BSLODTriShape::GetLODIndexCount() const
{
    std::uint32_t triangles = 0;
    const std::uint32_t mode = lodMode;
    if ((mode & kLODActive) > 0) {
        const std::uint32_t levels = mode & ~kLODActive;
        for (std::uint32_t level = 0; level < levels; ++level) {
            triangles += lodTriangleCounts[level];
        }
    }
    return triangles * 3;
}

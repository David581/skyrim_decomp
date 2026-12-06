// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x156fcd0 BSMeshLODTriShape::GetStartIndexForCurrentLOD
// Cookbook: 0x156fcd0 38
// Adapted bodies: none
#include "BSMeshLODTriShape_156fcd0.h"

std::uint32_t BSMeshLODTriShape::GetStartIndexForCurrentLOD()
{
    std::uint32_t triangles = 0;
    const std::uint32_t mode = lodMode;
    if ((mode & kLODModeActive) > 0) {
        const std::uint32_t level = mode & ~kLODModeActive;
        for (std::uint32_t i = 0; i < level; ++i) {
            triangles += lodTriangleCounts[i];
        }
    }
    return triangles * 3;
}

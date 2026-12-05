// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x156fe50 BSMeshLODTriShape::GetTriangleCountForLOD
// Cookbook: 0x156fe50 38
// Adapted bodies: none
#include "BSMeshLODTriShape_156fe50.h"

// Without the flag, a level draws the triangles of every coarser level before it.
std::uint32_t BSMeshLODTriShape::GetTriangleCountForLOD(std::uint32_t level, std::uint32_t) const
{
    std::uint32_t total = 0;
    if ((level & kSingleLevelFlag) > 0) {
        return lodTriangleCounts[level & ~kSingleLevelFlag];
    }
    for (std::uint32_t i = 0; i < level; ++i) {
        total += lodTriangleCounts[i];
    }
    return total;
}

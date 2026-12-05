// Source exposure: mixed (CrashLogger PDB names; a Fallout 4 symbol file member name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x158a970 BSLODMultiIndexTriShape::GetTriangleCountForLOD
// Adapted bodies: none
#include "BSLODMultiIndexTriShape_158a970.h"

std::uint32_t BSLODMultiIndexTriShape::GetTriangleCountForLOD(std::uint32_t lodLevel, std::uint32_t segment)
{
    std::uint32_t total = 0;
    if ((lodLevel & kSingleLevelFlag) > 0) {
        return uiNumPrimitivesA[lodLevel & ~kSingleLevelFlag][segment];
    }
    for (std::uint32_t level = 0; level < lodLevel; ++level) {
        total += uiNumPrimitivesA[level][segment];
    }
    return total;
}

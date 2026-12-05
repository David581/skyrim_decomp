// Source exposure: mixed (CrashLogger PDB names; a Fallout 4 symbol file member name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x158a8e0 BSLODMultiIndexTriShape::Function158a8e0
// Adapted bodies: none
#include "BSLODMultiIndexTriShape_158a8e0.h"

std::uint32_t BSLODMultiIndexTriShape::Function158a8e0(std::uint32_t segment)
{
    std::uint32_t triangles = 0;
    const std::uint32_t state = lodState;
    if ((state & kLevelChosenFlag) > 0) {
        const std::uint32_t levels = state & ~kLevelChosenFlag;
        for (std::uint32_t level = 0; level < levels; ++level) {
            triangles += uiNumPrimitivesA[level][segment];
        }
    }
    return triangles * 3;
}

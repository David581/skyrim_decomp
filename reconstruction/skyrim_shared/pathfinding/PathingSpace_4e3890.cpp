// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from pinned-image observations; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x4e3890 PathingSpace::PathingSpace
#include "PathingSpace_4e3890.h"

// Resolves the pathing space from an explicit worldspace or falls back to the cell.
PathingSpace::PathingSpace(void* worldSpace, Cell4e3890* cell)
    : Base4e3890()
{
    spaceType = -1;
    if (worldSpace) {
        spaceType = 1;
        space = worldSpace;
        return;
    }
    if ((cell->flags & 1) == 0) {
        void* cellWorld = cell->worldSpace;
        if (cellWorld) {
            spaceType = 1;
            space = cellWorld;
            return;
        }
    }
    spaceType = 0;
    space = cell;
}

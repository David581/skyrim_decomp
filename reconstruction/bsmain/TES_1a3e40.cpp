// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1a3e40 TES::UpdateLoadedCells
// CI hash: 0x1a3e40 ?UpdateLoadedCells@TES@@QEAAXPEAUCellUpdateArgs@@@Z
// Adapted bodies: none
#include "TES_1a3e40.h"

// Guess: updates the interior cell, or else the exterior grid, and then the world's sky cell.
void TES::UpdateLoadedCells(CellUpdateArgs* args)
{
    if (interiorCell) {
        interiorCell->UpdateLoaded2bae30(args);
    } else {
        gridCells->UpdateLoaded2278e0(args);
    }
    if (worldSpace) {
        if (TESObjectCELL* skyCell = worldSpace->GetSkyCell()) {
            skyCell->UpdateLoaded2bae30(args);
        }
    }
}

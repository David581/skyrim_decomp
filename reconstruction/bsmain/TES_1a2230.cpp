// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1a2230 TES::IsLandLowAt
// CI hash: 0x1a2230 ?IsLandLowAt@TES@@QEAA_NHH@Z
// Adapted bodies: none
#include "TES_1a2230.h"

// Guess: whether the land of the current world's cell at the grid coordinates reports a value below one
// (a value that is not a number counts as below).
bool TES::IsLandLowAt(std::int32_t gridX, std::int32_t gridY)
{
    if (worldSpace) {
        if (TESObjectCELL* cell = worldSpace->CellAtCoordinates(gridX, gridY)) {
            if (TESObjectLAND* land = cell->GetLand()) {
                return !(land->Function2ad340() >= 1.0f);
            }
        }
    }
    return false;
}

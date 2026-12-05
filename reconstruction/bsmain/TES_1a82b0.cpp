// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1a82b0 TES::Function1a82b0
#include "TES_1a82b0.h"

void TES::Function1a82b0(std::int32_t x, std::int32_t y)
{
    if (!g_dataHandler219ded8) {
        return;
    }
    std::uint32_t column = kAnyIndex;
    std::uint32_t row = kAnyIndex;
    SetGridIndex(column, x);
    SetGridIndex(row, y);
    if (!worldSpace || !worldSpace->Function30db20()) {
        return;
    }
    for (std::uint32_t gridX = 0; gridX < g_gridsToLoad2079eb0; ++gridX) {
        for (std::uint32_t gridY = 0; gridY < g_gridsToLoad2079eb0; ++gridY) {
            if ((column == kAnyIndex || column == gridX) && (row == kAnyIndex || row == gridY)) {
                TESObjectCELL* cell = *gridCells->Get(gridX, gridY);
                if (cell && cell->cellState == TESObjectCELL::kStateLeaving) {
                    cell->ClearGrassFade();
                }
            }
        }
    }
}

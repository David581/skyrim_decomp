// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a7df0 TES::ResetGridCells
// Adapted bodies: none
#include "TES_1a7df0.h"

void TES::ResetGridCells(bool attachLand)
{
    delete gridCells;
    gridCells = new GridCellArray();
    gridCells->Init(attachLand);
}

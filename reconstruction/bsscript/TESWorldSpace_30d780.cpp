// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x30d780 TESWorldSpace::DropHeightDataAndSkyCell
// Adapted bodies: none
#include "TESWorldSpace_30d780.h"

void TESWorldSpace::DropHeightDataAndSkyCell()
{
    FreeHeapBlock30d780(maxHeightData);
    maxHeightData = nullptr;
    TESObjectCELL* skyCell = GetSkyCell();
    if (skyCell && g_tes32303b8->Function1a2200(skyCell, false)) {
        g_dataHandler219ded8->UnloadCell(skyCell);
    }
}

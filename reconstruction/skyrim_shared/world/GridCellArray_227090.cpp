// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x227090 GridCellArray::~GridCellArray
// CI hash: 0x227090 ??1GridCellArray@@UEAA@XZ
// Adapted bodies: none
#include "GridCellArray_227090.h"

// Kills all grid cells, notifies exterior cleanup if needed, frees the cell buffer, and unwinds GridArray.
GridCellArray::~GridCellArray()
{
    GridArray::KillAll();
    if (TESDataHandler::singleton->IsClearingData()) {
        ClearExteriorGrid();
    }
    FreeMemory(cells);
}

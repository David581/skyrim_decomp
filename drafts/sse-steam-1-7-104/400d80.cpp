// Near miss: 88.62% | control-flow
// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x400d80 LoadedAreaBound::Clear
// Adapted bodies: none
#include "include/400d80/LoadedAreaBound_400d80.h"

void LoadedAreaBound::Clear()
{
    cachedCell = nullptr;
    for (std::uint32_t i = 0; i < kNeighborCount; ++i) {
        neighborCells[i].Reset();
    }
    cellTable.Clear();
}

// Near miss: 96.73% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a2100 TES::IsCellInLoadedArea
// Adapted bodies: none
#include "include/1a2100/TES_1a2100.h"

bool TES::IsCellInLoadedArea(TESObjectCELL* cell, bool includeQueued)
{
    if (!cell) {
        return false;
    }
    if (interiorCell) {
        return cell == interiorCell;
    }
    if (worldSpace != cell->WorldSpaceOf()) {
        return false;
    }

    std::int32_t cellX;
    std::int32_t cellY;
    cell->GetCoordinates(cellX, cellY);
    const std::uint32_t gridLength = g_gridsToLoad2079eb0;
    const std::int32_t half = g_gridsToLoad2079eb0 >> 1;

    const GridCorner loaded = { currentGridX - half, currentGridY - half };
    if (loaded.Holds(cellX, cellY, gridLength)) {
        return true;
    }
    if (!includeQueued) {
        return false;
    }
    const GridCorner queued = { currentQueuedX - half, currentQueuedY - half };
    return queued.Holds(cellX, cellY, gridLength);
}

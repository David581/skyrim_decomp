// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a6bf0 TES::PromoteBufferedCellsNearQueuedGrid
// Adapted bodies: none
#include "TES_1a6bf0.h"

void TES::PromoteBufferedCellsNearQueuedGrid()
{
    if (currentGridX == currentQueuedX && currentGridY == currentQueuedY) {
        return;
    }
    const std::int32_t half = g_gridsToLoad2079eb0 >> 1;
    std::uint32_t insertAt = 0;
    for (std::uint32_t slot = g_gridsToLoad2079eb0 * g_gridsToLoad2079eb0; slot < g_exteriorBufferSize2077768 - 1; ++slot) {
        TESObjectCELL* cell = exteriorBuffer[slot];
        if (!cell) {
            break;
        }
        std::int32_t cellX;
        std::int32_t cellY;
        cell->GetCoordinates(cellX, cellY);
        const std::int32_t offsetX = currentQueuedX - cellX;
        const std::int32_t offsetY = currentQueuedY - cellY;
        if (offsetX >= -half && offsetX <= half && offsetY >= -half && offsetY <= half && insertAt != 0) {
            std::memmove(&exteriorBuffer[insertAt + 1], &exteriorBuffer[insertAt], (slot - insertAt) * sizeof(TESObjectCELL*));
            exteriorBuffer[insertAt] = cell;
            slot = insertAt + 1;
            insertAt = 0;
        } else {
            insertAt = slot;
        }
    }
}

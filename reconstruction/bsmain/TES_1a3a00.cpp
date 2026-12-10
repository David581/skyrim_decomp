// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a3a00 TES::GetLoadedCell
// Adapted bodies: none
#include "TES_1a3a00.h"

TESObjectCELL* TES::GetLoadedCell(std::int32_t cellX, std::int32_t cellY)
{
    TESObjectCELL* cell = nullptr;
    const std::int32_t gridLength = g_gridsToLoad2079eb0;
    const std::int32_t half = g_gridsToLoad2079eb0 >> 1;
    const std::int32_t slotX = half - currentGridX + cellX;
    const std::int32_t slotY = half - currentGridY + cellY;
    if (IsInsideGrid(slotX, slotY, gridLength)) {
        cell = *gridCells->GetCellSlot(slotX, slotY);
    }
    if (!cell && worldSpace) {
        // the cell coordinates the data handler is given are narrowed to 16 bits
        cell = g_dataHandler219ded8->CreateCellAt(static_cast<std::int16_t>(cellX), static_cast<std::int16_t>(cellY), worldSpace, false);
    }
    return cell;
}

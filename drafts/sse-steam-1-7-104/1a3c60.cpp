// Near miss: 91.18% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a3c60 TES::GetCell
// Adapted bodies: none
#include "include/1a3c60/TES_1a3c60.h"

TESObjectCELL* TES::GetCell(const NiPoint3& position)
{
    if (interiorCell) {
        return interiorCell;
    }
    const std::int32_t cellX = static_cast<std::int32_t>(FloorToWhole1a3c60(position.x)) >> 12;
    const std::int32_t cellY = static_cast<std::int32_t>(FloorToWhole1a3c60(position.y)) >> 12;
    TESObjectCELL* cell = GetLoadedCell(cellX, cellY);
    if (cell && cell->cellState >= TESObjectCELL::kAttachQueuedState && cell->cellState <= TESObjectCELL::kAttachingState) {
        return cell;
    }
    return nullptr;
}

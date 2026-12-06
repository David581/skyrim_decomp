// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1a3aa0 TES::FindLoadedCellSlot
// Adapted bodies: none known. The header's IsInteriorCell flag test follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectCELL.cpp:140 (MIT); that body was not opened.
#include "TES_1a3aa0.h"

TESObjectCELL** TES::FindLoadedCellSlot(TESObjectCELL* cell)
{
    TESObjectCELL** result = nullptr;
    if (cell && !cell->IsInteriorCell()) {
        std::int32_t cellX;
        std::int32_t cellY;
        cell->GetCoordinates(cellX, cellY);
        const std::int32_t gridLength = g_gridsToLoad2079eb0;
        const std::int32_t half = g_gridsToLoad2079eb0 >> 1;
        const std::int32_t slotX = half - currentGridX + cellX;
        const std::int32_t slotY = half - currentGridY + cellY;
        if (slotX < gridLength && slotY < gridLength && slotX >= 0 && slotY >= 0) {
            result = gridCells->GetCellSlot(slotX, slotY);
            if (result && *result != cell) {
                result = nullptr;
            }
        }
    }
    return result;
}

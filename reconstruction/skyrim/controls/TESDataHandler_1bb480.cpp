// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1bb480 TESDataHandler::CreateCellAtPosition
// Adapted bodies: none
#include "TESDataHandler_1bb480.h"

TESObjectCELL* TESDataHandler::CreateCellAtPosition(float x, float y, TESWorldSpace* worldSpace, bool persist)
{
    const std::int32_t cellX = FloorToCellUnit(x) >> kCellShift;
    const std::int32_t cellY = FloorToCellUnit(y) >> kCellShift;
    return CreateCellAt(cellX, cellY, worldSpace, persist);
}

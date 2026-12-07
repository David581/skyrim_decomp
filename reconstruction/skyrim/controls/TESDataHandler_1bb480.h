// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESDataHandler, TESObjectCELL, TESWorldSpace, TESDataHandler::CreateCellAt: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::CreateCellAtPosition, FloorToCellUnit, kCellShift: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectCELL;
class TESWorldSpace;

// Rounds a world coordinate down to a whole unit; truncation is corrected for negative fractions.
inline std::int32_t FloorToCellUnit(float coordinate)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(coordinate));
    return static_cast<std::int32_t>(coordinate - whole >= 0.0f ? whole : whole - 1.0f);
}

// A cell is 4096 world units wide.
constexpr std::int32_t kCellShift = 12;

class TESDataHandler
{
public:
    TESObjectCELL* CreateCellAt(std::int32_t cellX, std::int32_t cellY, TESWorldSpace* worldSpace, bool persist);
    TESObjectCELL* CreateCellAtPosition(float x, float y, TESWorldSpace* worldSpace, bool persist);  // compared: 0x1bb480
};

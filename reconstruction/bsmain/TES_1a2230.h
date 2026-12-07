// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TES, TESWorldSpace, TESObjectCELL, TESObjectLAND: EXE_RTTI
// TESObjectCELL::GetLand, worldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::IsLandLowAt, TESWorldSpace::CellAtCoordinates, TESObjectLAND::Function2ad340, gridX, gridY, gap000: GUESS(low); the last two names are the ones the merged units reconstruction/skyrim_shared/world/TESWorldSpace.h and TESObjectLAND_2ad340.h use
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectLAND
{
public:
    // Guess: a value of the loaded land; its meaning is not known.
    float Function2ad340() const;
};

class TESObjectCELL
{
public:
    TESObjectLAND* GetLand();
};

class TESWorldSpace
{
public:
    // The cell of this world space at cell-grid coordinates, or null.
    TESObjectCELL* CellAtCoordinates(std::int32_t gridX, std::int32_t gridY) const;
};

class TES
{
public:
    bool IsLandLowAt(std::int32_t gridX, std::int32_t gridY);

    std::uint8_t gap000[0x148];
    // 148
    TESWorldSpace* worldSpace;
};
static_assert(offsetof(TES, worldSpace) == 0x148, "the current world space sits at 0x148");

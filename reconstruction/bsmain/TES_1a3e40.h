// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TES, TESWorldSpace, TESObjectCELL, GridCellArray: EXE_RTTI
// TESWorldSpace::GetSkyCell, gridCells, interiorCell, worldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::UpdateLoadedCells, TESObjectCELL::UpdateLoaded2bae30, GridCellArray::UpdateLoaded2278e0, CellUpdateArgs, args, skyCell, gap000, gap080, gapC8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Guess: what the cell updates below receive; its layout is not known.
struct CellUpdateArgs;

class TESObjectCELL
{
public:
    // Guess: updates one loaded cell.
    void UpdateLoaded2bae30(CellUpdateArgs* args);
};

class GridCellArray
{
public:
    // Guess: updates every cell of the loaded exterior grid.
    void UpdateLoaded2278e0(CellUpdateArgs* args);
};

class TESWorldSpace
{
public:
    TESObjectCELL* GetSkyCell();
};

class TES
{
public:
    void UpdateLoadedCells(CellUpdateArgs* args);

    std::uint8_t gap000[0x78];
    // 78
    GridCellArray* gridCells;
    std::uint8_t gap080[0x40];
    // C0
    TESObjectCELL* interiorCell;
    std::uint8_t gapC8[0x80];
    // 148
    TESWorldSpace* worldSpace;
};
static_assert(offsetof(TES, gridCells) == 0x78, "the exterior grid sits at 0x78");
static_assert(offsetof(TES, interiorCell) == 0xC0, "the interior cell sits at 0xC0");
static_assert(offsetof(TES, worldSpace) == 0x148, "the current world space sits at 0x148");

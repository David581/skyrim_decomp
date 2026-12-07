// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TES, TES::gridCells, TES::worldSpace, GridCellArray, GridCellArray::Get, TESObjectCELL, TESObjectCELL::ClearGrassFade, TESWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler, TESObjectCELL::cellState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::Function1a82b0, TESWorldSpace::Function30db20, g_dataHandler219ded8, g_gridsToLoad2079eb0, SetGridIndex, kAnyIndex, kNoCoordinate, kStateLeaving, unk..: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESDataHandler;

// set once the game data has loaded
extern TESDataHandler* g_dataHandler219ded8;

// the loaded grid width, a setting value read here only
extern std::uint32_t g_gridsToLoad2079eb0;

class TESObjectCELL
{
public:
    static constexpr std::uint8_t kStateLeaving = 7;

    // callee at 0x2cb4f0, not compared here
    void ClearGrassFade();

    void* unk00[0x8];
    std::uint32_t unk40;
    // 44
    std::uint8_t cellState;
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "cell state sits at 44");

class GridCellArray
{
public:
    // callee at 0x227120, not compared here: the cell slot at a grid position
    TESObjectCELL** Get(std::uint32_t x, std::uint32_t y) const;
};

class TESWorldSpace
{
public:
    // callee at 0x30db20, not compared here
    void* Function30db20();
};

// grid index meaning every row or column
constexpr std::uint32_t kAnyIndex = ~0u;
// coordinate meaning no restriction
constexpr std::int32_t kNoCoordinate = 0x7FFFFFFF;

// Turns a coordinate measured from the grid centre into a grid index clamped into the grid;
// the coordinate is shifted to the grid corner in place.
inline void SetGridIndex(std::uint32_t& index, std::int32_t& coordinate)
{
    if (coordinate != kNoCoordinate) {
        coordinate += g_gridsToLoad2079eb0 >> 1;
        index = g_gridsToLoad2079eb0 - 1;
        if (coordinate <= static_cast<std::int32_t>(index)) {
            index = coordinate < 0 ? 0 : coordinate;
        }
    }
}

class TES
{
public:
    // Clears the grass fade of every leaving cell in the chosen grid row and column.
    void Function1a82b0(std::int32_t x, std::int32_t y);  // compared: 0x1a82b0

    void* unk00[0xF];
    // 78
    GridCellArray* gridCells;
    std::uint8_t unk80[0x148 - 0x80];
    // 148
    TESWorldSpace* worldSpace;
};
static_assert(offsetof(TES, gridCells) == 0x78, "grid cells sit at 78");
static_assert(offsetof(TES, worldSpace) == 0x148, "world space sits at 148");

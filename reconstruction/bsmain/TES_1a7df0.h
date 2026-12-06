// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, GridCellArray: EXE_RTTI
// gridCells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GridCellArray::Init: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::ResetGridCells, attachLand, GridHeap1a7df0, Allocate, byteCount, alignment, aligned, g_gridHeap369a810, g_gridHeapState369ac98, GridHeapEnsure_cde810, GetGridHeap, heap, state, gap08, gap00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GridHeap1a7df0
{
public:
    void* Allocate(std::size_t byteCount, std::uint32_t alignment, bool aligned);
};

extern GridHeap1a7df0 g_gridHeap369a810;
extern std::uint32_t  g_gridHeapState369ac98;
void                  GridHeapEnsure_cde810(GridHeap1a7df0* heap, std::uint32_t* state);

// The game heap, set up on first use.
inline GridHeap1a7df0* GetGridHeap()
{
    if (g_gridHeapState369ac98 != 2) {
        GridHeapEnsure_cde810(&g_gridHeap369a810, &g_gridHeapState369ac98);
    }
    return &g_gridHeap369a810;
}

class GridCellArray
{
public:
    static void* operator new(std::size_t byteCount) { return GetGridHeap()->Allocate(byteCount, 0, false); }

    GridCellArray();
    virtual ~GridCellArray();

    void Init(bool attachLand);

    std::uint8_t gap08[0x28];
};
static_assert(0x30 == sizeof(GridCellArray), "grid cell array size");

class TES
{
public:
    // Guess: replaces the loaded grid with a fresh one and sets it up.
    void ResetGridCells(bool attachLand);

    std::uint8_t   gap00[0x78];
    // 78
    GridCellArray* gridCells;
};
static_assert(0x78 == offsetof(TES, gridCells), "grid cells pointer");

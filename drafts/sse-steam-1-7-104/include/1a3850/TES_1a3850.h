// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TES, TES::gridCells, GridCellArray, GridCellArray::Get, TESObjectCELL: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::FindMarkedCell1a3850, g_gridsToLoad2079eb0, TESObjectCELL::IsMarked, TESObjectCELL::flagBit0, TESObjectCELL::marked, HoldsMarkedCell, gap00, gap08, gap42: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// the loaded grid width, a setting value read here only
extern std::uint32_t g_gridsToLoad2079eb0;

class TESObjectCELL
{
public:
    bool IsMarked() const { return marked; }

    void* gap00[0x8];
    // 40
    bool flagBit0 : 1;
    bool marked : 1;
    std::uint8_t gap41[0x7];
};
static_assert(offsetof(TESObjectCELL, gap41) == 0x41, "cell flags sit at 40");

class GridCellArray
{
public:
    // callee at 0x227120, not compared here: the cell slot at a grid position
    TESObjectCELL** Get(std::uint32_t x, std::uint32_t y) const;
};

// Whether a grid slot holds a cell with the second flag bit set.
inline bool HoldsMarkedCell(TESObjectCELL** slot)
{
    bool marked = false;
    if (slot && *slot) {
        marked = (*slot)->IsMarked();
    }
    return marked;
}

class TES
{
public:
    // Walks the loaded grid in rings from the centre and returns the first slot whose cell is marked.
    TESObjectCELL** FindMarkedCell1a3850();  // compared: 0x1a3850

    void* gap00[0xF];
    // 78
    GridCellArray* gridCells;
};
static_assert(offsetof(TES, gridCells) == 0x78, "grid cells sit at 78");

// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL, GridCellArray: EXE_RTTI
// gridCells, cellFlags, GetCoordinates, IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentGridX, currentGridY: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::FindLoadedCellSlot, GridCellArray::GetCellSlot, kInteriorFlag, g_gridsToLoad2079eb0, cellX, cellY, slotX, slotY, half, gridLength, result, gap00, gap80, gap41: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Guess: the width of the loaded exterior grid, in cells.
extern std::uint32_t g_gridsToLoad2079eb0;

class TESObjectCELL
{
public:
    static constexpr std::uint8_t kInteriorFlag = 0x1;

    void GetCoordinates(std::int32_t& cellX, std::int32_t& cellY);

    bool IsInteriorCell() const { return (cellFlags & kInteriorFlag) != 0; }

    std::uint8_t gap00[0x40];
    // 40
    std::uint8_t cellFlags;
};
static_assert(0x40 == offsetof(TESObjectCELL, cellFlags), "cell flags byte");

class GridCellArray
{
public:
    TESObjectCELL** GetCellSlot(std::uint32_t slotX, std::uint32_t slotY) const;
};

class TES
{
public:
    // Guess: the grid slot that holds the given exterior cell, or null when the cell is not loaded there.
    TESObjectCELL** FindLoadedCellSlot(TESObjectCELL* cell);

    std::uint8_t   gap00[0x78];
    // 78
    GridCellArray* gridCells;
    std::uint8_t   gap80[0x30];
    // B0
    std::int32_t   currentGridX;
    // B4
    std::int32_t   currentGridY;
};
static_assert(0xB0 == offsetof(TES, currentGridX), "grid x of the loaded centre");

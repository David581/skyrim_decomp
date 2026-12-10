// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL, TESWorldSpace, TESDataHandler, GridCellArray: EXE_RTTI
// gridCells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::GetLoadedCell, TESDataHandler::CreateCellAt, currentGridX, currentGridY, worldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// GridCellArray::GetCellSlot, IsInsideGrid, g_gridsToLoad2079eb0, g_dataHandler219ded8, cellX, cellY, slotX, slotY, half, gridLength, cell, world, persist, unk000, unk80, unkB8: GUESS(low); GetCellSlot is the name the merged unit TES_1a3aa0.h uses
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;
class TESWorldSpace;

// Guess: the width of the loaded exterior grid, in cells.
extern std::uint32_t g_gridsToLoad2079eb0;

// Guess: whether a slot lies inside a square grid of the given width.
inline bool IsInsideGrid(std::int32_t slotX, std::int32_t slotY, std::int32_t gridLength)
{
    return slotX < gridLength && slotY < gridLength && slotX >= 0 && slotY >= 0;
}

class GridCellArray
{
public:
    TESObjectCELL** GetCellSlot(std::uint32_t slotX, std::uint32_t slotY) const;
};

class TESDataHandler
{
public:
    TESObjectCELL* CreateCellAt(std::int32_t cellX, std::int32_t cellY, TESWorldSpace* world, bool persist);
};

extern TESDataHandler* g_dataHandler219ded8;

class TES
{
public:
    // Guess: the cell at the coordinates, from the loaded grid when it holds it, else from the data handler.
    TESObjectCELL* GetLoadedCell(std::int32_t cellX, std::int32_t cellY);

    std::uint8_t   unk000[0x78];
    // 78
    GridCellArray* gridCells;
    std::uint8_t   unk80[0x30];
    // B0
    std::int32_t   currentGridX;
    std::int32_t   currentGridY;
    std::uint8_t   unkB8[0x90];
    // 148
    TESWorldSpace* worldSpace;
};
static_assert(0xB0 == offsetof(TES, currentGridX), "grid x of the loaded centre");
static_assert(0x148 == offsetof(TES, worldSpace), "the current world space");

// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL, TESWorldSpace: EXE_RTTI
// interiorCell, GetCoordinates, IsInteriorCell, kIsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentGridX, currentGridY, currentQueuedX, currentQueuedY, worldSpace, cellFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::IsCellInLoadedArea, includeQueued, WorldSpaceOf, g_gridsToLoad2079eb0, cellX, cellY, gridLength, half, GridCorner, Holds, loaded, queued, side, gap00, gap42, gap130, gap150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESWorldSpace;

// Guess: the width of the loaded exterior grid, in cells.
extern std::uint32_t g_gridsToLoad2079eb0;

class TESObjectCELL
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 0x1;

    void GetCoordinates(std::int32_t& cellX, std::int32_t& cellY);

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    // The worldspace of an exterior cell; interiors have none.
    TESWorldSpace* WorldSpaceOf() const { return IsInteriorCell() ? nullptr : worldSpace; }

    std::uint8_t   gap00[0x40];
    // 40
    std::uint16_t  cellFlags;
    std::uint8_t   gap42[0xE6];
    // 128
    TESWorldSpace* worldSpace;
};
static_assert(0x128 == offsetof(TESObjectCELL, worldSpace), "cell worldspace");

// The low corner of a square block of grid cells.
struct GridCorner
{
    std::int32_t x;
    std::int32_t y;

    // Whether a cell coordinate lies in the square of the given side that starts here.
    bool Holds(std::int32_t cellX, std::int32_t cellY, std::uint32_t side) const
    {
        return cellX >= x && cellX < static_cast<std::int32_t>(x + side) && cellY >= y && cellY < static_cast<std::int32_t>(side + y);
    }
};

class TES
{
public:
    // Guess: whether the cell is the current interior, or an exterior cell of the current
    // worldspace inside the loaded grid (or, when asked, inside the queued grid).
    bool IsCellInLoadedArea(TESObjectCELL* cell, bool includeQueued);

    std::uint8_t   gap00[0xB0];
    // B0
    std::int32_t   currentGridX;
    std::int32_t   currentGridY;
    // B8
    std::int32_t   currentQueuedX;
    std::int32_t   currentQueuedY;
    // C0
    TESObjectCELL* interiorCell;
    std::uint8_t   gapC8[0x80];
    // 148
    TESWorldSpace* worldSpace;
};
static_assert(0xC0 == offsetof(TES, interiorCell), "interior cell");
static_assert(0x148 == offsetof(TES, worldSpace), "current worldspace");

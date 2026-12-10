// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, TESObjectCELL: EXE_RTTI
// exteriorBuffer, interiorCell, interiorBuffer, GetCoordinates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// currentGridX, currentGridY, currentQueuedX, currentQueuedY: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::PromoteBufferedCellsNearQueuedGrid, g_exteriorBufferSize2077768, g_gridsToLoad2079eb0, cellX, cellY, slot, half, insertAt, cell, offsetX, offsetY, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// Guess: how many exterior cells the buffer keeps.
extern std::int32_t g_exteriorBufferSize2077768;
// Guess: the width of the loaded exterior grid, in cells.
extern std::uint32_t g_gridsToLoad2079eb0;

class TESObjectCELL
{
public:
    void GetCoordinates(std::int32_t& cellX, std::int32_t& cellY);
};

class TES
{
public:
    // Guess: when the queued grid centre differs from the current one, walks the buffered exterior cells
    // after the loaded grid and moves a cell within half the loaded grid of the queued centre one slot
    // forward, past the cell before it.
    void PromoteBufferedCellsNearQueuedGrid();

    std::uint8_t    unk000[0xB0];
    // B0
    std::int32_t    currentGridX;
    std::int32_t    currentGridY;
    // B8
    std::int32_t    currentQueuedX;
    std::int32_t    currentQueuedY;
    // C0
    TESObjectCELL*  interiorCell;
    TESObjectCELL** interiorBuffer;
    // D0
    TESObjectCELL** exteriorBuffer;
};
static_assert(0xD0 == offsetof(TES, exteriorBuffer), "the exterior cell buffer");

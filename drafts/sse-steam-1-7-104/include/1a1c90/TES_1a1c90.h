// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TES, GridCellArray, TESObjectCELL: EXE_RTTI
// gridCells, interiorCell, interiorBuffer, exteriorBuffer, length: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::Function1a1c90, g_interiorBufferSize2077750, g_exteriorBufferSize2077768, unk00, gap08, unk14, unk80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

// Guess: the number of slots in the interior and exterior cell buffers.
extern std::int32_t g_interiorBufferSize2077750;
extern std::int32_t g_exteriorBufferSize2077768;

struct GridCellArray
{
    void* unk00;
    std::uint64_t gap08;
    // 10
    std::uint32_t length;
    std::uint32_t unk14;
};

class TES
{
public:
    // Guess: whether either cell buffer holds a cell outside the ones currently in use.
    bool Function1a1c90();

    std::uint8_t unk00[0x78];
    // 78
    GridCellArray* gridCells;
    std::uint8_t unk80[0x40];
    // C0
    TESObjectCELL* interiorCell;
    TESObjectCELL** interiorBuffer;
    TESObjectCELL** exteriorBuffer;
};
static_assert(offsetof(TES, gridCells) == 0x78, "grid cells at 0x78");
static_assert(offsetof(TES, interiorCell) == 0xC0, "interior cell at 0xC0");
static_assert(offsetof(TES, exteriorBuffer) == 0xD0, "exterior buffer at 0xD0");

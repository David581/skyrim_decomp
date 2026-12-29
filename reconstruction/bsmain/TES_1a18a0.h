// Build sse-steam-1-7-104. Source exposure: mixed (community headers, CrashLogger PDB names, FO4 PDB hints, pinned image listing).
// Code origin: original declarations from the pinned image listing; names and prototypes as labelled below
// Names from the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// TES, TES::gridCells, TES::interiorCell, TES::exteriorBuffer, TES::worldSpace, TES::GetCell, GridCellArray, TESWorldSpace, TESWorldSpace::largeRefData, BGSLargeRefData, TESObjectCELL, TESObjectCELL::formFlags, TESObjectCELL::cellFlags, TESObjectCELL::cellState, TESObjectCELL::CellState, TESObjectCELL::worldSpace, TESDataHandler, CellState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::GetSkyCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::GetLoadedCell, TESDataHandler::singleton, TESDataHandler::UnloadCell, TESObjectCELL::IsReferenceListLocked: CRASHLOGGER_PDB(59818@2026.10.24)
// iTempExteriorBufferSize: SYMBOLS(fo4-pdb)
// TES::Function1a18a0, TES::Function1ab460, TES::Function1ab530, TES::PromoteBufferedCellsNearQueuedGrid, TES::Function1ab800, GridCellArray::UpdateManagedNodes, TESObjectCELL::Function2ba5d0, BGSLargeRefData::Function291f50, TESWorldSpace::DropHeightDataAndSkyCell, g_uGridsToLoad: GUESS(low)
// CellState::kAttaching, IsAttachingOrAttached: GUESS(low); the state before kAttached, which the community enumeration does not name, and the test for both
#pragma once


#include "TESGlobals.h"
#include "../unmapped/support/NiPoint3_1a18a0.h"
#include <cstddef>
#include <cstdint>

// Partial view: only the members this unit uses.
class BGSLargeRefData
{
public:
    void Function291f50();  // callee at 0x291f50
};

class TESObjectCELL;

// Partial view: only the members this unit uses.
class TESWorldSpace
{
public:
    TESObjectCELL* GetSkyCell();                // callee at 0x311640
    void           DropHeightDataAndSkyCell();  // callee at 0x30d780

    std::uint8_t unk000[0x250];
    BGSLargeRefData largeRefData;  // 250
};

// Partial view: only the members this unit uses.
class TESObjectCELL
{
public:
    enum class CellState : std::uint8_t
    {
        kAttaching = 6,
        kAttached = 7
    };

    void Function2ba5d0();               // callee at 0x2ba5d0
    bool IsReferenceListLocked() const;  // callee at 0x2c9600

    // Whether the cell is part of the shown world, or about to be.
    bool IsAttachingOrAttached() const
    {
        if (cellState < CellState::kAttaching) {
            return false;
        }
        return cellState <= CellState::kAttached;
    }

    std::uint8_t   unk000[0x10];
    std::uint32_t  formFlags;   // 010
    std::uint8_t   unk014[0x2C];
    std::uint16_t  cellFlags;   // 040
    std::uint8_t   unk042[0x2];
    CellState      cellState;   // 044
    std::uint8_t   unk045[0xE3];
    TESWorldSpace* worldSpace;  // 128
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "cellState offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "worldSpace offset");

// Partial view: only the members this unit uses.
class GridCellArray
{
public:
    void UpdateManagedNodes();  // callee at 0x227810
};

// Partial view: only the members this unit uses.
class TESDataHandler
{
public:
    void UnloadCell(TESObjectCELL* a_cell);  // callee at 0x1bbc80

    static TESDataHandler* singleton;
};

// How many exterior cells the buffer keeps.
extern std::uint32_t iTempExteriorBufferSize;

class TES
{
public:
    void           Function1a18a0();                                         // compared: 0x1a18a0
    TESObjectCELL* GetCell(const NiPoint3& a_position) const;                // compared: 0x1a3c60
    TESObjectCELL* GetLoadedCell(std::int32_t a_x, std::int32_t a_y);        // callee at 0x1a3a00
    void           Function1ab460(TESObjectCELL* a_cell);                    // compared: 0x1ab460
    void           Function1ab530(TESObjectCELL* a_cell);                    // callee at 0x1ab530
    void           PromoteBufferedCellsNearQueuedGrid();                     // callee at 0x1a6bf0
    std::uint32_t  Function1ab800(bool a_flag, TESWorldSpace* a_worldSpace);  // compared: 0x1ab800

    std::uint8_t    unk000[0x78];
    GridCellArray*  gridCells;       // 078
    std::uint8_t    unk080[0x40];
    TESObjectCELL*  interiorCell;    // 0C0
    std::uint8_t    unk0C8[0x8];
    TESObjectCELL** exteriorBuffer;  // 0D0
    std::uint8_t    unk0D8[0x70];
    TESWorldSpace*  worldSpace;      // 148
};
static_assert(offsetof(TES, gridCells) == 0x78, "gridCells offset");
static_assert(offsetof(TES, interiorCell) == 0xC0, "interiorCell offset");
static_assert(offsetof(TES, exteriorBuffer) == 0xD0, "exteriorBuffer offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "worldSpace offset");

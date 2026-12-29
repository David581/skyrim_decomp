// Build sse-steam-1-7-104. Source exposure: mixed (community headers, CrashLogger PDB names, FO4 PDB hints, pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1a18a0 TES::Function1a18a0
// CI hash: 0x1a18a0 ?Function1a18a0@TES@@QEAAXXZ
// 0x1a3c60 TES::GetCell
// CI hash: 0x1a3c60 ?GetCell@TES@@QEBAPEAVTESObjectCELL@@AEBUNiPoint3@@@Z
// 0x1ab460 TES::Function1ab460
// CI hash: 0x1ab460 ?Function1ab460@TES@@QEAAXPEAVTESObjectCELL@@@Z
// 0x1ab800 TES::Function1ab800
// CI hash: 0x1ab800 ?Function1ab800@TES@@QEAAI_NPEAVTESWorldSpace@@@Z
#include "TES_1a18a0.h"
#include "../skyrim_shared/world/FlagWord.h"

// Refreshes the interior cell, or the cells of the grid and the sky cell of the world space.
void TES::Function1a18a0()
{
    if (interiorCell) {
        interiorCell->Function2ba5d0();
    } else {
        gridCells->UpdateManagedNodes();
        if (worldSpace) {
            if (TESObjectCELL* skyCell = worldSpace->GetSkyCell()) {
                skyCell->Function2ba5d0();
            }
        }
    }
}

namespace {
// The number of the cell that a coordinate lies in; a cell is 4096 units wide.
inline std::int32_t WorldToCellCoord(float a_pos)
{
    float truncated = static_cast<float>(static_cast<std::int32_t>(a_pos));
    float floored = (a_pos - truncated >= 0.0f) ? truncated : (truncated - 1.0f);
    return static_cast<std::int32_t>(floored) >> 12;
}
}

// The interior cell, or the shown exterior cell at a position; none when that cell is not shown.
TESObjectCELL* TES::GetCell(const NiPoint3& a_position) const
{
    if (interiorCell) {
        return interiorCell;
    }

    std::int32_t cellX = WorldToCellCoord(a_position.x);
    std::int32_t cellY = WorldToCellCoord(a_position.y);
    TESObjectCELL* cell = const_cast<TES*>(this)->GetLoadedCell(cellX, cellY);
    if (cell && cell->IsAttachingOrAttached()) {
        return cell;
    }

    return nullptr;
}

// Puts a cell into its buffer and moves the others back; the cell that falls out at the end is unloaded.
void TES::Function1ab460(TESObjectCELL* a_cell)
{
    if (!a_cell) {
        return;
    }
    if ((a_cell->cellFlags & 1) != 0) {
        Function1ab530(a_cell);
        return;
    }
    PromoteBufferedCellsNearQueuedGrid();

    // A cell of the shown world goes to the front, and so does any other while the grid has a free place at its end.
    bool front = (a_cell->cellState == TESObjectCELL::CellState::kAttaching ||
                  a_cell->cellState == TESObjectCELL::CellState::kAttached);
    const std::uint32_t gridCount = g_uGridsToLoad * g_uGridsToLoad;
    if (!exteriorBuffer[gridCount - 1]) {
        front = true;
    }

    TESObjectCELL* insert = a_cell;
    std::uint32_t i = (!front && gridCount < iTempExteriorBufferSize) ? gridCount : 0;
    while (i < iTempExteriorBufferSize) {
        TESObjectCELL* prev = exteriorBuffer[i];
        exteriorBuffer[i] = insert;
        if (prev == a_cell) {
            return;
        }
        ++i;
        insert = prev;
    }

    if (insert) {
        TESDataHandler::singleton->UnloadCell(insert);
    }
}

// Unloads the buffered exterior cells that nothing holds, those of one world space when it is given, and returns how many.
// With the flag set, shown cells stay. The world space is let go when the buffer is empty afterwards.
std::uint32_t TES::Function1ab800(bool a_flag, TESWorldSpace* a_worldSpace)
{
    std::uint32_t removed = 0;

    if (!a_flag && worldSpace) {
        worldSpace->largeRefData.Function291f50();
    }

    for (std::uint32_t i = 0; i < iTempExteriorBufferSize; ++i) {
        if (!exteriorBuffer[i]) {
            continue;
        }

        if (a_flag) {
            if (exteriorBuffer[i]->IsAttachingOrAttached()) {
                continue;
            }
        }

        if (FlagWord::IsBitSet(exteriorBuffer[i]->formFlags, 21)) {
            continue;
        }

        if (exteriorBuffer[i]->IsReferenceListLocked()) {
            continue;
        }

        if (a_worldSpace) {
            TESWorldSpace* cellWorld =
                (exteriorBuffer[i]->cellFlags & 1) ? nullptr : exteriorBuffer[i]->worldSpace;
            if (cellWorld != a_worldSpace) {
                continue;
            }
        }

        TESDataHandler::singleton->UnloadCell(exteriorBuffer[i]);
        exteriorBuffer[i] = nullptr;
        ++removed;
    }

    std::int32_t remaining = 0;
    for (std::int32_t i = 0; i < static_cast<std::int32_t>(iTempExteriorBufferSize); ++i) {
        if (exteriorBuffer[i]) {
            ++remaining;
        }
    }

    if (remaining == 0 && worldSpace) {
        worldSpace->DropHeightDataAndSkyCell();
        worldSpace = nullptr;
    }

    return removed;
}

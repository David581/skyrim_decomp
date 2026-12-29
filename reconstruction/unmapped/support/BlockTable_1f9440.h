// Source exposure: mixed (the pinned image listing; public Fallout 4 sibling, named by the origin check only; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the steps follow CellTable::AddAt of the merged unmapped/support/CellTable_1f8e80.cpp.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BlockTable::AddAt, from CellTable::AddAt (unmapped/support/CellTable_1f8e80.cpp)
// BlockTable, BlockCells, AddAt, AddCellForm, CellKey1f9440, PackGridKey8_2b9730: GUESS(low); the callee at 0x2b9730 is matched as TESObjectCELL::PackGridKey8, a class that the included FormTable1f8e80.h declares without it; BlockTable shares only the name with the class of bshavok/BlockTable_ac23b0.h
// a_unused, a_x, a_y, a_form, a_a, a_b, blockKey, block, cell: GUESS(low)
// CellTable, CellForms, FormTable1f8e80, Heap1f8e80, TESForm: from CellTable_1f8e80.h and FormTable1f8e80.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_d_o2.cpp:632 resembles CellKey, the model of CellKey1f9440 (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "CellTable_1f8e80.h"

// Gives the key of the block of eight by eight cells that a cell lies in.
std::uint32_t PackGridKey8_2b9730(std::int32_t a_x, std::int32_t a_y);  // callee at 0x2b9730

// The key of an exterior cell: x in the upper half, y in the lower one.
inline std::uint32_t CellKey1f9440(std::int16_t a_x, std::int16_t a_y)
{
    return (a_x << 16) | static_cast<std::uint16_t>(a_y);
}

// The cells of one block.
class BlockCells : public Heap1f8e80, public CellTable
{
public:
    // Finds or makes the entry of the exterior cell at the coordinates and adds the form to it.
    void AddCellForm(std::int16_t a_x, std::int16_t a_y, TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b)
    {
        CellForms* cell;
        if (!GetAt(CellKey1f9440(a_x, a_y), cell)) {
            cell = new CellForms;
            SetAt(CellKey1f9440(a_x, a_y), cell);
        }
        cell->Add(a_form, a_a, a_b);
    }
};
static_assert(sizeof(BlockCells) == 0x30, "BlockCells size");

// The blocks of cells of a world space, by the key of the block.
class BlockTable : public FormTable1f8e80<std::uint32_t, BlockCells*>
{
public:
    // Adds a form to the entry of the exterior cell at the coordinates, in the block the cell lies in. The first parameter is not used.
    void AddAt(void* a_unused, std::int32_t a_x, std::int32_t a_y, TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b);  // compared: 0x1f9440
};

// Source exposure: mixed (the pinned image listing; public Fallout 4 sibling, named by the origin check only; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the steps follow CellTable::AddAt of the merged unmapped/support/CellTable_1f8e80.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x1f9440 BlockTable::AddAt
// CI hash: 0x1f9440 ?AddAt@BlockTable@@QEAAXPEAXHHPEAVTESForm@@II@Z
// Adapted bodies: BlockTable::AddAt, from CellTable::AddAt (unmapped/support/CellTable_1f8e80.cpp)
#include "BlockTable_1f9440.h"

// Finds or makes the block that the cell lies in, then the entry of the cell in that block, and adds the form to the entry.
void BlockTable::AddAt(void*, std::int32_t a_x, std::int32_t a_y, TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b)
{
    const std::uint32_t blockKey = PackGridKey8_2b9730(a_x, a_y);

    BlockCells* block;
    if (!GetAt(blockKey, block)) {
        block = new BlockCells;
        SetAt(blockKey, block);
    }

    block->AddCellForm(a_x, a_y, a_form, a_a, a_b);
}

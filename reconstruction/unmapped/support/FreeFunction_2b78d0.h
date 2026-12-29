// Source exposure: mixed (community and sibling declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellRefRange2b78d0, CellRefRange2b78d0::first, CellRefRange2b78d0::end, CellRefRange2b78d0::loadedCellData: GUESS(low); the cell update at 0x2bae30 adds one element for each batch of references and the job at 0x2cd200 walks that batch
// ReserveCellRefRanges2b78d0: GUESS(low)
#pragma once

#include <cstdint>

struct LOADED_CELL_DATA;

// One batch of a cell's references: the first index, the index after the last, and the data they are in.
struct CellRefRange2b78d0
{
    std::uint32_t     first;           // 00
    std::uint32_t     end;             // 04
    LOADED_CELL_DATA* loadedCellData;  // 08
};
static_assert(sizeof(CellRefRange2b78d0) == 0x10, "CellRefRange2b78d0 size");

void ReserveCellRefRanges2b78d0();  // compared: 0x2b78d0

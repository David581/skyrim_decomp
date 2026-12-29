// Source exposure: mixed (community headers, symbol-table names, sibling game-code names and run-time type information through the included headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, with the names of the merged ExteriorCellLoader_2a1aa0.h; the clearing is ClearEach of unmapped/support/ScatterTable_1f7340.h, which follows the merged unmapped/support/FreeFunction_66c880.cpp
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the destructor, through ClearEach, from the merged unmapped/support/FreeFunction_66c880 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2a2c10 ExteriorCellScatterTable::~ExteriorCellScatterTable
// CI hash: 0x2a2c10 ??1ExteriorCellScatterTable@@QEAA@XZ
#include "ExteriorCellScatterTable_2a2c10.h"

// Destroys the entries, gives their block back and leaves the table empty.
ExteriorCellScatterTable::~ExteriorCellScatterTable()
{
    ClearEach(*this, &Function2a2d60, true);
}

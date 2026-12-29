// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers, sibling game-code names and sibling-build symbol names through the included shared headers).
// Code origin: reconstruction from the pinned image listing; the clearing is ClearEach of ScatterTable_1f7340.h, which follows the merged unmapped/support/FreeFunction_66c880.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TaskPointer293de0::~TaskPointer293de0, from TaskPointer::~TaskPointer of the merged bsmain/TES_1a83d0.h (MIT), with the count changed in place; the destructor, through ClearEach, from the merged unmapped/support/FreeFunction_66c880 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x293de0 ScatterTable_293de0::~ScatterTable_293de0
// CI hash: 0x293de0 ??1ScatterTable_293de0@@QEAA@XZ
#include "ScatterTable_293de0.h"

// Destroys the entries, gives their block back and leaves the table empty.
ScatterTable_293de0::~ScatterTable_293de0()
{
    ClearEach(*this, &Function294290, true);
}

// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the layout follows the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb2af0 BucketTable::GetSingleton
// CI hash: 0xeb2af0 ?GetSingleton@BucketTable@@SAPEAU1@XZ
// Adapted bodies: none.
#include "BucketTable_eb2af0.h"

// Returns the one table of the program, built at the first call.
BucketTable* BucketTable::GetSingleton()
{
    static BucketTable table;
    return &table;
}

// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources and symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the table and the lookup follow the merged units named in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3130e0 TESWorldSpace::GetOrCreateOffsetData
// CI hash: 0x3130e0 ?GetOrCreateOffsetData@TESWorldSpace@@QEAAPEAUOFFSET_DATA@@PEAVTESFile@@@Z
// Adapted bodies: HashKey, in the header, from unmapped/support/ScatterTableTraits_bd6030.h (this project, MIT)
#include "TESWorldSpace_3130e0.h"

// Gives the offsets kept for a file, which are stored under its topmost parent. The first call for a file makes an empty record.
OFFSET_DATA* TESWorldSpace::GetOrCreateOffsetData(TESFile* a_file)
{
    AutoMemContext context(0x6B);
    TESFile* file = a_file;
    while (file && file->GetLastParent()) {
        file = file->GetLastParent();
    }

    OFFSET_DATA* data = nullptr;
    offsetDataMap.table.GetValue(file, data);
    if (!data) {
        data = new OFFSET_DATA;
        data->Clear();
        offsetDataMap.table.SetAt(file, data);
    }
    return data;
}

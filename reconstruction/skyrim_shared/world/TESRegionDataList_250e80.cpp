// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling declarations of the list through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x250e80 TESRegionDataList::~TESRegionDataList
// CI hash: 0x250e80 ??1TESRegionDataList@@QEAA@XZ
// Adapted bodies: none.
#include "TESRegionDataList_250e80.h"

// Empties the list, and deletes the entries when they belong to it.
TESRegionDataList::~TESRegionDataList()
{
    while (Count() != 0) {
        TESRegionData* data = m_item;
        RemoveHead(nullptr, nullptr);
        if (ownsRegionData) {
            delete data;
        }
    }
}

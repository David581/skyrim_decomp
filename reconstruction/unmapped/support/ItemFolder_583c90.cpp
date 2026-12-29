// Source exposure: mixed (the pinned image listing; community declarations and FO4 PDB name through bscore/MemoryManager.h; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x583c90 ItemFolder_583c90::ItemFolder_583c90
// CI hash: 0x583c90 ??0ItemFolder_583c90@@QEAA@PEBD@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "ItemFolder_583c90.h"

// Keeps the path and makes an item for every name that the platform lists there. unk10 is left as it is.
ItemFolder_583c90::ItemFolder_583c90(const char* a_path) : path(a_path), unk30(nullptr)
{
    BSTArray<BSString_583c90> names;
    g_platform31e0138->ListNames(a_path, names);
    for (std::uint32_t i = 0; i < names.size(); ++i) {
        items.push_back(new FolderItem_583c90(names[i].c_str()));
    }
}

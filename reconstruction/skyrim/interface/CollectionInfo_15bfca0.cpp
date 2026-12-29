// Source exposure: mixed (the pinned image listing and its exception data; community headers; through the included headers also CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; the members follow the merged std/VectorElement11c980.h and skyrim/interface/ContentInfo_15bd5c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15bfca0 CollectionInfo::CollectionInfo
// CI hash: 0x15bfca0 ??0CollectionInfo@@QEAA@VBSString@@@Z
// Adapted bodies: the string destructor does the steps of BSString::Free in bscore/BSString_60b4f0.h
#include "CollectionInfo_15bfca0.h"

// Keeps the identifier of a collection and starts without anything read about it.
CollectionInfo::CollectionInfo(BSString a_id) :
    id(a_id),
    unk70(0)
{
    Function15bf9b0();
}

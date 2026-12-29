// Source exposure: mixed (the pinned image listing; a public sibling decompilation's names, by way of the merged unit BSPathing_11c0530.h; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the class is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b8d60 BSScrapNavmeshInfoPath::BSScrapNavmeshInfoPath
// CI hash: 0x11b8d60 ??0BSScrapNavmeshInfoPath@@QEAA@XZ
// Adapted bodies: none
#include "BSScrapNavmeshInfoPath_11b8d60.h"

// Starts both lists empty, with room for the first elements.
BSScrapNavmeshInfoPath::BSScrapNavmeshInfoPath()
{
    MakeRoom<const BSNavmeshInfo*>(*this);
    MakeRoom(doors);
}

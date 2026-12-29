// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations, symbol and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; its order follows the merged OpenTerrain (unmapped/support/TerrainLoad_510440.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x50a660 OpenDistantTrees
// CI hash: 0x50a660 ?OpenDistantTrees@@YAXAEBQEAVStream@BSResource@@PEBDAEBUTreeArgs50a660@@AEAPEAVBGSDistantTreeBlock@@@Z
// Adapted bodies: none
#include "FreeFunction_50a660.h"

// Opens the file with the far trees of a piece of land and hands the loaded block over.
void OpenDistantTrees(BSResource::Stream* const& a_input, const char*, const TreeArgs50a660& a_args, BGSDistantTreeBlock*& a_result)
{
    AutoMemContext       context(kTreeContext);
    TerrainInput510440   input(a_input, true, false);
    a_result = new BGSDistantTreeBlock(a_args.node, a_args.level);
    a_result->Function50b670(input);
    a_result->FinishLoading();
}

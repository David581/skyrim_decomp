// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x50abd0 BGSDistantTreeBlock::BGSDistantTreeBlock
// Adapted bodies: none
#include "BGSDistantTreeBlock_50abd0.h"

BGSDistantTreeBlock::BGSDistantTreeBlock(BGSTerrainNode* owner, std::uint32_t level) :
    instanceMap(&g_sentinel20b3358),
    nextGroup(&g_sentinel20b3354),
    node(owner),
    doneLoading(false),
    attached(false),
    allVisible(true)
{
    g_treeLevel31f4de0 = level;
}

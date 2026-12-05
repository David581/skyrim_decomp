// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x50b230 BGSDistantTreeBlock::MarkLoaded
// Adapted bodies: none in this file; the header states which of its bodies resemble sibling code.
#include "BGSDistantTreeBlock_50b230.h"

void BGSDistantTreeBlock::MarkLoaded()
{
    AutoMemContext memoryScope(0x57);
    doneLoading = true;
    node->manager->RefreshTreesAt(node->baseCellX, node->baseCellY);
}

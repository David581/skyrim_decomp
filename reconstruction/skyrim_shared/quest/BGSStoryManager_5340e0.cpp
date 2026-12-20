// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x5340e0 BGSStoryManager::~BGSStoryManager
// CI hash: 0x5340e0 ??1BGSStoryManager@@UEAA@XZ
#include "BGSStoryManager_5340e0.h"

// Gives back what it holds, then destroys the member at 0x20. The singleton base
// empties its global slot.
BGSStoryManager::~BGSStoryManager()
{
    delete unk58;
    delete unk48;
}

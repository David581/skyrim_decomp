// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing; the sources of the included header, sibling sources among them; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the merged skyrim_shared/world/GarbageCollection_64fe10.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// result, last: GUESS(low)
// 0x64f600 CleanupActorNodes
// CI hash: 0x64f600 ?CleanupActorNodes@@YAIPEAUGarbageCollection@@@Z
// Adapted bodies: none in this file; the included headers name those of their helpers
#include "FreeFunction_64f600.h"

// Gives back the last actor node that waits to be deleted. An array that has become empty goes back to its first room.
std::uint32_t CleanupActorNodes(GarbageCollection* a_collection)
{
    std::uint32_t result = 0;
    if (a_collection->actorNodes.QSize() != 0) {
        const std::uint32_t last = a_collection->actorNodes.QSize() - 1;
        a_collection->actorNodes.RemoveUnordered(last, 1);
        if (a_collection->actorNodes.QSize() == 0) {
            a_collection->actorNodes.Shrink();
        }
        result = 1;
    }
    return result;
}

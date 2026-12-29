// Source exposure: mixed (pinned listing, merged reference and array units with community, sibling, symbol and CrashLogger names).
// Code origin: original from the listing using the merged smart pointer as in ProcessLists_7945f0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x65fda0 CollectNearby65fda0
// CI hash: 0x65fda0 ?CollectNearby65fda0@@YAIAEBV?$BSTArray@V?$BSPointerHandle@VTESObjectREFR@@@@VBSTArrayHeapAllocator@@@@AEBURange65fda0@@@Z
// Adapted bodies: none.
#include "FreeFunction_65fda0.h"

// Collect loaded references in range using the squared player distance less the squared horizontal extent.
unsigned CollectNearby65fda0(const BSTArray<ObjectRefHandle, BSTArrayHeapAllocator>& refs, const Range65fda0& range)
{
    for (auto it = refs.Begin(), end = refs.End(); it != end; ++it) {
        ObjectRefHandle handle = *it;
        const ObjectRefPtr ref(handle);
        if (ref && ref->Scene() && !ref->Scene()->IsExcluded()) {
            const float z = g_player3230778->position.z - ref->position.z;
            const float y = g_player3230778->position.y - ref->position.y;
            const float x = g_player3230778->position.x - ref->position.x;
            const auto* extent = ref->Function301a50();
            const float radius = extent->x > extent->y ? extent->x : extent->y;
            const float squared = x * x + y * y + z * z - radius * radius;
            const float distance = squared > 1.0f ? squared : 1.0f;
            // The clamp maps a NaN squared distance to 1. A NaN limit lets the entry through.
            if (!(distance >= *range.limit)) {
                g_nearby32307a0.Add(Nearby65fda0{distance, handle});
            }
        }
    }
    return 1;
}

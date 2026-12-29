// Source exposure: mixed (pinned image listing, project sources, community declarations and sibling sources through bscore/BSScrapArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1942d0 QueuedReference::CollectPaths
// CI hash: 0x1942d0 ?CollectPaths@QueuedReference@@QEAA_NPEAUQueuePathSource@@PEAX@Z
// Adapted bodies: none.
#include "QueuedReference_1942d0.h"

// Keep a populated path when no graph is present. Otherwise collect up to two paths.
bool QueuedReference::CollectPaths(QueuePathSource* source, void* request)
{
    if (!source->graph.HasGraph() && paths[0].Length()) {
        return true;
    }

    BSScrapArray<QueuePath> collected(2);
    bool result = source->Gather(request, collected);
    const std::uint32_t count = collected.size() < 2 ? collected.size() : 2;
    for (std::uint32_t i = 0; i < count; ++i) {
        // literal: OBSERVED; empty string
        paths[i].Assign(collected[i].text ? collected[i].text : "", 0);
    }
    return result;
}

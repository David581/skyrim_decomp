// Source exposure: mixed (the pinned image listing, RTTI, community declarations and CrashLogger, sibling and symbol names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xadafb0 StepItems_adafb0::Advance
// CI hash: 0xadafb0 ?Advance@StepItems_adafb0@@QEAAXPEBUEntry@1@PEAUState@1@MH@Z
#include "StepItems_adafb0.h"

// Snapshot the items and associate each input key with its output state during the step.
void StepItems_adafb0::Advance(const Entry* source, State* output, float time, int numStates)
{
    const int size = count;
    if (size > 0) {
        auto* itemHeap = RayBatchAllocator::Get();
        const int itemBytes = (size * 8 + 127) & ~127;
        auto* itemBlock = itemHeap->Allocate(itemBytes);
        auto** snapshot = reinterpret_cast<Itemaff070**>(itemBlock);
        for (int i = 0; i < size; ++i) {
            snapshot[i] = items[i];
        }

        {
            Context context;
            auto* linkHeap = RayBatchAllocator::Get();
            const int linkBytes = (numStates * 16 + 127) & ~127;
            auto* linkBlock = linkHeap->Allocate(linkBytes);
            auto* links = reinterpret_cast<Link*>(linkBlock);
            for (int i = 0; i < numStates; ++i) {
                links[i].output = &output[i];
                links[i].source = &source[i];
                context.entries.Insert(Global20bce08::unk, source[i].key, &links[i]);
            }
            context.Functionaff070(snapshot, size, time);
            RayBatchAllocator::Get()->Release(linkBlock, linkBytes);
        }
        RayBatchAllocator::Get()->Release(itemBlock, itemBytes);
    }
}

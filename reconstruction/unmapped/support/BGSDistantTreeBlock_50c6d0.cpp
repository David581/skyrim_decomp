// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, community names and symbol-file names through merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x50c6d0 BGSDistantTreeBlock_50c6d0::UpdateInstances
// CI hash: 0x50c6d0 ?UpdateInstances@BGSDistantTreeBlock_50c6d0@@QEAAXAEAUTreeGroup_50c6d0@@@Z
// Adapted bodies: none
#include "BGSDistantTreeBlock_50c6d0.h"

// Writes the trees of a group into the form its shape draws from; hidden trees get no size.
void BGSDistantTreeBlock_50c6d0::UpdateInstances(TreeGroup_50c6d0& a_group)
{
    AutoMemContext       context(kMemoryContext);
    const std::uint32_t  count = a_group.instanceCount < kMaxInstances ? a_group.instanceCount : kMaxInstances;
    ScrapHeap* const     heap = GetThreadScrapHeap(&MemoryManager::Instance(), 0);
    std::uint16_t* const numbers = static_cast<std::uint16_t*>(heap->Allocate(sizeof(std::uint16_t) * kNumbersPerInstance * count, 8));
    float                maxScale = 0.1f;
    for (std::uint32_t i = 0; i < count; ++i) {
        const TreeInstance_50c6d0& instance = a_group.instances[i];
        const bool                 hidden = showAll ? false : (instance.flags & TreeInstance_50c6d0::kHidden) != 0;
        std::uint32_t              last = i * kNumbersPerInstance;
        numbers[last] = instance.x;
        numbers[++last] = instance.y;
        numbers[++last] = instance.z;
        const std::uint16_t shownScale = hidden ? 0 : instance.scale;
        numbers[++last] = shownScale;
        numbers[++last] = FloatToHalf(cosf(HalfToFloat(instance.rotation)));
        numbers[++last] = FloatToHalf(sinf(HalfToFloat(instance.rotation)));
        numbers[++last] = instance.unk0E;
        numbers[++last] = FloatToHalf(-1.0f);
        std::memset(&numbers[++last], 0, sizeof(std::uint16_t) * kUnusedNumbers);
        const float scale = HalfToFloat(instance.scale);
        maxScale = maxScale > scale ? maxScale : scale;
    }
    const TreeType_50c6d0& type = g_treeTypes31f4e10.Get(a_group.type);
    const float            size = type.unk08 > type.unk04 ? type.unk08 : type.unk04;
    a_group.shape->SetInstances(count, numbers, kNumbersPerInstance, size * maxScale);
    heap->Deallocate(numbers);
    a_group.upToDate = true;
}

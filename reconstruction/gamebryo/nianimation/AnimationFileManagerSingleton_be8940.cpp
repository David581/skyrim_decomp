// Source exposure: mixed (pinned listing, merged headers with community, CrashLogger, RTTI and sibling names).
// Code origin: original reconstruction from the pinned listing using project helpers at 638ba013f574.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe8940 Functionbe8940
// Adapted bodies: none
#include "AnimationFileManagerSingleton_be8940.h"

// Choose the queued or bound cleanup path when the graph has file information.
// Always clear the clip status, even when there is no graph.
void Functionbe8940(ClipManager_be8940* a_manager, const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner)
{
    constexpr std::uint32_t kAnimationMemory = 0x3A;
    constexpr std::uint32_t kStatusBound = 12;
    AutoMemContext memoryContext(kAnimationMemory);
    if (BShkbAnimationGraph* const graph = FindGraph(a_context)) {
        AnimationHandle_be8b30 handle;
        const auto& info = Functionbd0660(graph, a_clip->animationBindingIndex);
        if (!info.IsEmpty()) {
            if (a_clip->userData == kStatusQueued) {
                BSAutoLock<BSSpinLock> guard(a_manager->lockB);
                Functionbe90e0(a_manager, info);
            } else if (a_clip->userData == kStatusBound) {
                Functionbca110(graph, a_clip->animationBindingIndex, a_owner, handle);
            }
        }
    }
    a_clip->userData = 0;
}

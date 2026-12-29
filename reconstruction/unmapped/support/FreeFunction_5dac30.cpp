// Source exposure: mixed (the pinned image listing; names of the sibling decompilation; community declarations and other sources through gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h, the sources named there).
// Code origin: original, from the pinned image listing; the form follows the unit for 0x549d10.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x5dac30 VisitGraphs_5dac30
// CI hash: 0x5dac30 ?VisitGraphs_5dac30@@YAXPEBVBSAnimationGraphManager@@AEAUHasRagdollFunctor@RagdollSystemUtils@@@Z
#include "FreeFunction_5dac30.h"

// Hands the graphs of a manager to the functor, one after another, until it asks to stop.
void VisitGraphs_5dac30(const BSAnimationGraphManager* a_manager, RagdollSystemUtils::HasRagdollFunctor& a_functor)
{
    AutoMemContext            context(BSAnimationGraphManager::kMemoryContext3A);
    BSSpinLockGuard           lock(a_manager->updateLock);
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    for (std::uint32_t i = 0; i < a_manager->graphs.QSize() && result == BSContainer::ForEachResult::kContinue; ++i) {
        result = a_functor(a_manager->graphs[i]);
    }
}

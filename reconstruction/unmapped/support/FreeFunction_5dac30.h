// Source exposure: mixed (the pinned image listing; names of the sibling decompilation; community declarations and other sources through gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h, the sources named there).
// Code origin: original, from the pinned image listing; the form follows the unit for 0x549d10.
// SPDX-License-Identifier: CC0-1.0
// VisitGraphs_5dac30, a_manager, a_functor, context, lock, result, i: GUESS(low)
// BSAnimationGraphManager, BSSpinLockGuard, AutoMemContext, kMemoryContext3A, updateLock, graphs, QSize: from the included headers, labelled there
// BSContainer::ForEachResult: from the included headers, labelled there
// RagdollSystemUtils, HasRagdollFunctor: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names of the merged units skyrim_shared/actors/Actor_6b1ab0.h and HasRagdollFunctor_555f30.h; only the call is declared here
// a_graph: GUESS(low)
// BSTSmartPointer, BShkbAnimationGraph, kContinue: from the included headers, labelled there
#pragma once

#include "gamebryo/nianimation/BSAnimationGraphManager_7dd8c0.h"

#include <cstdint>

namespace RagdollSystemUtils
{
    // Only the call of the functor is used here; the whole class stands in the merged unit at 0x555f30.
    struct HasRagdollFunctor
    {
        BSContainer::ForEachResult operator()(const BSTSmartPointer<BShkbAnimationGraph>& a_graph);  // callee at 0x555f30
    };
}

void VisitGraphs_5dac30(const BSAnimationGraphManager* a_manager, RagdollSystemUtils::HasRagdollFunctor& a_functor);  // compared: 0x5dac30

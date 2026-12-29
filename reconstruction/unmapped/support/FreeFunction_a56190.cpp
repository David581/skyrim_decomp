// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa56190 AppendKey_a56190
// CI hash: 0xa56190 ?AppendKey_a56190@@YAIPEAV?$BSTArray@UAnimationEventKey_a56190@@VBSTArrayHeapAllocator@@@@AEBUAnimationEventKey_a56190@@@Z
// Adapted bodies: none
#include "FreeFunction_a56190.h"

#include <new>

// Appends a copy of the key; returns its index.
std::uint32_t AppendKey_a56190(BSTArray<AnimationEventKey_a56190>* a_array, const AnimationEventKey_a56190& a_key)
{
    const std::uint32_t index = AddSlot_ce0a20(a_array, BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(a_array), a_array->room, sizeof(AnimationEventKey_a56190));
    new (static_cast<AnimationEventKey_a56190*>(a_array->block) + index) AnimationEventKey_a56190(a_key);
    return index;
}

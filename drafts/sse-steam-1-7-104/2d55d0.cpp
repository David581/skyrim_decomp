// Near miss: 53.32% | inline-set
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d55d0 BSFadeNode::Function2d55d0
// Adapted bodies: none
#include "include/2d55d0/BSFadeNode_2d55d0.h"

// Guess: queues the node once, then hands a flagged fade node's reference to
// its cell and clears the flag.
void BSFadeNode::Function2d55d0(NiAVObject* node)
{
    {
        BSSpinLockGuard locker(g_fadeQueueLock31df180);
        if (g_fadeQueue31df138.size() < kMaxQueued) {
            const NiPointer<NiAVObject> held(node);
            if (g_fadeQueue31df138.find(held) == FadeQueue::kInvalidIndex) {
                g_fadeQueue31df138.push_back(held);
            }
        }
    }
    if (node && TestBit(node->flags, kQueuedFlagBit) && node->AsFadeNode()) {
        const NiPointer<TESObjectREFR> refr(TESObjectREFR::FindReferenceFor3D(node));
        if (refr && refr->parentCell) {
            refr->parentCell->Function2ca230(refr.get(), true, false);
            node->flags &= ~(1u << kQueuedFlagBit);
        }
    }
}

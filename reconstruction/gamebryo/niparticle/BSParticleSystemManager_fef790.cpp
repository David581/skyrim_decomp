// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing and its run-time type information).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cd0000_5_o2.cpp:906
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfef790 BSParticleSystemManager::DetachChild1
// CI hash: 0xfef790 ?DetachChild1@BSParticleSystemManager@@QEAAXPEAVNiAVObject@@AEAV?$NiPointer@VNiAVObject@@@@@Z
// Adapted bodies: BSParticleSystemManager::DetachChild1, from BSParticleSystemManager::DetachChild of the sibling source above (CC0-1.0).
// detached: GUESS(low)
#include "BSParticleSystemManager_fef790.h"

// Takes a child out while no one else uses the scene, and hands it to the caller.
void BSParticleSystemManager::DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut)
{
    BSWriteLockGuard      guard(g_sceneGraphLock332e310);
    NiPointer<NiAVObject> detached;
    NiNode::DetachChild1(a_child, detached);
    a_childOut = detached;
}

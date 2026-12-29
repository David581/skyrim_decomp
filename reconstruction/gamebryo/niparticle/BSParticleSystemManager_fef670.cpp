// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling sources, through the included header; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfef670 BSParticleSystemManager::AttachChild
// CI hash: 0xfef670 ?AttachChild@BSParticleSystemManager@@QEAAXPEAVNiAVObject@@_N@Z
// Adapted bodies: none in this file; NiTArray::SetAt in the header, as cited there
#include "BSParticleSystemManager_fef670.h"

// Takes in a particle system, at the place that the system's own index gives. Other objects, and systems without an
// index, are left alone.
void BSParticleSystemManager::AttachChild(NiAVObject* a_child, bool a_firstAvail)
{
    BSWriteLockGuard guard(g_sceneGraphLock332e310);
    if (!a_child || a_child->GetRTTI() != &g_rttiMasterParticleSystem332fe20) {
        return;
    }
    const std::uint32_t index = static_cast<BSMasterParticleSystem*>(a_child)->index;
    if (index == BSMasterParticleSystem::kNoIndex) {
        return;
    }
    children.SetAtGrow(index, a_child);
}

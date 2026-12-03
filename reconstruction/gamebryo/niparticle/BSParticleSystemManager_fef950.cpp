// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfef950 BSParticleSystemManager::SetAt2
// Adapted bodies: none
#include "BSParticleSystemManager_fef950.h"

// Puts a_child at a_idx and drops the reference to the child it replaced.
void BSParticleSystemManager::SetAt2(std::uint32_t a_idx, NiAVObject* a_child)
{
    NiPointer<NiAVObject> detached;
    SetAt1(a_idx, a_child, detached);
}

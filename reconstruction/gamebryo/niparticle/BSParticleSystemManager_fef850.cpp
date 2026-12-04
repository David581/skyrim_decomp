// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfef850 BSParticleSystemManager::DetachChildAt2
// Adapted bodies: none
#include "BSParticleSystemManager_fef850.h"

// Detaches the child at a_idx and drops the reference the detaching overload hands back.
void BSParticleSystemManager::DetachChildAt2(std::uint32_t a_idx)
{
    NiPointer<NiAVObject> detached;
    DetachChildAt1(a_idx, detached);
}

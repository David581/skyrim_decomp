// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfef740 BSParticleSystemManager::DetachChild2
// Adapted bodies: none
#include "BSParticleSystemManager_fef740.h"

// Detaches a_object and drops the reference the detaching overload hands back.
void BSParticleSystemManager::DetachChild2(NiAVObject* a_object)
{
    NiPointer<NiAVObject> detached;
    DetachChild1(a_object, detached);
}

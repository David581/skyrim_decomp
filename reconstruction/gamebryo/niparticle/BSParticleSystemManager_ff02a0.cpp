// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff02a0 BSParticleSystemManager::DetachChildInSlot
// Adapted bodies: none
#include "BSParticleSystemManager_ff02a0.h"

void BSParticleSystemManager::DetachChildInSlot(std::uint32_t index)
{
    NiAVObject* const child = LockedChildAt(index);
    if (child) {
        NiPointer<NiAVObject> detached;
        DetachChild1(child, detached);
    }
}

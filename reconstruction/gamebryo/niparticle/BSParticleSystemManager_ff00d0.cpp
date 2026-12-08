// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff00d0 BSParticleSystemManager::IsValidMasterParticleSystem
// Adapted bodies: none
#include "BSParticleSystemManager_ff00d0.h"

bool BSParticleSystemManager::IsValidMasterParticleSystem(NiObject* a_obj)
{
    if (a_obj && a_obj->GetRTTI() == &kMasterParticleSystemRTTI) {
        return Functionff0530(a_obj, a_obj);
    }
    return false;
}

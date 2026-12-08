// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5db480 ReferenceEffect::InitializeTransientHitEffect
// Adapted bodies: none
#include "ReferenceEffect_5db480.h"

void ReferenceEffect::InitializeTransientHitEffect(float a_lifetime, bool a_interfaceFlag)
{
    lifetime = a_lifetime;
    ownController = true;
    SetInterfaceEffect(a_interfaceFlag);
    if (Init()) {
        g_effectManager219e570->Register(this);
    } else {
        delete this;
    }
}

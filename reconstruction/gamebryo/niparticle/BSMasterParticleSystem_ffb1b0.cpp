// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xffb1b0 BSMasterParticleSystem::Functionffb1b0
// CI hash: 0xffb1b0 ?Functionffb1b0@BSMasterParticleSystem@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "BSMasterParticleSystem_ffb1b0.h"

// Copies base NiNode child transforms and collision, then copies maxEmitterObj to a_dest.
void BSMasterParticleSystem::Functionffb1b0(BSMasterParticleSystem* a_dest) {
    NiNode::CopyChildTransformsAndCollision(a_dest);
    a_dest->maxEmitterObj = maxEmitterObj;
}

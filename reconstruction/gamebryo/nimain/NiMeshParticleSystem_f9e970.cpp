// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf9e970 NiMeshParticleSystem::UpdateWorldBound
// Adapted bodies: none in this file; the header states which of its bodies resembles sibling code.
#include "NiMeshParticleSystem_f9e970.h"

void NiMeshParticleSystem::UpdateWorldBound()
{
    NiParticleSystem::UpdateWorldBound();
    const NiBound& source = unk158->node->worldBound;
    heldBound.AssignCenterRadius(source.center, source.radius);
}

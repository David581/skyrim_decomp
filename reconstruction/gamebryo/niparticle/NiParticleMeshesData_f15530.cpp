// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf15530 NiParticleMeshesData_f15530::NiParticleMeshesData_f15530
// CI hash: 0xf15530 ??0NiParticleMeshesData_f15530@@QEAA@XZ
// Adapted bodies: none
#include "NiParticleMeshesData_f15530.h"

// Starts with an empty node for the meshes of the particles.
NiParticleMeshesData_f15530::NiParticleMeshesData_f15530()
{
    particleMeshes = new NiNode_f15530(0);
}

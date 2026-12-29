// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf15d80 NiParticleMeshes_f15d80::UpdateWorldData
// CI hash: 0xf15d80 ?UpdateWorldData@NiParticleMeshes_f15d80@@UEAAXPEAVNiUpdateData@@@Z
// Adapted bodies: none
#include "NiParticleMeshes_f15d80.h"

// Places the meshes of the particles where the geometry is in the world.
void NiParticleMeshes_f15d80::UpdateWorldData(NiUpdateData* a_data)
{
    NiAVObject::UpdateWorldData(a_data);

    MeshesData_f15d80* const data = particleData;
    data->UpdateMeshes();

    NiNode* const meshes = data->particleMeshes;
    meshes->local.rotate = world.rotate;
    meshes->local.translate = world.translate;
    meshes->local.scale = std::fabs(world.scale);
    meshes->UpdateDownwardPass(*a_data, 0);
}

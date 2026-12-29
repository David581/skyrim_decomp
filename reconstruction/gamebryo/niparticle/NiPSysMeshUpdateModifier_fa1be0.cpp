// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh-reconstruction.json
// 0xfa1be0 NiPSysMeshUpdateModifier::Update
// CI hash: 0xfa1be0 ?Update@NiPSysMeshUpdateModifier@@UEAA_NMPEAVNiPSysData@@PEAUNiPoint3@@1PEAVNiColorA@@@Z
// Adapted bodies: NiPSysMeshUpdateModifier::Update, from momusdigital/f4_decomp
// src/f4staging/f4blk_141c60000_5_f2.cpp, revision ac7151ed, CC0-1.0.
#include "NiPSysMeshUpdateModifier_fa1be0.h"

// Moves, turns and scales the mesh of every particle and updates it at the age of the particle.
bool NiPSysMeshUpdateModifier::Update(float a_time, NiPSysData* a_data, NiPoint3* a_positions, NiPoint3* a_velocities, NiColorA* a_colors)
{
    const NiMeshPSysData* data = static_cast<const NiMeshPSysData*>(a_data);
    const float*          rotationAngles = a_data->rotationAngles;
    const NiPoint3*       rotationAxes = a_data->rotationAxes;
    for (std::uint16_t i = 0; i < a_data->numVertices; ++i) {
        NiAVObject*           mesh = data->particleMeshes->children._data[i];
        const NiParticleInfo* info = &a_data->particleInfo[i];
        mesh->local.translate = a_positions[i];
        if (rotationAngles && rotationAxes) {
            NiMatrix3 rotation;
            MakeRotation(rotation, rotationAngles[i], rotationAxes[i].x, rotationAxes[i].y, rotationAxes[i].z);
            mesh->local.rotate = rotation;
        }
        mesh->local.scale = fabsf(a_data->radii[i] * a_data->sizes[i]);
        NiUpdateData updateData = { info->age, 1 };
        mesh->UpdateDownwardPass(updateData, 0);
    }
    return true;
}
